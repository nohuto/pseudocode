/*
 * XREFs of FsLibFindFirstOverlappingSharedRangeNode @ 0x1C001D93C
 * Callers:
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C000149C (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibUnlockRangeShared @ 0x1C001D250 (FsLibUnlockRangeShared.c)
 *     FsLibPrivateInsertSharedRangeLock @ 0x1C001D7F8 (FsLibPrivateInsertSharedRangeLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibFindFirstOverlappingSharedRangeNode(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // r11
  __int64 v9; // rdx
  _QWORD *v10; // r8
  unsigned __int64 v11; // rax

  if ( a4 )
    *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  v7 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      v8 = *a2;
      v9 = a1 - 24;
      v10 = *(_QWORD **)(a1 - 24);
      if ( *(_QWORD *)(a1 - 24 + 16) >= *a2 && ((v11 = v10[1]) != 0 || v10[2]) )
      {
        if ( v11 <= *a3 && (*a3 != -1LL || v8) )
        {
          if ( v11 <= v8 )
            goto LABEL_11;
          v7 = a1 - 24;
        }
        if ( a4 )
          *a4 = a1;
        if ( a5 )
          *a5 = 1;
        a1 = *(_QWORD *)(a1 + 8);
      }
      else
      {
        if ( v10[4] == *a3 && v10[1] == v8 )
        {
LABEL_11:
          if ( a1 )
            goto LABEL_12;
          break;
        }
        if ( a4 )
          *a4 = a1;
        if ( a5 )
          *a5 = 0;
        a1 = *(_QWORD *)(a1 + 16);
      }
      if ( !a1 )
        goto LABEL_11;
    }
  }
  v9 = v7;
LABEL_12:
  if ( v9 )
    return v9 + 24;
  else
    return 0LL;
}
