/*
 * XREFs of MiUnmapLegacyAwePage
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 * Callees:
 *     MiDecrementAweMapCount
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockWorkingSetSharedAtDpc
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateAwePageTable
 */

__int64 __fastcall MiUnmapLegacyAwePage(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 **a4)
{
  struct _LIST_ENTRY **p_Blink; // rbp
  unsigned __int64 v9; // rdi
  __int64 *v10; // rbx
  __int64 v11; // rdx

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v9 = *(_QWORD *)(48 * a2 - 0x21FFFFFFFFF8LL);
  v10 = (__int64 *)(((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  MiLockWorkingSetSharedAtDpc((__int64)p_Blink);
  MiLockPageTableInternal((__int64)p_Blink, (unsigned __int64)v10, 0);
  *(_QWORD *)v9 = 0LL;
  MiUpdateAwePageTable(v10, -1LL, -1);
  MiInsertTbFlushEntry(a3, (__int64)(v9 << 25) >> 16, 1LL, 0);
  MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v10);
  LOBYTE(v11) = 17;
  MiUnlockWorkingSetShared((__int64)p_Blink, v11);
  MiDecrementAweMapCount(a1, a2, 2, a4);
  return 0LL;
}
