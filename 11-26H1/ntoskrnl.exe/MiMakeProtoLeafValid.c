/*
 * XREFs of MiMakeProtoLeafValid
 * Callers:
 *     MiProtectPrivateMemory
 *     MiSectionProtectAllPtes
 *     MiSplitPrivatePage
 *     MiWalkVaRange
 * Callees:
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiMakeProtoLeafValid(ULONG_PTR BugCheckParameter4, int a2, char a3)
{
  _KPROCESS *v6; // r15
  unsigned __int64 v7; // rbp
  __int64 v8; // rdx
  int v9; // esi

  v6 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v7 = ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  do
  {
    while ( 1 )
    {
      do
      {
        if ( (*(_QWORD *)BugCheckParameter4 & 1) != 0 )
        {
          return 0LL;
        }
        MiUnlockPageTableInternal((__int64)v6, v7);
        LOBYTE(v8) = a3;
        MiUnlockWorkingSetShared((__int64)v6, v8);
        v9 = MmAccessFault(0LL, (__int64)(BugCheckParameter4 << 25) >> 16, 1, 0LL);
        a3 = MiLockWorkingSetShared(v6);
        MiMakeSystemAddressValid(BugCheckParameter4, 0, a3, 0);
      }
      while ( v9 >= 0 );
      if ( v9 != -1073741819 )
      {
        break;
      }
      if ( a2 == 24 )
      {
        return 3221225477LL;
      }
      if ( (*(_QWORD *)BugCheckParameter4 & 1) != 0 )
      {
        return 0LL;
      }
      *(_QWORD *)BugCheckParameter4 |= 8uLL;
    }
  }
  while ( v9 != -1073741818 );
  return 3221225478LL;
}
