/*
 * XREFs of ?GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800104A4
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180010824 (-IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetFileSystemFlags(
        const WCHAR *lpszFileName,
        LPDWORD lpFileSystemFlags)
{
  WCHAR *v4; // rdx
  const WCHAR *v5; // rcx
  const char *v6; // r9
  unsigned int LastErrorPreRelease; // ebx
  __int64 v8; // rdx
  const WCHAR *v9; // rcx
  const GUID *v10; // rdx
  const GUID *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  LPWSTR *v14; // rcx
  __int64 v15; // rax
  LPWSTR lpszVolumePathName[3]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-21h]
  _BYTE v19[32]; // [rsp+60h] [rbp-19h] BYREF
  const GUID *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  const GUID *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  LPDWORD v26; // [rsp+A0h] [rbp+27h]
  __int64 v27; // [rsp+A8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring(lpszVolumePathName, 260LL);
  v4 = (WCHAR *)lpszVolumePathName;
  if ( v18 >= 8 )
    v4 = lpszVolumePathName[0];
  if ( *((_QWORD *)lpszFileName + 3) < 8uLL )
    v5 = lpszFileName;
  else
    v5 = *(const WCHAR **)lpszFileName;
  LastErrorPreRelease = 0;
  if ( !GetVolumePathNameW(v5, v4, 0x104u) )
  {
    v8 = 2648LL;
LABEL_12:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v8,
                            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                            v6);
    goto LABEL_27;
  }
  v9 = (const WCHAR *)lpszVolumePathName;
  if ( v18 >= 8 )
    v9 = lpszVolumePathName[0];
  if ( !GetVolumeInformationW(v9, 0LL, 0, 0LL, 0LL, lpFileSystemFlags, 0LL, 0) )
  {
    v8 = 2658LL;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x10100000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x10100000) == hProvider )
  {
    if ( *((_QWORD *)lpszFileName + 3) >= 8uLL )
      lpszFileName = *(const WCHAR **)lpszFileName;
    v10 = &psz;
    v11 = &psz;
    LODWORD(v12) = 0;
    if ( lpszFileName )
    {
      v11 = (const GUID *)lpszFileName;
      v12 = -1LL;
      do
        ++v12;
      while ( lpszFileName[v12] );
    }
    v13 = 2 * v12 + 2;
    v20 = v11;
    v14 = lpszVolumePathName;
    if ( v18 >= 8 )
      v14 = (LPWSTR *)lpszVolumePathName[0];
    v21 = v13;
    LODWORD(v15) = 0;
    v22 = 0;
    if ( v14 )
    {
      v10 = (const GUID *)v14;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) );
    }
    v23 = v10;
    v24 = 2 * v15 + 2;
    v25 = 0;
    v26 = lpFileSystemFlags;
    v27 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)v14,
      &unk_180110CDD,
      (LPCGUID)0xFFFFFFFFFFFFFFFFLL,
      (LPCGUID)v6,
      5u,
      (EVENT_DATA_DESCRIPTOR *)v19);
  }
LABEL_27:
  if ( v18 >= 8 )
    operator delete(lpszVolumePathName[0]);
  return LastErrorPreRelease;
}
