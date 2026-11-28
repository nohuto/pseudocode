/*
 * XREFs of ?AddFileToReport@CWERLoggerPhone@Diagnostics@Microsoft@@MEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800BCE60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800053AC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800BD080 (-FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CWERLoggerPhone::AddFileToReport(__int64 a1, void *a2, const wchar_t *a3)
{
  DWORD v5; // edi
  const wchar_t *v6; // rdx
  const wchar_t *v7; // rcx
  wchar_t **v8; // rdx
  const char *v9; // r9
  wchar_t **v10; // rdx
  HRESULT v11; // eax
  wchar_t **v12; // rax
  const GUID *v13; // rdx
  const GUID *v14; // r8
  __int64 v15; // rcx
  wchar_t **v16; // rcx
  __int64 v17; // rax
  HRESULT v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 v19; // [rsp+40h] [rbp-51h]
  wchar_t *String1[3]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-31h]
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  const GUID *v23; // [rsp+88h] [rbp-9h]
  int v24; // [rsp+90h] [rbp-1h]
  int v25; // [rsp+94h] [rbp+3h]
  const GUID *v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+A0h] [rbp+Fh]
  int v28; // [rsp+A4h] [rbp+13h]
  const char *v29; // [rsp+A8h] [rbp+17h]
  __int64 v30; // [rsp+B0h] [rbp+1Fh]
  HRESULT *v31; // [rsp+B8h] [rbp+27h]
  __int64 v32; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v19 = -2LL;
  Microsoft::Diagnostics::CWERLoggerPhone::FormatFlatFile(a1, String1);
  v5 = 1;
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v6 = a3;
  else
    v6 = *(const wchar_t **)a3;
  v7 = (const wchar_t *)String1;
  if ( v21 >= 8 )
    v7 = String1[0];
  if ( _wcsicmp(v7, v6) )
  {
    v8 = String1;
    if ( v21 >= 8 )
      v8 = (wchar_t **)String1[0];
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const wchar_t **)a3;
    if ( !CopyFileW((LPCWSTR)a3, (LPCWSTR)v8, 1) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x66,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\werloggerphone.cpp",
        v9);
      __debugbreak();
    }
  }
  else
  {
    v5 = 0;
  }
  v10 = String1;
  if ( v21 >= 8 )
    v10 = (wchar_t **)String1[0];
  v11 = WerReportAddFile(a2, (PCWSTR)v10, WerFileTypeOther, v5);
  v18 = v11;
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    v12 = String1;
    if ( v21 >= 8 )
      v12 = (wchar_t **)String1[0];
    v13 = &psz;
    v14 = &psz;
    LODWORD(v15) = 0;
    if ( v12 )
    {
      v14 = (const GUID *)v12;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v12 + v15) );
    }
    v23 = v14;
    v24 = 2 * v15 + 2;
    v25 = 0;
    v16 = String1;
    if ( v21 >= 8 )
      v16 = (wchar_t **)String1[0];
    LODWORD(v17) = 0;
    if ( v16 )
    {
      v13 = (const GUID *)v16;
      v17 = -1LL;
      do
        ++v17;
      while ( *((_WORD *)v16 + v17) );
    }
    v26 = v13;
    v27 = 2 * v17 + 2;
    v28 = 0;
    v29 = "Phone";
    v30 = 6LL;
    v31 = &v18;
    v32 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)6,
      &unk_180113338,
      v14,
      (LPCGUID)0xFFFFFFFFFFFFFFFFLL,
      6u,
      (EVENT_DATA_DESCRIPTOR *)pData);
    v11 = v18;
  }
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      120LL,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\werloggerphone.cpp",
      (const char *)(unsigned int)v11);
  if ( v21 >= 8 )
    operator delete(String1[0]);
}
