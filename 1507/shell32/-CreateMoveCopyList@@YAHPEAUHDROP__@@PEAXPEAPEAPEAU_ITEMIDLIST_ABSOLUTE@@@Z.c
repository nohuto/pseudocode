/*
 * XREFs of ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423678
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180427978 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     DragQueryFileAorW @ 0x1800B29C0 (DragQueryFileAorW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHSimpleIDListFromPath @ 0x18020F010 (SHSimpleIDListFromPath.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x1804271DC (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall CreateMoveCopyList(HDROP hMem, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int FileAorW; // edi
  struct _ITEMIDLIST_ABSOLUTE **v7; // rax
  int v8; // ebx
  __int64 v9; // r15
  int v10; // r8d
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  *a3 = 0LL;
  FileAorW = 0;
  if ( hMem )
  {
    FileAorW = DragQueryFileAorW(hMem, -1, 0LL, 0, 0, 0);
    v7 = (struct _ITEMIDLIST_ABSOLUTE **)LocalAlloc(0x40u, 8LL * (int)FileAorW);
    *a3 = v7;
    if ( v7 )
    {
      v8 = FileAorW - 1;
      if ( (int)(FileAorW - 1) >= 0 )
      {
        v9 = v8;
        do
        {
          DragQueryFileAorW(hMem, v8, (char *)pszPath, 0x104u, 0, 0);
          _MapName(hdsa, pszPath, v10);
          --v8;
          (*a3)[v9--] = (struct _ITEMIDLIST_ABSOLUTE *)SHSimpleIDListFromPath(pszPath);
        }
        while ( v8 >= 0 );
      }
    }
  }
  return FileAorW;
}
