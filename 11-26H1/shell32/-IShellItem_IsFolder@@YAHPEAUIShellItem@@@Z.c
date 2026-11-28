/*
 * XREFs of ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801828B4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800530D8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18006A35C (-GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnava.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x18011D544 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801AA920 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180291924 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IShellItem_IsFolder(struct IShellItem *a1)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v3; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v3 = 0;
  return ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a1, 541065216LL, &v3) >= 0
      && (v3 & 0x20000000) != 0
      && (v3 & 0x400000) == 0;
}
