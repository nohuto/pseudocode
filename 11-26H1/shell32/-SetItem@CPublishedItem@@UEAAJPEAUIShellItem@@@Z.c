/*
 * XREFs of ?SetItem@CPublishedItem@@UEAAJPEAUIShellItem@@@Z @ 0x1804AEFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800FFE28 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z @ 0x1804B0B8C (-_SerializeLink@CPublishedItem@@AEAAJPEAUIShellLinkW@@@Z.c)
 *     ?_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z @ 0x1804B0C18 (-_SetItem@CPublishedItem@@AEAAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::SetItem(IUnknown **this, struct IShellItem *a2, __int64 a3)
{
  int Related; // ebx
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v7);
  if ( Related >= 0 )
  {
    punk = 0LL;
    Related = CreateLinkFromItem(0LL, v7, 70254592LL, 70254592LL, &GUID_000214f9_0000_0000_c000_000000000046, &punk);
    if ( Related >= 0 )
    {
      Related = CPublishedItem::_SerializeLink((CPublishedItem *)this, (struct IShellLinkW *)punk);
      if ( Related >= 0 )
      {
        IUnknown_Set(this + 10, punk);
        Related = CPublishedItem::_SetItem((CPublishedItem *)this, v7);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)Related;
}
