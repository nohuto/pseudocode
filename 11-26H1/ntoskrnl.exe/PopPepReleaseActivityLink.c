/*
 * XREFs of PopPepReleaseActivityLink
 * Callers:
 *     PopPepCompleteComponentIdleState
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepProcessEvent
 *     PopPepSurprisePowerOn
 *     PopPepUpdateConstraints
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall PopPepReleaseActivityLink(__int64 a1, _DWORD *a2, char a3, KIRQL a4)
{
  unsigned __int64 v4; // rdi
  __int64 i; // rax
  _DWORD *v7; // rcx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v4 = a4;
  if ( a3 == 1 )
  {
    for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
    {
      v7 = *(_DWORD **)(a1 + 8 * i + 72);
      if ( v7 && *v7 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 64), a4);
        return;
      }
    }
    if ( *(_BYTE *)(a1 + 136) )
    {
      *(_BYTE *)(a1 + 125) = 0;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)(a1 + 64) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 64), retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *a2 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(a2, retaddr);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 64), 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented((volatile signed __int32 *)(a1 + 64), retaddr);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
}
