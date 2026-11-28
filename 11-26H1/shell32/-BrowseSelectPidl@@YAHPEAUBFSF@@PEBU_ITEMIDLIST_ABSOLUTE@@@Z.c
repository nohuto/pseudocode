/*
 * XREFs of ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180328F28
 * Callers:
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x18032A608 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x18032A6BC (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800806E4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180329CA8 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

__int64 __fastcall BrowseSelectPidl(HWND *a1, const ITEMIDLIST *a2)
{
  ITEMIDLIST *v4; // rsi
  unsigned int v5; // r12d
  struct _TREEITEM *v6; // rdi
  ITEMIDLIST *v7; // rbp
  const ITEMIDLIST *v8; // rax
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v11; // rax
  WPARAM i; // r8
  struct _TREEITEM *v13; // rax
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // r15
  BOOL v16; // ebx

  v4 = 0LL;
  v5 = 0;
  v6 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, 4uLL, 0LL);
  if ( v6 )
  {
LABEL_2:
    SendMessageW(a1[9], 0x1102u, 2uLL, (LPARAM)v6);
    v7 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v6);
    if ( v7 )
    {
      v8 = ILClone(a2);
      v4 = (ITEMIDLIST *)v8;
      if ( v8 )
      {
        v9 = (const struct _ITEMIDLIST_RELATIVE *)ILFindChild(v7, v8);
        if ( v9 )
        {
          if ( (unsigned int)ILIsEmpty(v9) )
          {
            SendMessageW(a1[9], 0x110Bu, 9uLL, (LPARAM)v6);
            v5 = 1;
          }
          else
          {
            v11 = ILGetNext(v10);
            if ( v11 )
            {
              v11->mkid.cb = 0;
              for ( i = 4LL; ; i = 1LL )
              {
                v13 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, i, (LPARAM)v6);
                v6 = v13;
                if ( !v13 )
                  break;
                v14 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v13);
                v15 = (ITEMIDLIST *)v14;
                if ( !v14 )
                  break;
                v16 = ILIsEqual(v14, v4);
                ILFree(v15);
                if ( v16 )
                {
                  ILFree(v7);
                  ILFree(v4);
                  goto LABEL_2;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v7 = 0LL;
  }
  ILFree(v7);
  ILFree(v4);
  return v5;
}
