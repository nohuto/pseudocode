/*
 * XREFs of ?GetOsVersion@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800162E0
 * Callers:
 *     ?GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800242F4 (-GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::Utils::GetOsVersion(void **a1)
{
  char v2; // r14
  char v3; // bl
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // di
  _OSVERSIONINFOW VersionInformation; // [rsp+38h] [rbp-D0h] BYREF
  void *v10[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v11; // [rsp+168h] [rbp+60h]
  unsigned __int64 v12; // [rsp+170h] [rbp+68h]
  __int64 v13; // [rsp+178h] [rbp+70h] BYREF
  void *v14[3]; // [rsp+180h] [rbp+78h] BYREF
  unsigned __int64 v15; // [rsp+198h] [rbp+90h]
  int v16; // [rsp+1A0h] [rbp+98h]
  __int16 v17; // [rsp+1A4h] [rbp+9Ch]
  __int64 v18; // [rsp+1A8h] [rbp+A0h]

  v13 = 128LL;
  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign(v14, (char *)&psz, 0LL);
  v16 = 0;
  v17 = 32;
  v18 = 0LL;
  memset_0(&VersionInformation, 0, 0x11CuLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  v2 = 0;
  v3 = 1;
  if ( RtlGetVersion(&VersionInformation) >= 0 )
  {
    v4 = Microsoft::Diagnostics::CWideStringStream::operator<<(&v13, VersionInformation.dwMajorVersion);
    v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v4, (char *)L".");
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<(v5, VersionInformation.dwMinorVersion);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v6, (char *)L".");
    v2 = 1;
  }
  v7 = 0;
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"BuildLabEx",
              v10) >= 0 )
  {
    Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v13, v10);
    v7 = 1;
  }
  if ( a1 != v14 )
    std::wstring::assign(a1, v14, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( !v2 || !v7 )
    v3 = 0;
  if ( v12 >= 8 )
    operator delete(v10[0]);
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  if ( v15 >= 8 )
    operator delete(v14[0]);
  return v3;
}
