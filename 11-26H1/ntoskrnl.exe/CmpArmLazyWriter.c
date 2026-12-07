/*
 * XREFs of CmpArmLazyWriter
 * Callers:
 *     CmpEnableLazyFlush
 *     CmpFlushHive
 *     CmpRecheckHiveVolumePolicy
 *     HvMarkBaseBlockDirty
 *     HvpMarkDirty
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeSetCoalescableTimer
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 */

void __fastcall CmpArmLazyWriter(int a1, unsigned __int64 *a2, char a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  volatile signed __int64 *v8; // rbp
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  ULONG v13; // r9d
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( !CmpWorkerDataInitialized || CmpHoldLazyFlush )
  {
    return;
  }
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  v5 = 192LL * a1;
  if ( a2 )
  {
    v6 = v4 + 10000000LL * *(unsigned int *)((char *)&CmpLazyWriterData + v5 + 180);
    v7 = *a2;
    if ( *a2 >= v6 )
    {
      v7 = v6;
    }
  }
  else if ( a3 )
  {
    v7 = v4 + 20000000;
  }
  else
  {
    v7 = 10000000LL * *(unsigned int *)((char *)&CmpLazyWriterData + v5 + 180) + v4;
  }
  v8 = (volatile signed __int64 *)((char *)&CmpLazyWriterData + v5);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)((char *)&CmpLazyWriterData + v5 + 152));
  v10 = *(_QWORD *)((_BYTE *)&CmpLazyWriterData + v5 + 168) & 7LL;
  if ( v10 == 1 )
  {
    if ( !a3 || !KeCancelTimer((PKTIMER)((char *)&CmpLazyWriterData + v5)) )
    {
      goto LABEL_8;
    }
    *(_QWORD *)((char *)&CmpLazyWriterData + v5 + 168) = 1LL;
  }
  else
  {
    if ( v10 )
    {
      v11 = v10 - 2;
      if ( !v11 || v11 == 1 && v7 < (*(_QWORD *)((_BYTE *)&CmpLazyWriterData + v5 + 168) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        *(_QWORD *)((char *)&CmpLazyWriterData + v5 + 168) = v7 & 0xFFFFFFFFFFFFFFF8uLL | 3;
      }
      goto LABEL_8;
    }
    *(_QWORD *)((char *)&CmpLazyWriterData + v5 + 168) = 1LL;
    if ( !a3 )
    {
      v13 = *(_DWORD *)((char *)&CmpLazyWriterData + v5 + 184);
      v12 = -10000000LL * *(int *)((char *)&CmpLazyWriterData + v5 + 180);
      goto LABEL_26;
    }
  }
  v12 = -20000000LL;
  v13 = 1000;
LABEL_26:
  KeSetCoalescableTimer(
    (PKTIMER)((char *)&CmpLazyWriterData + v5),
    (LARGE_INTEGER)v12,
    0,
    v13,
    (PKDPC)((char *)&CmpLazyWriterData + v5 + 64));
LABEL_8:
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64(v8 + 19, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented(v8 + 19, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v9);
  }
  __writecr8(v9);
}
