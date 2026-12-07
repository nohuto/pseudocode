/*
 * XREFs of MiLockPageTableRange
 * Callers:
 *     MmStoreAllocateVirtualMemory
 * Callees:
 *     MiLockPageTablePage
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockPageTableRange
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiLockPageTableRange(unsigned __int64 a1, unsigned __int64 a2)
{
  struct _LIST_ENTRY **p_Blink; // r14
  __int64 v3; // r13
  ULONG_PTR v4; // rbp
  unsigned __int64 v5; // r15
  __int64 v6; // rdx
  KIRQL v7; // r12
  _QWORD *v9; // rsi
  int v10; // edi

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = v3;
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = MiLockWorkingSetShared((__int64)p_Blink);
  while ( 1 )
  {
    if ( v4 > v5 )
    {
      LOBYTE(v6) = v7;
      MiUnlockWorkingSetShared((__int64)p_Blink, v6);
      return 0LL;
    }
    v9 = (_QWORD *)(((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    MiMakeSystemAddressValid(v4, 0, v7, 0);
    v10 = MiLockPageTablePage(48 * ((*v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
    MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v9);
    if ( !v10 )
    {
      break;
    }
    v4 = (v4 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  }
  LOBYTE(v6) = v7;
  MiUnlockWorkingSetShared((__int64)p_Blink, v6);
  if ( v4 != v3 )
  {
    MiUnlockPageTableRange(a1, (__int64)((v4 - 8) << 25) >> 16);
  }
  return 3221225626LL;
}
