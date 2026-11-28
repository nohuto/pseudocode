/*
 * XREFs of ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803671EC
 * Callers:
 *     SaveTopViewSettings @ 0x180368A00 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x18019CE2C (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SaveChanges_Stacking(IUnknown *a1, struct ITopViewDescription *a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF
  struct _tagpropertykey v4; // [rsp+28h] [rbp-30h] BYREF

  memset(&v4, 0, sizeof(v4));
  ppidl = 0LL;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl, 0LL, &v4);
    ILFree(ppidl);
  }
  (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 160LL))(a2, &v4);
}
