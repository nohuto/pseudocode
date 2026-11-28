/*
 * XREFs of CNavPaneExpandToCurrentFolderCommand_CreateInstance @ 0x1802ACEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavPaneExpandToCurrentFolderCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  else
    return sub_1802AAAB0((__int64)ShouldNavPaneExpandToCurrentFolder, (__int64)SetNavPaneExpandToCurrentFolder, a2, a3);
}
