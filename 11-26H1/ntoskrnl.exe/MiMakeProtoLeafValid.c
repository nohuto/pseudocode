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
  struct _LIST_ENTRY **p_Blink; // r15
  unsigned __int64 v7; // rbp
  __int64 v8; // rdx
  int v9; // esi

  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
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
        MiUnlockPageTableInternal((__int64)p_Blink, v7);
        LOBYTE(v8) = a3;
        MiUnlockWorkingSetShared(p_Blink, v8);
        v9 = MmAccessFault(0, (__int64)(BugCheckParameter4 << 25) >> 16);
        a3 = MiLockWorkingSetShared((__int64)p_Blink);
        MiMakeSystemAddressValid(BugCheckParameter4);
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
