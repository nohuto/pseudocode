/*
 * XREFs of ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x18032A838
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180329DE4 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
