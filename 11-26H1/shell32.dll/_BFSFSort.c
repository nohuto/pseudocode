/*
 * XREFs of ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _BFSFSort(struct BFSF *a1, struct _TREEITEM *a2, struct IShellFolder *a3)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HWND v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  lParam[1] = (LPARAM)_BFSFTreeCompare;
  lpVtbl = a3->lpVtbl;
  lParam[0] = (LPARAM)a2;
  ((void (__fastcall *)(struct IShellFolder *))lpVtbl->AddRef)(a3);
  v6 = (HWND)*((_QWORD *)a1 + 9);
  v8 = a3;
  SendMessageW(v6, 0x1115u, 0LL, (LPARAM)lParam);
  ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->Release)(a3);
}
