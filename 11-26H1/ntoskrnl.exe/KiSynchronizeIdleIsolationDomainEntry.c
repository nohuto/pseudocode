/*
 * XREFs of KiSynchronizeIdleIsolationDomainEntry
 * Callers:
 *     KiExecuteSmtIsolationThread
 * Callees:
 *     KeYieldProcessorEx
 */

_KCORE_CONTROL_BLOCK *KiSynchronizeIdleIsolationDomainEntry()
{
  struct _KPRCB *CurrentPrcb; // rcx
  _KCORE_CONTROL_BLOCK *result; // rax
  _KCORE_CONTROL_BLOCK_SHADOW *CoreControlBlockShadow; // rbx
  __int64 CoreControlBlockIndex; // rdi
  int v4; // ecx
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+30h] [rbp+8h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  result = CurrentPrcb->CoreControlBlock;
  CoreControlBlockShadow = result->CoreControlBlockShadow;
  if ( CoreControlBlockShadow->TotalProcessors != 1 )
  {
    CoreControlBlockIndex = CurrentPrcb->CoreControlBlockIndex;
    v5.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)CoreControlBlockShadow, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v5);
      }
      while ( CoreControlBlockShadow->Lock );
    }
    result = (_KCORE_CONTROL_BLOCK *)++CoreControlBlockShadow->IdleProcessors;
    if ( CoreControlBlockShadow->NextIsolationDomain != 1 )
    {
      v4 = (_DWORD)result + CoreControlBlockShadow->NewDomainProcessors;
      result = (_KCORE_CONTROL_BLOCK *)CoreControlBlockShadow->TotalProcessors;
      if ( (_DWORD)result == v4 )
      {
        result = (_KCORE_CONTROL_BLOCK *)CoreControlBlockShadow->NextIsolationDomain;
        CoreControlBlockShadow->CurrentIsolationDomain = (volatile unsigned __int64)result;
        CoreControlBlockShadow->NewDomainProcessors = 0;
        CoreControlBlockShadow->NextIsolationDomain = 1LL;
      }
    }
    CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 1;
    _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
  }
  return result;
}
