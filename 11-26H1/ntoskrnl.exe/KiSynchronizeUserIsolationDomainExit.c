/*
 * XREFs of KiSynchronizeUserIsolationDomainExit
 * Callers:
 *     KiEnterUserModeEvent
 *     sub_14073FCC7
 *     sub_140742F6A
 *     sub_1407438FE
 *     sub_14074430C
 *     sub_1407446FC
 *     sub_140744AEC
 *     sub_140744EDC
 *     sub_1407452CC
 *     sub_1407461BE
 *     sub_140746A6E
 *     sub_14074732E
 *     sub_14074B0C7
 *     sub_14074B687
 *     sub_14074C307
 *     sub_14074C707
 *     sub_14074CB07
 *     sub_14074D387
 *     sub_14074DBC7
 *     sub_14074E003
 *     sub_14074E407
 *     sub_14074E803
 *     sub_14074EC03
 *     sub_14074F083
 *     sub_14074F483
 *     sub_14074F883
 *     sub_140750207
 *     sub_140750683
 *     sub_1407512A0
 *     sub_140751AC7
 *     sub_140751F47
 *     sub_1407527C3
 *     sub_14075308D
 *     sub_1407534CD
 *     sub_140753907
 *     sub_140753C8C
 *     sub_140754010
 *     sub_140C69137
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSendSoftwareInterrupt
 */

_KCORE_CONTROL_BLOCK *KiSynchronizeUserIsolationDomainExit()
{
  struct _KPRCB *CurrentPrcb; // rcx
  _KCORE_CONTROL_BLOCK *result; // rax
  _KCORE_CONTROL_BLOCK_SHADOW *CoreControlBlockShadow; // rbx
  __int64 CoreControlBlockIndex; // rsi
  unsigned int v4; // edi
  __int64 i; // rdi

  CurrentPrcb = KeGetCurrentPrcb();
  result = CurrentPrcb->CoreControlBlock;
  CoreControlBlockShadow = result->CoreControlBlockShadow;
  if ( CoreControlBlockShadow->CurrentIsolationDomain )
  {
    if ( CoreControlBlockShadow->TotalProcessors == 1 )
    {
      CoreControlBlockShadow->CurrentIsolationDomain = 0LL;
    }
    else
    {
      CoreControlBlockIndex = CurrentPrcb->CoreControlBlockIndex;
      v4 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)CoreControlBlockShadow, 0LL) )
      {
        do
        {
          if ( (++v4 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v4);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CoreControlBlockShadow->Lock );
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
        _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
      }
      else
      {
        CoreControlBlockShadow->ProcessorStates[CoreControlBlockIndex].AllState = 2;
        _InterlockedAnd64((volatile signed __int64 *)CoreControlBlockShadow, 0LL);
        for ( i = 0LL; (unsigned int)i < CoreControlBlockShadow->TotalProcessors; i = (unsigned int)(i + 1) )
        {
          if ( (CoreControlBlockShadow->ProcessorStates[i].AllState & 3) == 0 )
          {
            KiSendSoftwareInterrupt(CoreControlBlockShadow->InterruptTargets[i], 1);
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
    }
  }
  return result;
}
