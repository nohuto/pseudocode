/*
 * XREFs of ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180247900
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x1802480B8 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18024816C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024877C (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180249AD0 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 *     SHCreateLeafCondition @ 0x180521A50 (SHCreateLeafCondition.c)
 */

__int64 __fastcall CPCSettingsFolder::ParseDisplayName(
        CPCSettingsFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  CPCSettingsFolder *v9; // rcx
  int Factory; // edi
  __int64 v11; // rbx
  unsigned int CachedScopeItemFlag; // eax
  __int64 v13; // r8
  LPVOID v14; // rax
  void *v15; // rcx
  LPVOID v17; // [rsp+30h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-39h] BYREF
  BOOL v19[2]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v20; // [rsp+48h] [rbp-29h] BYREF
  __int64 v21; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp-19h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-1h] BYREF

  *(_QWORD *)v19 = 0LL;
  *a6 = 0LL;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v19);
  Factory = CPCSettingsFolder::_CreateFactory(v9, (struct ISearchFolderItemFactory **)v19);
  if ( Factory >= 0 )
  {
    memset(v22, 0, sizeof(v22));
    Factory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v22,
                (__int64)L"%s.settingcontent-ms",
                a4);
    if ( Factory >= 0 )
    {
      pvar.vt = 0;
      Factory = CPropVariant::SetString((CPropVariant *)&pvar, v22[0]);
      if ( Factory >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
        Factory = SHCreateLeafCondition(
                    &PKEY_FileName,
                    1LL,
                    &pvar,
                    &pvParam,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    &v20);
        if ( Factory >= 0 )
        {
          v11 = *(_QWORD *)v19;
          Factory = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v19 + 96LL))(*(_QWORD *)v19, v20);
          if ( Factory >= 0 )
          {
            v21 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
            CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag();
            LOBYTE(v13) = 1;
            Factory = CPCSettingsFolder::_RunQueryAndGetEnumIDList(this, CachedScopeItemFlag, v13, 0LL, v11, &v21);
            if ( Factory >= 0 )
            {
              pv = 0LL;
              Factory = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v21 + 24LL))(
                          v21,
                          1LL,
                          &pv,
                          0LL);
              if ( Factory == 1 )
                Factory = -2147023728;
              if ( Factory >= 0 )
              {
                v14 = pv;
                *a6 = (struct _ITEMIDLIST_RELATIVE *)pv;
                pv = 0LL;
                if ( a7 )
                {
                  if ( *a7 )
                  {
                    v17 = v14;
                    (*(void (__fastcall **)(CPCSettingsFolder *, __int64, LPVOID *, unsigned int *))(*(_QWORD *)this + 72LL))(
                      this,
                      1LL,
                      &v17,
                      a7);
                  }
                }
              }
              v15 = pv;
              pv = 0LL;
              CoTaskMemFree(v15);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v21);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
      }
      PropVariantClear(&pvar);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v19);
  return (unsigned int)Factory;
}
