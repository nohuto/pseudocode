/*
 * XREFs of ??0CLatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030798
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013C3C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180014784 (-GetRegistryKeyDWORD64@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::CLatencyData *__fastcall Microsoft::Diagnostics::CLatencyData::CLatencyData(
        Microsoft::Diagnostics::CLatencyData *this)
{
  const wchar_t *v2; // rcx
  double v3; // xmm0_8
  const wchar_t *v4; // rcx
  double v5; // xmm0_8
  const wchar_t *v6; // rcx
  double v7; // xmm0_8
  const wchar_t *v8; // rcx
  double v9; // xmm0_8
  _OWORD v11[4]; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t *v12[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v13; // [rsp+88h] [rbp-80h]
  unsigned __int64 v14; // [rsp+90h] [rbp-78h]
  wchar_t *v15[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v17; // [rsp+B0h] [rbp-58h]
  wchar_t *v18[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v20; // [rsp+D0h] [rbp-38h]
  wchar_t *String[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+F0h] [rbp-18h]

  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this, 0, 0);
  *((_QWORD *)this + 5) = 864000000000LL;
  *((_QWORD *)this + 6) = 0LL;
  memset_0(v11, 0, sizeof(v11));
  *(_OWORD *)((char *)this + 56) = v11[0];
  *(_OWORD *)((char *)this + 72) = v11[1];
  *(_OWORD *)((char *)this + 88) = v11[2];
  *(_OWORD *)((char *)this + 104) = v11[3];
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 3, 0, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 4, 0, 0);
  *((_WORD *)this + 108) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"LatencyDataLastUploadTime",
    (unsigned __int64 *)this + 6);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"TriggerCount",
    (unsigned __int64 *)this + 7);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"RealtimeUploadCount",
    (unsigned __int64 *)this + 8);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"NormalUploadCount",
    (unsigned __int64 *)this + 9);
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD64(
    (const unsigned __int16 *)&psz.Data4[4],
    L"HttpRequestCount",
    (unsigned __int64 *)this + 10);
  v22 = 7LL;
  String[2] = 0LL;
  LOWORD(String[0]) = 0;
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  v14 = 7LL;
  v13 = 0LL;
  LOWORD(v12[0]) = 0;
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    (const WCHAR *)&psz.Data4[4],
    (const WCHAR *)L"TriggerLatency",
    String);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    (const WCHAR *)&psz.Data4[4],
    (const WCHAR *)L"RealtimeDbLatency",
    v18);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    (const WCHAR *)&psz.Data4[4],
    (const WCHAR *)L"NormalDbLatency",
    v12);
  Microsoft::Diagnostics::Utils::GetRegistryKeyString(
    (const WCHAR *)&psz.Data4[4],
    (const WCHAR *)L"HttpRequestLatency",
    v15);
  v2 = (const wchar_t *)String;
  if ( v22 >= 8 )
    v2 = String[0];
  v3 = _wtof(v2);
  *((double *)this + 11) = v3;
  if ( v3 == 0.0 )
    *((_QWORD *)this + 7) = 0LL;
  v4 = (const wchar_t *)v18;
  if ( v20 >= 8 )
    v4 = v18[0];
  v5 = _wtof(v4);
  *((double *)this + 12) = v5;
  if ( v5 == 0.0 )
    *((_QWORD *)this + 8) = 0LL;
  v6 = (const wchar_t *)v12;
  if ( v14 >= 8 )
    v6 = v12[0];
  v7 = _wtof(v6);
  *((double *)this + 13) = v7;
  if ( v7 == 0.0 )
    *((_QWORD *)this + 9) = 0LL;
  v8 = (const wchar_t *)v15;
  if ( v17 >= 8 )
    v8 = v15[0];
  v9 = _wtof(v8);
  *((double *)this + 14) = v9;
  if ( v9 == 0.0 )
    *((_QWORD *)this + 10) = 0LL;
  if ( v17 >= 8 )
    operator delete(v15[0]);
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v14 >= 8 )
    operator delete(v12[0]);
  v14 = 7LL;
  v13 = 0LL;
  LOWORD(v12[0]) = 0;
  if ( v20 >= 8 )
    operator delete(v18[0]);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  if ( v22 >= 8 )
    operator delete(String[0]);
  return this;
}
