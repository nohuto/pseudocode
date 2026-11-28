/*
 * XREFs of ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x18005FE70
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x180016DA4 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800600F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@IIIIAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct Microsoft::Diagnostics::CAsimovUploader *Microsoft::Diagnostics::CAsimovUploader::CreateUploaderWithRegistrySettings(
        void)
{
  int RegistryKeyDWORD; // eax
  unsigned int v1; // ecx
  __int64 v2; // rbx
  int v3; // eax
  unsigned int v4; // ecx
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // edx
  unsigned __int64 v9; // r8
  wchar_t *v10; // rdx
  struct Microsoft::Diagnostics::ISettingReceiver *v11; // rax
  unsigned int v13; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-4Ch] BYREF
  unsigned int v15; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-44h] BYREF
  __int64 v17; // [rsp+40h] [rbp-40h]
  struct Microsoft::Diagnostics::ISettingReceiver *v18; // [rsp+48h] [rbp-38h]
  __int64 v19[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-18h]

  v17 = -2LL;
  RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\AsimovUploader",
                       L"NormalTimerSnapMillis",
                       &v13);
  v1 = v13;
  v2 = 0LL;
  if ( RegistryKeyDWORD < 0 )
    v1 = 900000;
  v13 = v1;
  v3 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\AsimovUploader",
         L"UploadWindowMillis",
         &v15);
  v4 = v15;
  if ( v3 < 0 )
    v4 = 900000;
  v15 = v4;
  v5 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\AsimovUploader",
         L"RealTimeTimerSnapMillis",
         &v16);
  v6 = v16;
  if ( v5 < 0 )
    v6 = 1000;
  v16 = v6;
  v7 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\AsimovUploader",
         L"InitialUploadDelayMillis",
         &v14);
  v8 = v14;
  if ( v7 < 0 )
    v8 = 30000;
  v14 = v8;
  v20 = 7LL;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\AsimovUploader",
              (const WCHAR *)L"VortexUrl",
              v19) < 0 )
  {
    if ( Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0) )
    {
      v9 = 52LL;
      v10 = L"https://v10.vortex-win.data.microsoft.com/collect/v1";
    }
    else
    {
      v9 = 48LL;
      v10 = L"https://vortex-win.data.microsoft.com/collect/v1";
    }
    std::wstring::assign((void **)v19, (char *)v10, v9);
  }
  v11 = (struct Microsoft::Diagnostics::ISettingReceiver *)operator new(0x348uLL);
  v18 = v11;
  if ( v11 )
    v2 = Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader(v11, v14, (__int64)v19);
  if ( v20 >= 8 )
    operator delete((void *)v19[0]);
  return (struct Microsoft::Diagnostics::CAsimovUploader *)v2;
}
