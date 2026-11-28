/*
 * XREFs of ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x18032D3AC
 * Callers:
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x1801C08D8 (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@PEAK@Z @ 0x180329410 (-GetEnumFlags@CBrowseForFolder@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUHWND__@@.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180329DE4 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18032A258 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _TreatAsFolder(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v2 = 0;
  v4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_72dbece7_d912_4a8f_841c_a521b7447463,
         &v4) >= 0 )
  {
    v5 = 0;
    LOBYTE(v2) = (*(unsigned int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v4 + 24LL))(v4, 1LL, &v5) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
