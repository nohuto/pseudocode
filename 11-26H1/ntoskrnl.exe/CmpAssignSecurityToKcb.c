/*
 * XREFs of CmpAssignSecurityToKcb
 * Callers:
 *     CmpAssignKeySecurity
 *     CmpDoBuildVirtualStack
 * Callees:
 *     CmLockHiveSecurityShared
 *     CmpFindSecurityCellCacheIndex
 *     CmUnlockHiveSecurity
 */

char __fastcall CmpAssignSecurityToKcb(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4,
        __int64 a3,
        char a4,
        char a5)
{
  ULONG_PTR v5; // rsi
  __int64 v9; // rbx
  char v10; // si
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  v5 = (unsigned int)BugCheckParameter4;
  v12 = 0;
  if ( (_DWORD)BugCheckParameter4 == -1 )
  {
    *(_QWORD *)(BugCheckParameter3 + 88) = 0LL;
    return 1;
  }
  else
  {
    v9 = *(_QWORD *)(BugCheckParameter3 + 32);
    if ( !a4 )
    {
      CmLockHiveSecurityShared(*(_QWORD *)(BugCheckParameter3 + 32));
    }
    if ( CmpFindSecurityCellCacheIndex(v9, v5, &v12) )
    {
      v10 = 1;
      if ( !a3 )
      {
        *(_QWORD *)(BugCheckParameter3 + 88) = *(_QWORD *)(*(_QWORD *)(v9 + 1896) + 16LL * v12 + 8);
      }
    }
    else
    {
      *(_QWORD *)(BugCheckParameter3 + 88) = 0LL;
      if ( !a5 )
      {
        KeBugCheckEx(0x51u, 4uLL, 1uLL, BugCheckParameter3, v5);
      }
      v10 = 0;
    }
    if ( !a4 )
    {
      CmUnlockHiveSecurity(v9);
    }
    return v10;
  }
}
