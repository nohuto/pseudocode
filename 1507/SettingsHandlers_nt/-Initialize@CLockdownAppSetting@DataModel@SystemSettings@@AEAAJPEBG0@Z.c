/*
 * XREFs of ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801980E4
 * Callers:
 *     ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801984A4 (-InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001F8B0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z @ 0x180197478 (-DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z.c)
 *     ?GetAppInfoFromRegistry@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@1AEAI@Z @ 0x18019799C (-GetAppInfoFromRegistry@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Inter.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x1802304C4 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Initialize(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel::CUserManagerSingleton *a2,
        WCHAR *a3)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v8; // ecx
  int AppInfoFromRegistry; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v12; // rbx
  size_t *StringRawBuffer; // rax
  unsigned int v14; // edx
  __int64 v15; // r14
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v18; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem2 *ppv; // [rsp+40h] [rbp-30h] BYREF
  struct IUserData *v20; // [rsp+48h] [rbp-28h] BYREF
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp-18h] BYREF
  DWORD v23; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING v24; // [rsp+C8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v23 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
        &asc_1802FAC70[479LL - v8],
        this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  *((_DWORD *)this + 64) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 264,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 224,
    (size_t *)&pszDefault,
    0xFFFFFFFFFFFFFFFFuLL);
  *((_BYTE *)this + 288) = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  AppInfoFromRegistry = DoesLockdownSidExist(a2, &v20);
  if ( AppInfoFromRegistry >= 0 )
  {
    if ( v20 )
    {
      if ( a2 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)a2 + v10) );
        if ( v10 )
        {
          *((_BYTE *)this + 288) = 1;
          if ( a3 )
          {
            v11 = -1LL;
            do
              ++v11;
            while ( a3[v11] );
            if ( v11 )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              if ( SHCreateItemInKnownFolder(
                     &FOLDERID_AppsFolder,
                     0x4000u,
                     a3,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     (void **)&ppv) < 0 )
              {
                memset(v22, 0, sizeof(v22));
                AppInfoFromRegistry = GetAppInfoFromRegistry(
                                        (__int64)a2,
                                        (__int64)this + 264,
                                        (__int64)v22,
                                        (_DWORD *)this + 64);
                if ( AppInfoFromRegistry >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
                  AppInfoFromRegistry = SystemSettings::DataModel::PropValueHelper::CreateString(
                                          (const WCHAR *)v22[0],
                                          (struct IInspectable **)this + 31);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
              }
              else
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
                AppInfoFromRegistry = SystemSettings::StorageSenseHandlers::CAppInfo::Create(ppv, &v18);
                if ( AppInfoFromRegistry >= 0 )
                {
                  WindowsDeleteString(0LL);
                  v12 = v18;
                  string = 0LL;
                  AppInfoFromRegistry = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v18 + 48LL))(
                                          v18,
                                          &string);
                  if ( AppInfoFromRegistry >= 0 )
                  {
                    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)this + 264,
                      StringRawBuffer,
                      0xFFFFFFFFFFFFFFFFuLL);
                    v24 = 0LL;
                    WindowsDeleteString(0LL);
                    v24 = 0LL;
                    AppInfoFromRegistry = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v12 + 56LL))(
                                            v12,
                                            &v24);
                    if ( AppInfoFromRegistry >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
                      AppInfoFromRegistry = SystemSettings::DataModel::PropValueHelper::CreateString(
                                              v24,
                                              (struct IInspectable **)this + 31);
                      if ( AppInfoFromRegistry >= 0 )
                        AppInfoFromRegistry = (*(__int64 (__fastcall **)(struct SystemSettings::StorageSenseHandlers::CAppInfo *, char *))(*(_QWORD *)v12 + 64LL))(
                                                v12,
                                                (char *)this + 256);
                    }
                    WindowsDeleteString(v24);
                  }
                  WindowsDeleteString(string);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              }
              if ( AppInfoFromRegistry >= 0 )
                AppInfoFromRegistry = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                        (__int64)this + 224,
                                        (size_t *)a3,
                                        0xFFFFFFFFFFFFFFFFuLL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            }
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
      &asc_1802FAC70[v15],
      this,
      AppInfoFromRegistry);
  }
  WindowsDeleteString(0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)AppInfoFromRegistry;
}
