/*
 * XREFs of ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680
 * Callers:
 *     ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BA730 (-Execute@CAvailabilityVerbBase@@UEAAJXZ.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180015C8C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x180025AE0 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180045D68 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180045D68.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1803C3CAC (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180500090 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180515390 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180553D8C (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180553E10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ??$QueueTask@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_b94b39e76fab3f2955589b35e67aab54_@@@Z @ 0x1805BC250 (--$QueueTask@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@AEBU0?1??1234@YAX01233@Z@@Z @ 0x1805BC2E0 (--0FILE_USAGE_DATA_TO_RECORD@-1--ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Inter.c)
 *     ??1FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@XZ @ 0x1805BC398 (--1FILE_USAGE_DATA_TO_RECORD@-1--ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Inter.c)
 *     ?_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@@0@Z @ 0x1805BC9D0 (-_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@.c)
 */

void __fastcall Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
        struct IShellItemArray *a1,
        int a2,
        char a3)
{
  const unsigned __int16 *v5; // rdx
  bool v6; // zf
  const struct _FILETIME *v7; // r8
  int v8; // eax
  LARGE_INTEGER v9; // rcx
  const struct _FILETIME *v10; // r8
  const struct _FILETIME *v11; // r8
  unsigned int *v12; // r8
  LPWSTR FileNameW; // rax
  unsigned __int16 **v14; // rdx
  __int64 v15; // rcx
  struct IShellItem *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER v18; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  PROPERTYKEY v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v22; // [rsp+64h] [rbp-9Ch] BYREF
  int v23; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER v24; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v25; // [rsp+78h] [rbp-88h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  char v28; // [rsp+90h] [rbp-70h]
  unsigned int v29; // [rsp+98h] [rbp-68h]
  unsigned int v30; // [rsp+9Ch] [rbp-64h]
  LPVOID v31[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  char v36; // [rsp+D8h] [rbp-28h]
  _BYTE v37[128]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v39[526]; // [rsp+162h] [rbp+62h] BYREF

  v21 = a2;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0;
  memset(v31, 0, sizeof(v31));
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v22 = 0;
  v16 = 0LL;
  if ( (int)IShellItemArray_GetEstimatedCount(a1, &v22) >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
    if ( (int)IShellItemArray_GetItemAt(a1, 0, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v16) >= 0
      && IsItemUnderStorageProvider(v16, v5) )
    {
      v23 = 0;
      if ( (unsigned int)IShellItem_IsFolder(v16) )
      {
        v23 |= 2u;
      }
      else
      {
        if ( (a3 & 1) != 0 )
          v6 = !IShellItem_IsFilePlaceholder(v16);
        else
          v6 = (a3 & 2) == 0;
        if ( !v6 )
          v23 |= 1u;
      }
      v17 = 0LL;
      v29 = -1;
      v24.QuadPart = -1LL;
      v30 = -1;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v17, v16, 8u) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (v23 & 2) != 0 )
        {
          v20 = PKEY_DateCreated;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                      (__int64)&v17,
                      (__int128 *)&v20,
                      &v18) >= 0 )
            v29 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v18,
                    &SystemTimeAsFileTime,
                    v7);
        }
        else
        {
          v20 = PKEY_FileExtension;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v17, (__int128 *)&v20, &v25);
          v20 = PKEY_Size;
          v8 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v17, (__int128 *)&v20, &v24);
          v9 = v24;
          if ( v8 < 0 )
            v9.QuadPart = -1LL;
          v20 = PKEY_DateModified;
          v24 = v9;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                      (__int64)&v17,
                      (__int128 *)&v20,
                      &v18) >= 0 )
            v29 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v18,
                    &SystemTimeAsFileTime,
                    v10);
          v20 = PKEY_DateAccessed;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                      (__int64)&v17,
                      (__int128 *)&v20,
                      &v18) >= 0 )
            v30 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v18,
                    &SystemTimeAsFileTime,
                    v11);
        }
      }
      pszPath = 0;
      memset_0(v39, 0, 0x206uLL);
      SystemTimeAsFileTime.dwLowDateTime = 260;
      CallerIdentity::GetCallerProcessImageName(&pszPath, (PDWORD)&SystemTimeAsFileTime, v12);
      FileNameW = PathFindFileNameW(&pszPath);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        v31,
        (__int64)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v33, v14);
      `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::FILE_USAGE_DATA_TO_RECORD(
        (__int64)v37,
        (__int64)&v21);
      Windows::Internal::ComTaskPool::QueueTask<_lambda_b94b39e76fab3f2955589b35e67aab54_>(v15, (__int64)v37);
      `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::~FILE_USAGE_DATA_TO_RECORD((__int64)v37);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v17);
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v16);
  `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::~FILE_USAGE_DATA_TO_RECORD((__int64)&v21);
}
