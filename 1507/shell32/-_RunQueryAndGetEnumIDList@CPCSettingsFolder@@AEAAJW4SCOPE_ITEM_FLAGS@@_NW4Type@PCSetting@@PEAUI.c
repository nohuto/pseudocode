/*
 * XREFs of ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180249AD0
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180246760 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180247900 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180245C58 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180247E48 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 */

__int64 __fastcall CPCSettingsFolder::_RunQueryAndGetEnumIDList(
        __int64 a1,
        int a2,
        char a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rdi
  __int64 v8; // r14
  int v9; // edi
  __int64 v10; // rdi
  CPCSettingsEnum *v11; // rbx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  CPCSettingsEnum *v14; // [rsp+38h] [rbp-28h] BYREF
  BOOL v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+98h] [rbp+38h] BYREF
  char v18; // [rsp+A0h] [rbp+40h] BYREF
  int v19; // [rsp+A8h] [rbp+48h] BYREF

  v19 = a4;
  v18 = a3;
  v17 = a2;
  v6 = a5;
  v8 = a6;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v6 + 104LL))(
         v6,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v16);
  if ( v9 >= 0 )
  {
    *(_QWORD *)v15 = 0LL;
    v10 = v16;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, GUID *, BOOL *))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &BHID_CollectionFactory,
           &GUID_56028b02_396d_4bf4_ad8d_03494890aee0,
           v15);
    if ( v9 >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsEnum,CPCSettingsEnum,enum SCOPE_ITEM_FLAGS &,bool &,enum PCSetting::Type &>(
             &v14,
             &v17,
             &v18,
             &v19);
      if ( v9 >= 0 )
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
        v11 = v14;
        v9 = (**(__int64 (__fastcall ***)(CPCSettingsEnum *, GUID *, IUnknown **))v14)(
               v14,
               &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &punk);
        if ( v9 >= 0 )
        {
          IUnknown_SetSite(punk, *(IUnknown **)(a1 + 56));
          v9 = CPCSettingsEnum::RunQuery(v11, *(IUnknown **)v15);
          IUnknown_SetSite(punk, 0LL);
          if ( v9 >= 0 )
            v9 = (**(__int64 (__fastcall ***)(CPCSettingsEnum *, GUID *, __int64))v11)(
                   v11,
                   &GUID_000214f2_0000_0000_c000_000000000046,
                   v8);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v15);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v16);
  return (unsigned int)v9;
}
