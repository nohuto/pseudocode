/*
 * XREFs of ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 * Callees:
 *     ?_MapName@@YAXPEAXPEAGH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CreateMoveCopyList(HDROP hDrop, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  UINT FileW; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v7; // rax
  __int64 i; // rdi
  WCHAR szFile[264]; // [rsp+20h] [rbp-248h] BYREF

  FileW = 0;
  *a3 = 0LL;
  if ( hDrop )
  {
    FileW = DragQueryFileW(hDrop, 0xFFFFFFFF, 0LL, 0);
    v7 = (struct _ITEMIDLIST_ABSOLUTE **)LocalAlloc(0x40u, 8LL * (int)FileW);
    *a3 = v7;
    if ( v7 )
    {
      for ( i = FileW - 1; (int)i >= 0; i = (unsigned int)(i - 1) )
      {
        DragQueryFileW(hDrop, i, szFile, 0x104u);
        _MapName(hdsa, szFile);
        (*a3)[i] = (struct _ITEMIDLIST_ABSOLUTE *)SHSimpleIDListFromPath(szFile);
      }
    }
  }
  return FileW;
}
