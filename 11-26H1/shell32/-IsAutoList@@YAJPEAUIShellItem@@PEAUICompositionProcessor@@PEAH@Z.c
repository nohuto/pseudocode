/*
 * XREFs of ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18033E5A4
 * Callers:
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803479F4 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z @ 0x1803C2844 (-_GenerateScopeList@CSearchPageText@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F530 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x180450010 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180450708 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180451948 (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180453178 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800FE188 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsAutoList(struct IShellItem *a1, struct ICompositionProcessor *a2, int *a3)
{
  HRESULT v5; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  void *v7; // rcx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown *v10; // [rsp+38h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  void *v12; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0;
  ppv = 0LL;
  v5 = CoCreateInstance(
         &GUID_db6efb73_5153_43b7_8078_c6ffc4c0238c,
         0LL,
         1u,
         &GUID_ea69859a_db5b_4c4a_8a8f_ae9759027534,
         &ppv);
  if ( v5 >= 0 )
  {
    ppbc = 0LL;
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, LPVOID))ppbc->lpVtbl->RegisterObjectParam)(
             ppbc,
             L"Composition Processor",
             ppv);
      if ( v5 >= 0 )
      {
        lpVtbl = a1->lpVtbl;
        v10 = 0LL;
        v5 = ((__int64 (__fastcall *)(struct IShellItem *, LPBC, const GUID *, GUID *, struct IUnknown **))lpVtbl->BindToHandler)(
               a1,
               ppbc,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v10);
        if ( v5 >= 0 )
        {
          v12 = 0LL;
          if ( (int)IUnknown_QueryObject(
                      v10,
                      &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
                      &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                      &v12) >= 0 )
          {
            v7 = v12;
            *a3 = 1;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
          }
          ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
        }
      }
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
