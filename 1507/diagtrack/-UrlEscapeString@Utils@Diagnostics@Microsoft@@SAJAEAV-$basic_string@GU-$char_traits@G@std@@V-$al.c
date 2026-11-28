/*
 * XREFs of ?UrlEscapeString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180017314
 * Callers:
 *     ?GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800242F4 (-GetQueryParameters@CSettingsManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::UrlEscapeString(WCHAR *a1)
{
  const WCHAR *v2; // rbx
  WCHAR *v3; // rdx
  HRESULT v4; // edi
  const GUID *v5; // r8
  const GUID *v6; // r9
  PWSTR *v7; // rax
  WCHAR *v8; // rdx
  const GUID *v9; // rdx
  __int64 v10; // rcx
  PWSTR *v11; // rax
  PWSTR *v12; // r8
  const GUID *v13; // rdx
  const GUID *v14; // r9
  __int64 v15; // rax
  DWORD pcchEscaped; // [rsp+38h] [rbp-39h] BYREF
  HRESULT v18; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h]
  PWSTR pszEscaped[2]; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-19h]
  unsigned __int64 v22; // [rsp+60h] [rbp-11h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  const GUID *v24; // [rsp+88h] [rbp+17h]
  int v25; // [rsp+90h] [rbp+1Fh]
  int v26; // [rsp+94h] [rbp+23h]
  const GUID *v27; // [rsp+98h] [rbp+27h]
  __int64 v28; // [rsp+A0h] [rbp+2Fh]

  v19 = -2LL;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v2 = a1;
  else
    v2 = *(const WCHAR **)a1;
  pcchEscaped = *((_QWORD *)a1 + 2) + 1;
  std::wstring::wstring(pszEscaped, pcchEscaped);
  v3 = (WCHAR *)pszEscaped;
  if ( v22 >= 8 )
    v3 = pszEscaped[0];
  v4 = UrlEscapeW(v2, v3, &pcchEscaped, 0x43000u);
  v18 = v4;
  if ( v4 == -2147467261 )
  {
    if ( pcchEscaped > v21 )
    {
      std::wstring::append(pszEscaped, pcchEscaped - v21, 0);
    }
    else
    {
      v21 = pcchEscaped;
      v7 = pszEscaped;
      if ( v22 >= 8 )
        v7 = (PWSTR *)pszEscaped[0];
      *((_WORD *)v7 + pcchEscaped) = 0;
    }
    v8 = (WCHAR *)pszEscaped;
    if ( v22 >= 8 )
      v8 = pszEscaped[0];
    v4 = UrlEscapeW(v2, v8, &pcchEscaped, 0x43000u);
    v18 = v4;
  }
  if ( v4 >= 0 )
  {
    if ( pcchEscaped > v21 )
    {
      std::wstring::append(pszEscaped, pcchEscaped - v21, 0);
    }
    else
    {
      v21 = pcchEscaped;
      v11 = pszEscaped;
      if ( v22 >= 8 )
        v11 = (PWSTR *)pszEscaped[0];
      *((_WORD *)v11 + pcchEscaped) = 0;
    }
    if ( *((_QWORD *)a1 + 2) != v21 )
    {
      v12 = pszEscaped;
      if ( v22 >= 8 )
        v12 = (PWSTR *)pszEscaped[0];
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x100000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
      {
        v13 = &psz;
        v14 = &psz;
        LODWORD(v15) = 0;
        if ( v2 )
        {
          v14 = (const GUID *)v2;
          v15 = -1LL;
          do
            ++v15;
          while ( v2[v15] );
        }
        v24 = v14;
        v25 = 2 * v15 + 2;
        v26 = 0;
        LODWORD(v15) = 0;
        if ( v12 )
        {
          v13 = (const GUID *)v12;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)v12 + v15) );
        }
        v27 = v13;
        v28 = (unsigned int)(2 * v15 + 2);
        TlgWrite(
          (TraceLoggingHProvider)0xFFFFFFFFFFFFFFFFLL,
          &unk_180110913,
          (LPCGUID)v12,
          v14,
          4u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    std::wstring::operator=(a1, pszEscaped);
    v4 = 0;
  }
  else if ( (unsigned int)dword_180143610 > 2
         && (qword_180143620 & 0x100000) != 0
         && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x100000) == hProvider )
  {
    v9 = &psz;
    v10 = 0LL;
    if ( v2 )
    {
      v9 = (const GUID *)v2;
      v10 = -1LL;
      do
        ++v10;
      while ( v2[v10] );
    }
    v24 = v9;
    v25 = 2 * v10 + 2;
    v26 = 0;
    v27 = (const GUID *)&v18;
    v28 = 4LL;
    TlgWrite((TraceLoggingHProvider)v10, &unk_18011095E, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    v4 = v18;
  }
  if ( v22 >= 8 )
    operator delete(pszEscaped[0]);
  return (unsigned int)v4;
}
