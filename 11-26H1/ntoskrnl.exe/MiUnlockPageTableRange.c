/*
 * XREFs of MiUnlockPageTableRange
 * Callers:
 *     MiLockPageTableRange
 *     MmStoreFreeVirtualMemory
 * Callees:
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiUnlockPageTableCharges
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiUnlockPageTableRange(unsigned __int64 a1, unsigned __int64 a2)
{
  struct _LIST_ENTRY **p_Blink; // rdi
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  char v6; // bp

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v3 = (_QWORD *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
  v4 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v6 = MiLockWorkingSetShared((__int64)p_Blink);
  while ( (unsigned __int64)v3 <= v4 )
  {
    MiLockPageTableInternal((__int64)p_Blink, (unsigned __int64)v3, 0);
    MiUnlockPageTableCharges(48 * ((*v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
    MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v3++);
  }
  LOBYTE(v5) = v6;
  MiUnlockWorkingSetShared((__int64)p_Blink, v5);
}
