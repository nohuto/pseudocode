/*
 * XREFs of ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     __security_check_cookie
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _BFSFGetIDListFromTreeItem(HWND hWnd, struct _TREEITEM *a2)
{
  struct _TREEITEM *v2; // rax
  LPITEMIDLIST i; // rdi
  LPITEMIDLIST v6; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v8; // [rsp+30h] [rbp-30h]
  __int128 v9; // [rsp+40h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-10h]

  v2 = a2;
  if ( !a2 )
  {
    v2 = (struct _TREEITEM *)SendMessageW(hWnd, 0x110Au, 9uLL, 0LL);
    if ( !v2 )
    {
      return 0LL;
    }
  }
  pidl = 0LL;
  lParam[0] = 20LL;
  v8 = 0LL;
  lParam[1] = (LPARAM)v2;
  v9 = 0LL;
  if ( !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)lParam) )
  {
    return 0LL;
  }
  for ( i = ILClone(pidl); ; i = v6 )
  {
    lParam[1] = SendMessageW(hWnd, 0x110Au, 3uLL, lParam[1]);
    if ( !lParam[1] || !i || !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)lParam) )
    {
      break;
    }
    v6 = ILCombine(pidl, i);
    ILFree(i);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)i;
}
