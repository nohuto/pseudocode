/*
 * XREFs of ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030B64
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030A94 (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013950 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z @ 0x1800144E4 (-SetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(
        Microsoft::Diagnostics::CLatencyData *this)
{
  __int64 v2; // [rsp+30h] [rbp-D8h] BYREF
  void *v3[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v4; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v5; // [rsp+50h] [rbp-B8h]
  int v6; // [rsp+58h] [rbp-B0h]
  __int16 v7; // [rsp+5Ch] [rbp-ACh]
  __int64 v8; // [rsp+60h] [rbp-A8h]
  __int64 v9; // [rsp+68h] [rbp-A0h] BYREF
  void *v10[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v11; // [rsp+80h] [rbp-88h]
  unsigned __int64 v12; // [rsp+88h] [rbp-80h]
  int v13; // [rsp+90h] [rbp-78h]
  __int16 v14; // [rsp+94h] [rbp-74h]
  __int64 v15; // [rsp+98h] [rbp-70h]
  __int64 v16; // [rsp+A0h] [rbp-68h] BYREF
  void *v17[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v19; // [rsp+C0h] [rbp-48h]
  int v20; // [rsp+C8h] [rbp-40h]
  __int16 v21; // [rsp+CCh] [rbp-3Ch]
  __int64 v22; // [rsp+D0h] [rbp-38h]
  __int64 v23; // [rsp+D8h] [rbp-30h] BYREF
  void *v24[3]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v25; // [rsp+F8h] [rbp-10h]
  int v26; // [rsp+100h] [rbp-8h]
  __int16 v27; // [rsp+104h] [rbp-4h]
  __int64 v28; // [rsp+108h] [rbp+0h]
  wchar_t Buffer[352]; // [rsp+118h] [rbp+10h] BYREF

  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"LatencyDataLastUploadTime",
    *((_QWORD *)this + 6));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"TriggerCount",
    *((_QWORD *)this + 7));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"RealtimeUploadCount",
    *((_QWORD *)this + 8));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"NormalUploadCount",
    *((_QWORD *)this + 9));
  Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    (const WCHAR *)L"HttpRequestCount",
    *((_QWORD *)this + 10));
  v23 = 128LL;
  v25 = 7LL;
  v24[2] = 0LL;
  LOWORD(v24[0]) = 0;
  std::wstring::assign(v24, (char *)&psz, 0LL);
  v26 = 0;
  v27 = 32;
  v28 = 0LL;
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", *((_QWORD *)this + 11), -2LL) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v23, (char *)Buffer);
  v9 = 128LL;
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  std::wstring::assign(v10, (char *)&psz, 0LL);
  v13 = 0;
  v14 = 32;
  v15 = 0LL;
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", *((_QWORD *)this + 12)) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v9, (char *)Buffer);
  v2 = 128LL;
  v5 = 7LL;
  v4 = 0LL;
  LOWORD(v3[0]) = 0;
  std::wstring::assign(v3, (char *)&psz, 0LL);
  v6 = 0;
  v7 = 32;
  v8 = 0LL;
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", *((_QWORD *)this + 13)) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v2, (char *)Buffer);
  v16 = 128LL;
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  std::wstring::assign(v17, (char *)&psz, 0LL);
  v20 = 0;
  v21 = 32;
  v22 = 0LL;
  if ( swprintf_s(Buffer, 0x15DuLL, L"%f", *((_QWORD *)this + 14)) != -1 )
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v16, (char *)Buffer);
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    (__int64)&psz.Data4[4],
    (const WCHAR *)L"TriggerLatency",
    (const BYTE *)v24);
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    (__int64)&psz.Data4[4],
    (const WCHAR *)L"RealtimeDbLatency",
    (const BYTE *)v10);
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    (__int64)&psz.Data4[4],
    (const WCHAR *)L"NormalDbLatency",
    (const BYTE *)v3);
  Microsoft::Diagnostics::Utils::SetRegistryKeyString(
    (__int64)&psz.Data4[4],
    (const WCHAR *)L"HttpRequestLatency",
    (const BYTE *)v17);
  if ( v19 >= 8 )
    operator delete(v17[0]);
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  if ( v5 >= 8 )
    operator delete(v3[0]);
  v5 = 7LL;
  v4 = 0LL;
  LOWORD(v3[0]) = 0;
  if ( v12 >= 8 )
    operator delete(v10[0]);
  v12 = 7LL;
  v11 = 0LL;
  LOWORD(v10[0]) = 0;
  if ( v25 >= 8 )
    operator delete(v24[0]);
}
