/*
 * XREFs of ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180236C80
 * Callers:
 *     ?GetFamilyName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180233650 (-GetFamilyName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180236F04 (-GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180012CA0 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001D3A8 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800244F8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D286C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ @ 0x1800D3884 (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800D5AD0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1801DA81C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022C3F0 (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022D5A4 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v2; // r14
  int v5; // edi
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-31h] BYREF
  const unsigned __int16 *v12; // [rsp+40h] [rbp-29h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+48h] [rbp-21h] BYREF
  __int128 v14; // [rsp+50h] [rbp-19h] BYREF
  int v15; // [rsp+60h] [rbp-9h]
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+17h]

  v2 = (HSTRING *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
    return (unsigned int)WindowsDuplicateString(*v2, a2);
  if ( *((_BYTE *)this + 32) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 64, (__int64)&v13);
    ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v10);
    v11 = 0LL;
    if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
                (__int64)this + 48,
                (__int64 *)&v11) < 0
      || (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v10,
                v11,
                8u,
                (__int64)&PKEY_AppUserModel_PackageFamilyName,
                1u) < 0 )
    {
      goto LABEL_8;
    }
    string = 0LL;
    v14 = PKEY_AppUserModel_PackageFamilyName;
    v17 = 0LL;
    v18 = 0LL;
    v15 = 17;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
    v17 = -1LL;
    v18 = -1LL;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v10, &v14, (unsigned __int16 **)&string);
    if ( v5 >= 0 )
    {
      v12 = (const unsigned __int16 *)string;
      v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
             (Microsoft::WRL::Wrappers::HString *)v2,
             &v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
    if ( v5 < 0 )
LABEL_8:
      v5 = Microsoft::WRL::Wrappers::HString::Set(v2, L"Inbox", 5u);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>((__int64)&v10);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v13);
  }
  else
  {
    v12 = 0LL;
    v11 = 0LL;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.Management.Deployment.PackageManager");
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
           (__int64)string,
           (__int64 *)&v12);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v12 + 168LL))(
             v12,
             0LL,
             *((_QWORD *)this + 15),
             &v11);
      if ( v5 >= 0 )
      {
        v10 = 0LL;
        v5 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v11)[6])(
               v11,
               &v10);
        if ( v5 >= 0 )
        {
          v6 = v10;
          WindowsDeleteString(*v2);
          *v2 = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 104LL))(v6, v2);
        }
        v7 = v10;
        if ( v10 )
        {
          v10 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
    v8 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  if ( v5 >= 0 )
    return (unsigned int)WindowsDuplicateString(*v2, a2);
  return (unsigned int)v5;
}
