/*
 * XREFs of KeCleanupThreadState
 * Callers:
 *     PspThreadDelete
 * Callees:
 *     ?KiAbCleanupLockEntriesState@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRIES@@PEAU_KTHREAD@@@Z
 *     ?KiAbpCleanupThreadEntries@AutoBoost@@YAXPEAU_AB_THREAD_ENTRIES@1@PEAU_KTHREAD@@@Z
 *     KeFlushQueuedDpcs
 *     KiAcquireThreadLockRaiseToDpc
 *     KiReleaseThreadLockLowerIrql
 */

void __fastcall KeCleanupThreadState(struct _KLOCK_ENTRIES *a1)
{
  struct _KTHREAD *v2; // r8
  AutoBoost **AllFields; // rdi
  struct _KTHREAD *v4; // r8
  __int64 v5; // rdi
  struct _KTHREAD *v6; // r8
  _KTHREAD *Thread; // rcx
  __int64 v8; // rdx
  char v9; // al
  char v10; // al
  __int64 v11; // rax
  unsigned __int8 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, &v12);
  if ( HIDWORD(a1[9].Entries[0].EntryLock) != 32 )
  {
    v8 = SBYTE4(a1[9].Entries[0].EntryLock);
    v9 = *((_BYTE *)&a1[7].Entries[0].BoostBitmap.AllFields + v8);
    if ( !v9 )
    {
      KeBugCheckEx(0x157u, (ULONG_PTR)a1, SBYTE4(a1[9].Entries[0].EntryLock), 2uLL, 0LL);
    }
    v10 = v9 - 1;
    *((_BYTE *)&a1[7].Entries[0].BoostBitmap.AllFields + v8) = v10;
    if ( !v10 )
    {
      a1[8].Entries[0].EntryFlags ^= 1 << v8;
    }
    HIDWORD(a1[9].Entries[0].EntryLock) = 32;
  }
  KiReleaseThreadLockLowerIrql((__int64)a1, v12);
  if ( (*(_DWORD *)&a1[1].EntryCount & 1) != 0 )
  {
    AllFields = (AutoBoost **)a1[10].Entries[0].BoostBitmap.AllFields;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpCleanupThreadEntries(*AllFields, (struct AutoBoost::_AB_THREAD_ENTRIES *)a1, v2);
      AutoBoost::KiAbpCleanupThreadEntries(AllFields[1], (struct AutoBoost::_AB_THREAD_ENTRIES *)a1, v4);
    }
    else
    {
      LegacyAutoBoost::KiAbCleanupLockEntriesState(
        (LegacyAutoBoost *)a1[10].Entries[0].BoostBitmap.AllFields,
        (struct _KLOCK_ENTRY *)a1,
        v2);
      Thread = a1[11].Thread;
      if ( Thread )
      {
        LegacyAutoBoost::KiAbCleanupLockEntriesState((LegacyAutoBoost *)Thread, (struct _KLOCK_ENTRY *)a1, v6);
      }
    }
  }
  v5 = WORD2(a1[8].Entries[0].TreeNode.Left);
  if ( (_WORD)v5 )
  {
    KeFlushQueuedDpcs();
    v11 = WORD2(a1[8].Entries[0].TreeNode.Left);
    if ( (_WORD)v11 )
    {
      KeBugCheckEx(0x200u, 4uLL, (ULONG_PTR)a1, v11 | (v5 << 16), 0LL);
    }
  }
}
