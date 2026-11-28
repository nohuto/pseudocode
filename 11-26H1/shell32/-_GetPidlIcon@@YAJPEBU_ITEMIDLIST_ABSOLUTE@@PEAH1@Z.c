/*
 * XREFs of ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x180536A24
 * Callers:
 *     MakeCbxItem @ 0x180536BE0 (MakeCbxItem.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetPidlIcon(const ITEMIDLIST *a1, int *a2, int *a3)
{
  HRESULT v5; // ebx
  int v6; // eax
  IShellFolder *v7; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-18h] BYREF
  IShellFolder *pshf; // [rsp+58h] [rbp+20h] BYREF

  pshf = 0LL;
  pidl = 0LL;
  v5 = SHBindToParent(a1, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl);
  if ( v5 >= 0 )
  {
    v6 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
    v7 = pshf;
    *a2 = v6;
    *a3 = v6;
    ((void (__fastcall *)(IShellFolder *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
