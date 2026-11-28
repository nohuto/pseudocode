/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802491B4
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x18024877C (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019280 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x180025AE0 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x180245AE8 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@@Details@WRL@Microsoft@@YAJPEAPEAUIR.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180246F78 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180249ED4 (-_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x180591B5C (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

_BOOL8 __fastcall CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck(__int64 a1, unsigned int a2)
{
  BOOL v2; // esi
  const struct _GUID *v3; // rcx
  CPCSettingsFolder *v4; // rcx
  struct IUnknown *v5; // rdi
  int v6; // eax
  __int64 v7; // r15
  unsigned __int64 v8; // rdx
  PROPERTYKEY v10; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v12; // [rsp+80h] [rbp-88h] BYREF
  BOOL v13; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  IUnknown *v15; // [rsp+98h] [rbp-70h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v18; // [rsp+B0h] [rbp-58h] BYREF
  int v19; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v23[3]; // [rsp+D8h] [rbp-30h] BYREF
  BOOL SecuritySet; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR pszPathOut[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut, a2) >= 0 )
  {
    memset(v23, 0, sizeof(v23));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v23,
                (__int64)L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.S"
                          "earch.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
      if ( (int)GetWindowsSearchCommandObj(v3, (void **)&v18) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v4, v18) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, _QWORD))v18->lpVtbl[2].AddRef)(
             v18,
             &DBGUID_DEFAULT,
             v23[0]) >= 0 )
      {
        v5 = v18;
        punkTarget = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkTarget);
        v6 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, BOOL *, IUnknown **))v5->lpVtbl[1].AddRef)(
               v5,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               &SecuritySet,
               &punkTarget);
        if ( v6 < 0 )
        {
          v2 = v6 == -2147215328;
        }
        else
        {
          v12 = &v21;
          LOBYTE(v13) = 1;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, BOOL *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 &v13,
                 0LL,
                 1LL,
                 &v22,
                 &v12) < 0 )
            goto LABEL_20;
          v7 = v22;
          if ( v22 == 1 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punkTarget->lpVtbl->QueryInterface)(
                   punkTarget,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v17) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   0LL,
                   v21,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &punk) >= 0 )
            {
              v15 = punk;
              if ( punk )
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              v10 = PKEY_Search_GatherTime;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                          (__int64)&v15,
                          (__int128 *)&v10,
                          (LARGE_INTEGER *)&FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v8 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                   + SystemTimeAsFileTime.dwLowDateTime
                   - 600000000LL;
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v8);
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                  v2 = 1;
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v15);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
            v7 = v22;
          }
          else
          {
            v2 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v7,
            &v21,
            0LL,
            0LL,
            0LL);
          if ( !v2 )
          {
LABEL_20:
            punk = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents>((CDummyRowsetListener **)&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   (DWORD *)&SystemTimeAsFileTime,
                   0LL) >= 0 )
            {
              v15 = 0LL;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
              if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))punkTarget->lpVtbl->QueryInterface)(
                     punkTarget,
                     &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                     &v15) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v15->lpVtbl[1].Release)(
                     v15,
                     &v19,
                     &FileTime1,
                     &v17) >= 0
                && (!v19 || FileTime1.dwLowDateTime || (_DWORD)v17) )
              {
                v2 = 1;
              }
              ConnectToConnectionPoint(
                0LL,
                &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                0,
                punkTarget,
                (DWORD *)&SystemTimeAsFileTime,
                0LL);
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
  }
  return v2;
}
