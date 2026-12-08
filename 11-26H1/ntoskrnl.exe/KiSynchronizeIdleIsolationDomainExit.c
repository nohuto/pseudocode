/*
 * XREFs of KiSynchronizeIdleIsolationDomainExit
 * Callers:
 *     KiExecuteSmtIsolationThread
 * Callees:
 *     HalpInterruptSendIpi
 *     KeYieldProcessorEx
 */

_KCORE_CONTROL_BLOCK *KiSynchronizeIdleIsolationDomainExit()
{
  struct _KPRCB *CurrentPrcb; // rcx
  _KCORE_CONTROL_BLOCK *result; // rax
  _KCORE_CONTROL_BLOCK_SHADOW *CoreControlBlockShadow; // rbx
  __int64 CoreControlBlockIndex; // rsi
  unsigned int i; // edi
  struct _KPRCB *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+2Ch] [rbp-3Ch]
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+70h] [rbp+8h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  result = CurrentPrcb->CoreControlBlock;
  CoreControlBlockShadow = result->CoreControlBlockShadow;
  if ( CoreControlBlockShadow->TotalProcessors != 1 )
  {
    CoreControlBlockIndex = CurrentPrcb->CoreControlBlockIndex;
    v9.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)CoreControlBlockShadow, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
        result = (_KCORE_CONTROL_BLOCK *)CoreControlBlockShadow->Lock;
      }
      while ( CoreControlBlockShadow->Lock );
    }
    --CoreControlBlockShadow->IdleProcessors;
    CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 0;
    if ( !CoreControlBlockShadow->CurrentIsolationDomain )
    {
      goto LABEL_11;
    }
    if ( CoreControlBlockShadow->NextIsolationDomain == 1 )
    {
      CoreControlBlockShadow->NextIsolationDomain = 0LL;
    }
    ++CoreControlBlockShadow->NewDomainProcessors;
    result = (_KCORE_CONTROL_BLOCK *)CoreControlBlockShadow->TotalProcessors;
    if ( (_DWORD)result == CoreControlBlockShadow->NewDomainProcessors + CoreControlBlockShadow->IdleProcessors )
    {
      CoreControlBlockShadow->CurrentIsolationDomain = 0LL;
      CoreControlBlockShadow->NewDomainProcessors = 0;
      CoreControlBlockShadow->NextIsolationDomain = 1LL;
LABEL_11:
      _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
      return result;
    }
    CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 2;
    _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
    for ( i = 0; i < CoreControlBlockShadow->TotalProcessors; ++i )
    {
      if ( (CoreControlBlockShadow->ProcessorStates[i].AllState & 3) == 0 )
      {
        v5 = KeGetCurrentPrcb();
        v7 = CoreControlBlockShadow->InterruptTargets[i];
        v6 = 6LL;
        v8 = 0LL;
        ++v5->SynchCounters.IpiSendSoftwareInterruptCount;
        HalpInterruptSendIpi((__int64)&v6, 0x1Fu);
      }
    }
    while ( 1 )
    {
      result = (_KCORE_CONTROL_BLOCK *)CoreControlBlockShadow->CurrentIsolationDomain;
      if ( !result )
      {
        break;
      }
      _mm_pause();
    }
    CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 0;
  }
  return result;
}
