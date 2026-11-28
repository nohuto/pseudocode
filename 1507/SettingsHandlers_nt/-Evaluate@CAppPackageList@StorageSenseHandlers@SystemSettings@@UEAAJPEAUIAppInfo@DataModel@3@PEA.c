/*
 * XREFs of ?Evaluate@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJPEAUIAppInfo@DataModel@3@PEAE@Z @ 0x180231AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023110 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D286C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800D3884 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D5AD0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801ED340 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18023714C (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::Evaluate(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::DataModel::IAppInfo *a2,
        bool *a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v6; // eax
  LONG v8; // [rsp+30h] [rbp-69h] BYREF
  __int64 v9; // [rsp+38h] [rbp-61h] BYREF
  HSTRING string; // [rsp+40h] [rbp-59h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-51h] BYREF
  __int128 v12; // [rsp+50h] [rbp-49h] BYREF
  int v13; // [rsp+60h] [rbp-39h]
  unsigned __int16 *v14; // [rsp+70h] [rbp-29h] BYREF
  __int64 v15; // [rsp+78h] [rbp-21h]
  __int64 v16; // [rsp+80h] [rbp-19h]
  __int128 v17; // [rsp+88h] [rbp-11h] BYREF
  int v18; // [rsp+98h] [rbp-1h]
  __int128 v19; // [rsp+9Ch] [rbp+3h]
  int v20; // [rsp+ACh] [rbp+13h]
  __int128 v21; // [rsp+B0h] [rbp+17h]
  int v22; // [rsp+C0h] [rbp+27h]

  *a3 = 0;
  *a3 = (*((_BYTE *)this + 40) & 2) != 0;
  if ( (*((_BYTE *)this + 40) & 0x10) != 0 )
  {
    *a3 = 1;
  }
  else if ( (*((_BYTE *)this + 40) & 1) != 0 )
  {
    *a3 = 0;
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"Inbox", -1, 0) != 2 )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        if ( *((_BYTE *)a2 + 32) )
          v6 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
                 (__int64)a2 + 48,
                 (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v11);
        else
          v6 = -2147024809;
        if ( v6 >= 0 )
        {
          v18 = 14;
          v17 = PKEY_AppUserModel_HostEnvironment;
          v20 = 18;
          v22 = 19;
          v19 = PKEY_AppUserModel_InstalledBy;
          v21 = PKEY_AppUserModel_ParentID;
          ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v9);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, v11, 0, (__int64)&v17, 3u) >= 0 )
          {
            v8 = 0;
            v12 = PKEY_AppUserModel_HostEnvironment;
            v13 = 14;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v12, &v8) >= 0
              && v8 == 1 )
            {
              v8 = 0;
              v12 = PKEY_AppUserModel_InstalledBy;
              v13 = 18;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v12, &v8) < 0 || !v8 )
              {
                v14 = 0LL;
                v12 = PKEY_AppUserModel_ParentID;
                v15 = 0LL;
                v16 = 0LL;
                v13 = 19;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
                v15 = -1LL;
                v16 = -1LL;
                if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v9, &v12, &v14) < 0
                  || !v14
                  || !*v14 )
                {
                  *a3 = 1;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
              }
            }
          }
          CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      }
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
