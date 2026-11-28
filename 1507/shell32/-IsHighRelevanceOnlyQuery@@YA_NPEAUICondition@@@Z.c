/*
 * XREFs of ?IsHighRelevanceOnlyQuery@@YA_NPEAUICondition@@@Z @ 0x18059203C
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall IsHighRelevanceOnlyQuery(struct ICondition *a1)
{
  bool v2; // si
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  if ( ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
         &v7) >= 0 )
  {
    v3 = v7;
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
    if ( (*(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_1806B7570,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v6) >= 0 )
    {
      v4 = v6;
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v8);
      if ( (*(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             &OID_PropertyStore,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v8) >= 0 )
      {
        pvar.vt = 0;
        if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 24LL))(
               v8,
               L"QueryRankFlags",
               &pvar) >= 0
          && pvar.vt == 3 )
        {
          v2 = pvar.lVal == 1;
        }
        PropVariantClear(&pvar);
      }
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return v2;
}
