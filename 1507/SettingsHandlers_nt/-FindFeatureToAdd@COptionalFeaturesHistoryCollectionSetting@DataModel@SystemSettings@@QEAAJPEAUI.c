/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x1801AB304
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AA880 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180079994 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801A8C90 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct ICbsSession *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  signed int LastError; // eax
  int v10[2]; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  FILETIME FileTime; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME LocalFileTime; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v18[4]; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *String; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v20[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v22[8]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v23[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  _BYTE v26[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  _SYSTEMTIME SystemTime; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v11 = 0LL;
  v13 = 0LL;
  memset_0(v26, 0, 0x58uLL);
  v12 = 0LL;
  v23[1] = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v23[0] = 0LL;
  v17 = 0;
  v15 = 0;
  v21 = 0LL;
  String = 0LL;
  *(_QWORD *)v18 = 0LL;
  *(_QWORD *)v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v4 = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
         a2,
         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
         &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1419LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\optionalfeatures.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_24;
  }
  v7 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 176LL))(v7, 0LL, &v13);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1420LL;
    goto LABEL_19;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, &v21);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1421LL;
    goto LABEL_19;
  }
  (*(void (__fastcall **)(__int64, int *, _BYTE *, int *, unsigned __int16 ***))(*(_QWORD *)v11 + 72LL))(
    v11,
    &v15,
    v22,
    &v17,
    &v12);
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD *, char *))(*(_QWORD *)v13 + 24LL))(
           v13,
           1LL,
           v23,
           (char *)&v12 + 4)
      || !HIDWORD(v12) )
    {
      v5 = 0;
      goto LABEL_24;
    }
    (*(void (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v11 + 96LL))(v11, 15LL, &String);
    *(_QWORD *)&SystemTime.wMonth = 0LL;
    *(_DWORD *)&SystemTime.wMinute = 0;
    SystemTime.wMilliseconds = 0;
    FileTime = 0LL;
    SystemTime.wYear = 0;
    LocalFileTime = 0LL;
    FileTime = (FILETIME)_wtoi64(String);
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
      break;
    v10[0] = SystemTime.wDay;
    if ( (_DWORD)v12 )
    {
      v4 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedInstall",
             (STRSAFE_LPWSTR *)v18,
             (unsigned __int16 **)SystemTime.wYear,
             SystemTime.wMonth,
             *(_QWORD *)v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1461LL;
        goto LABEL_19;
      }
      v4 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
             (STRSAFE_LPWSTR *)v20,
             (unsigned __int16 **)(unsigned int)v12);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1465LL;
        goto LABEL_19;
      }
    }
    else
    {
      v4 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededInstall",
             (STRSAFE_LPWSTR *)v18,
             (unsigned __int16 **)SystemTime.wYear,
             SystemTime.wMonth,
             *(_QWORD *)v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 1453LL;
        goto LABEL_19;
      }
    }
    v28 = *(_QWORD *)v18;
    v27 = v24;
    v30 = v21;
    v29 = *(_QWORD *)v20;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v26);
  }
  LastError = GetLastError();
  v5 = LastError;
  if ( LastError > 0 )
    v5 = (unsigned __int16)LastError | 0x80070000;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v5;
}
