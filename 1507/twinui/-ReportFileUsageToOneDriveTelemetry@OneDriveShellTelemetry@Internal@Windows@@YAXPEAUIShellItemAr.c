/*
 * XREFs of ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x18056AED4
 * Callers:
 *     ?_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z @ 0x180421B74 (-_RecordTelemetryOnPickerResults@CPickerInvoker@@IEAAXAEBUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180004768 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$GetUInt64@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_K@Z @ 0x1801BD2CC (--$GetUInt64@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801E56C0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801E56C0.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x1802723B0 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180517F58 (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18052361C (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 *     ?GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z @ 0x180548774 (-GetCallerProcessImageName@CallerIdentity@@YAJPEAGPEAK@Z.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x18056A7C4 (--$GetFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$QueueTask@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_b94b39e76fab3f2955589b35e67aab54_@@@Z @ 0x18056AA94 (--$QueueTask@V_lambda_b94b39e76fab3f2955589b35e67aab54_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??0FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@AEBU0?1??1234@YAX01233@Z@@Z @ 0x18056AB24 (--0FILE_USAGE_DATA_TO_RECORD@-1--ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Inter.c)
 *     ??1FILE_USAGE_DATA_TO_RECORD@?1??ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@234@W4FileUsageFlags@234@PEBG3@Z@QEAA@XZ @ 0x18056ABDC (--1FILE_USAGE_DATA_TO_RECORD@-1--ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Inter.c)
 *     ?_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@@0@Z @ 0x18056B240 (-_ConvertFiletimeToNumberOfMinutesAgo@OneDriveShellTelemetry@Internal@Windows@@YAKAEBU_FILETIME@.c)
 */

void __fastcall Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry(
        struct IShellItemArray *a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5)
{
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rdx
  const struct _FILETIME *v9; // r8
  int v10; // eax
  LARGE_INTEGER v11; // rcx
  const struct _FILETIME *v12; // r8
  const struct _FILETIME *v13; // r8
  LPWSTR FileNameW; // rax
  unsigned int *v15; // r8
  unsigned __int16 **v16; // rdx
  __int64 v17; // rcx
  struct IShellItem *v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER v20; // [rsp+30h] [rbp-D0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-C8h] BYREF
  PROPERTYKEY v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-9Ch] BYREF
  int v25; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER v26; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  char v30; // [rsp+90h] [rbp-70h]
  unsigned int v31; // [rsp+98h] [rbp-68h]
  unsigned int v32; // [rsp+9Ch] [rbp-64h]
  _QWORD v33[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v34; // [rsp+B8h] [rbp-48h]
  unsigned int *v35; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 v37; // [rsp+D0h] [rbp-30h]
  char v38; // [rsp+D8h] [rbp-28h]
  _BYTE v39[128]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v41[526]; // [rsp+162h] [rbp+62h] BYREF

  v23 = a2;
  v27.QuadPart = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  memset(v33, 0, sizeof(v33));
  v34 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v24 = 0;
  v18 = 0LL;
  if ( (int)IShellItemArray_GetEstimatedCount(a1, &v24) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( (int)IShellItemArray_GetItemAt(a1, v7, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v18) >= 0
      && IsItemUnderStorageProvider(v18, v8) )
    {
      v25 = 0;
      if ( (unsigned int)IShellItem_IsFolder(v18) )
      {
        v25 |= 2u;
      }
      else if ( IShellItem_IsFilePlaceholder(v18) )
      {
        v25 |= 1u;
      }
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v19, 0LL);
      v26.QuadPart = -1LL;
      v31 = -1;
      v32 = -1;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v19, v18, 8u) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (v25 & 2) != 0 )
        {
          v22 = PKEY_DateCreated;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v19, (__int128 *)&v22, &v20) >= 0 )
            v31 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v20,
                    &SystemTimeAsFileTime,
                    v9);
        }
        else
        {
          v22 = PKEY_FileExtension;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          v28 = -1LL;
          v29 = -1LL;
          CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v19, (__int128 *)&v22, &v27);
          v22 = PKEY_Size;
          v10 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt64<_tagpropertykey>(&v19, (__int128 *)&v22, &v26);
          v11 = v26;
          if ( v10 < 0 )
            v11.QuadPart = -1LL;
          v22 = PKEY_DateModified;
          v26 = v11;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v19, (__int128 *)&v22, &v20) >= 0 )
            v31 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v20,
                    &SystemTimeAsFileTime,
                    v12);
          v22 = PKEY_DateAccessed;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(&v19, (__int128 *)&v22, &v20) >= 0 )
            v32 = Windows::Internal::OneDriveShellTelemetry::_ConvertFiletimeToNumberOfMinutesAgo(
                    (Windows::Internal::OneDriveShellTelemetry *)&v20,
                    &SystemTimeAsFileTime,
                    v13);
        }
      }
      if ( a4 )
      {
        FileNameW = PathFindFileNameW(a4);
      }
      else
      {
        pszPath = 0;
        memset_0(v41, 0, 0x206uLL);
        SystemTimeAsFileTime.dwLowDateTime = 260;
        CallerIdentity::GetCallerProcessImageName(&pszPath, (PDWORD)&SystemTimeAsFileTime, v15);
        FileNameW = PathFindFileNameW(&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)v33,
        (__int64)FileNameW,
        0xFFFFFFFFFFFFFFFFuLL);
      if ( a5 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v35,
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        CallerIdentity::GetCallingProcessAppId(&v35, v16);
      }
      `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::FILE_USAGE_DATA_TO_RECORD(
        (__int64)v39,
        (__int64)&v23);
      Windows::Internal::ComTaskPool::QueueTask<_lambda_b94b39e76fab3f2955589b35e67aab54_>(v17, (__int64)v39);
      `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::~FILE_USAGE_DATA_TO_RECORD((__int64)v39);
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  `Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry'::`2'::FILE_USAGE_DATA_TO_RECORD::~FILE_USAGE_DATA_TO_RECORD((__int64)&v23);
}
