/*
 * XREFs of ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180381C18
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180384FF4 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x1800B9F48 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038303C (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 *     IsAutoList @ 0x1804F7180 (IsAutoList.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CScopeDialog::_AddItemToBasket(CScopeDialog *this, struct IShellItem *a2)
{
  int Related; // esi
  int v5; // r8d
  LPVOID v6; // rdi
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  BOOL v9[2]; // [rsp+38h] [rbp-38h] BYREF
  struct IFolderView2 *v10; // [rsp+40h] [rbp-30h] BYREF
  __int16 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+4Ah] [rbp-26h]
  __int64 v13; // [rsp+52h] [rbp-1Eh]
  int v14; // [rsp+5Ah] [rbp-16h]
  __int16 v15; // [rsp+5Eh] [rbp-12h]

  Related = IsAutoList(a2, a2, &v10);
  if ( Related >= 0 )
  {
    *(_QWORD *)v9 = 0LL;
    if ( !(_DWORD)v10 || (unsigned int)IsLibrary(a2) || (*((_BYTE *)this + 88) & 2) != 0 )
    {
      *(_QWORD *)v9 = a2;
      ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
    else
    {
      Related = BindCtx_CreateWithObjectParam(L"Full Parse Bind", 0LL, (LPBC *)&pv);
      if ( Related < 0 )
        return (unsigned int)Related;
      v6 = pv;
      Related = _GetRelatedItem<IIdentityName>(
                  (_DWORD)a2,
                  (_DWORD)pv,
                  v5,
                  (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (__int64)v9);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 15) + 24LL))(
                  *((_QWORD *)this + 15),
                  *(_QWORD *)v9);
      if ( Related >= 0 )
      {
        Related = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IFolderView2 **))(**((_QWORD **)this + 7) + 136LL))(
                    *((_QWORD *)this + 7),
                    &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                    &v10);
        if ( Related >= 0 )
        {
          if ( CScopeDialog::_FindItemInView(this, v10, *(struct IShellItem **)v9, (struct _ITEMID_CHILD **)&pv) >= 0 )
          {
            v12 = 0LL;
            v13 = 0LL;
            v14 = 0;
            v15 = 0;
            v11 = 0;
            Related = ((__int64 (__fastcall *)(struct IFolderView2 *, LPVOID, void *, __int16 *))v10->lpVtbl->SetViewProperty)(
                        v10,
                        pv,
                        &PKEY_Shell_Exclusion,
                        &v11);
            CoTaskMemFree(pv);
          }
          ((void (__fastcall *)(struct IFolderView2 *))v10->lpVtbl->Release)(v10);
        }
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
    }
  }
  return (unsigned int)Related;
}
