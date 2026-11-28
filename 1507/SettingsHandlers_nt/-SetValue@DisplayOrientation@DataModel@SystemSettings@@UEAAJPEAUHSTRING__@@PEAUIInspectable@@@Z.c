/*
 * XREFs of ?SetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetViewOrientation@CDisplayDataSingleton@@QEAAJHPEAKH@Z @ 0x1800BDA10 (-GetViewOrientation@CDisplayDataSingleton@@QEAAJHPEAKH@Z.c)
 *     ?Lock@CDisplayDataSingleton@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800BFE50 (-Lock@CDisplayDataSingleton@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL.c)
 *     ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C5990 (-_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_IsPortraitMonitor@DisplayOrientation@DataModel@SystemSettings@@AEAA_NK@Z @ 0x1800C5C04 (-_IsPortraitMonitor@DisplayOrientation@DataModel@SystemSettings@@AEAA_NK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::SetValue(
        SystemSettings::DataModel::DisplayOrientation *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdi
  int ViewOrientation; // eax
  CDisplayDataSingleton *v12; // rcx
  __int64 v13; // rdx
  SystemSettings::DataModel::DisplayOrientation *v14; // rcx
  unsigned int v15; // esi
  bool IsPortraitMonitor; // di
  int v17; // ebx
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v20; // r8
  __int64 v21; // rdx
  SystemSettings::DataModel *v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 v24; // [rsp+28h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27; // [rsp+40h] [rbp-10h]
  __int64 v28; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v30; // [rsp+88h] [rbp+38h] BYREF

  CDisplayDataSingleton::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v25);
  if ( HIBYTE(word_180371738) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
    {
      v7 = -2147024809;
      v8 = 1098LL;
      goto LABEL_5;
    }
    SystemSettings::DataModel::DisplayOrientation::_Initialize(this);
    if ( !a3 )
    {
LABEL_25:
      v7 = 0;
      goto LABEL_26;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v9 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v24);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1109LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v9);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      goto LABEL_26;
    }
    v10 = v24;
    WindowsDeleteString(0LL);
    v23 = 0LL;
    ViewOrientation = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel **))(*(_QWORD *)v10 + 152LL))(
                        v10,
                        &v23);
    v7 = ViewOrientation;
    if ( ViewOrientation >= 0 )
    {
      ViewOrientation = CDisplayDataSingleton::GetViewOrientation(v12, dword_18037173C, &v30, 0);
      v7 = ViewOrientation;
      if ( ViewOrientation >= 0 )
      {
        v15 = 0;
        IsPortraitMonitor = SystemSettings::DataModel::DisplayOrientation::_IsPortraitMonitor(v14, v30);
        while ( 1 )
        {
          v17 = v15;
          if ( IsPortraitMonitor )
            v17 = (int)(v15 + 1) % 4;
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)off_1802DFBE0[v17],
                                 (STRSAFE_LPWSTR *)&v26,
                                 v18);
          v7 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v21 = 1123LL;
            goto LABEL_28;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(v23, (const WCHAR *)v26, v20) )
            break;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          if ( (unsigned __int64)(int)++v15 >= 4 )
            goto LABEL_24;
        }
        ResourceStringById = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, _QWORD))(*(_QWORD *)qword_180371708
                                                                                              + 128LL))(
                               qword_180371708,
                               (unsigned int)dword_18037173C,
                               v15);
        v7 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
LABEL_24:
          Windows::Internal::String::~String((HSTRING *)&v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          goto LABEL_25;
        }
        v21 = 1127LL;
LABEL_28:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v21,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        goto LABEL_29;
      }
      v13 = 1113LL;
    }
    else
    {
      v13 = 1111LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)(unsigned int)ViewOrientation);
LABEL_29:
    Windows::Internal::String::~String((HSTRING *)&v23);
    goto LABEL_30;
  }
  v7 = -2147467259;
  v8 = 1096LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)v7);
LABEL_26:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v25);
  return v7;
}
