/*
 * XREFs of ?SetHighRelevanceOnlyQuery@@YAJPEAUICondition@@@Z @ 0x180592188
 * Callers:
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x180249C7C (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SetHighRelevanceOnlyQuery(struct ICondition *a1)
{
  HRESULT Instance; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v7; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_dbc3cbf5_4131_4730_a738_0684ebfeae43,
               &v7);
  if ( Instance >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    v3 = v7;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( (*(int (__fastcall **)(__int64, void *, GUID *, BOOL *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_1806B7570,
           &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
           SecuritySet) >= 0
      || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet),
          Instance = CoCreateInstance(
                       &CLSID_ConditionAttribute,
                       0LL,
                       1u,
                       &GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a,
                       (LPVOID *)SecuritySet),
          Instance >= 0) )
    {
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
                   &v9);
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        v4 = v9;
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v8);
        Instance = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
                     v4,
                     &OID_PropertyStore,
                     &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     &v8);
        if ( Instance >= 0 )
        {
          pvar.vt = 3;
          pvar.lVal = 1;
          Instance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v8 + 32LL))(
                       v8,
                       L"QueryRankFlags",
                       &pvar);
          PropVariantClear(&pvar);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v7 + 24LL))(
                         v7,
                         &unk_1806B7570,
                         *(_QWORD *)SecuritySet);
        }
        Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v8);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return (unsigned int)Instance;
}
