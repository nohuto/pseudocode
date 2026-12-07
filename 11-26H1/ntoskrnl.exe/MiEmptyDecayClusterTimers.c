/*
 * XREFs of MiEmptyDecayClusterTimers
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDecayNodeNowEmpty
 *     MiRelinkDecayClusterTimer
 *     MiRelinkStandbyPage
 *     MiUnlinkDecayClusterTimer
 */

ULONG64 __fastcall MiEmptyDecayClusterTimers(__int64 a1)
{
  ULONG64 result; // rax
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // r13
  unsigned int v6; // r12d
  unsigned __int8 v7; // si
  __int64 v8; // rcx
  __int64 v9; // r14
  ULONG_PTR v10; // rbx
  __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // r14
  LONG *v15; // rcx
  unsigned int v16; // edi
  unsigned __int8 CurrentIrql; // bl
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+8h] BYREF

  result = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  v3 = result - *(_QWORD *)(a1 + 16488);
  if ( v3 < 0x989680 )
  {
    return result;
  }
  *(_QWORD *)(a1 + 16488) = result;
  v4 = *(_DWORD *)(a1 + 16480) & 3;
  v5 = (unsigned int)v4;
  v6 = ((*(_BYTE *)(a1 + 16480) & 3) + 1) & 3;
  if ( *(_QWORD *)(a1 + 8 * v4 + 16448) >> 33 != 0x7FFFFFFFLL )
  {
    goto LABEL_3;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
  if ( *(_QWORD *)(a1 + 8 * v5 + 16448) >> 33 != 0x7FFFFFFFLL )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B90);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_3:
        v7 = KeGetCurrentIrql();
        if ( v7 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v3) = 2;
          KiRaiseIrqlProcessIrqlFlags(v7, v3);
        }
        ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 4120));
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
        v8 = *(_QWORD *)(a1 + 8 * v5 + 16448) >> 33;
        if ( v8 == 0x7FFFFFFF )
        {
          *(_DWORD *)(a1 + 16480) = v6;
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B90);
          ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 4120));
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
          }
          result = v7;
          goto LABEL_28;
        }
        v9 = v8 + qword_140E34B70;
        v10 = 6 * (v8 + qword_140E34B70);
        v11 = 48 * (v8 + qword_140E34B70) - 0x220000000000LL;
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          break;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B90);
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 4120));
        if ( !KiIrqlFlags )
        {
          goto LABEL_23;
        }
LABEL_22:
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
LABEL_23:
        __writecr8(v7);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        dword_140E34B90 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E34B90, retaddr);
      }
      v12 = *(_QWORD *)(8 * v10 - 0x21FFFFFFFFF0LL);
      if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
      {
        v12 &= qword_140E2DB08;
      }
      v13 = (v12 >> 12) & 0xFFFFFFFFFFLL;
      if ( v13 == v9 )
      {
        if ( (*(_DWORD *)(v11 + 32) & 0x8000000) != 0 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E34B90);
          MiUnlinkDecayClusterTimer(v11);
          MiRelinkDecayClusterTimer(v11, v6);
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B90);
        }
        else
        {
          MiDecayNodeNowEmpty(v9);
        }
        ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 4120));
      }
      else
      {
        v14 = 48 * v13 - 0x220000000000LL;
        v15 = (LONG *)(a1 + 4120);
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
        {
          ExReleaseSpinLockSharedFromDpcLevel(v15);
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_20;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v16 = *(_DWORD *)(v14 + 32);
        ExReleaseSpinLockSharedFromDpcLevel(v15);
        MiRelinkStandbyPage(48 * v13 - 0x220000000000LL, HIBYTE(v16) & 7);
        v9 = v13;
      }
      _InterlockedAnd64((volatile signed __int64 *)(48 * v9 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_20:
      if ( v7 < 2u )
      {
        if ( !KiIrqlFlags )
        {
          goto LABEL_23;
        }
        goto LABEL_22;
      }
    }
  }
  *(_DWORD *)(a1 + 16480) = v6;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B90);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
LABEL_28:
  __writecr8(result);
  return result;
}
