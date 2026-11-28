/*
 * XREFs of ?GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001066C
 * Callers:
 *     ?IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180010824 (-IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18001E26C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetDriveTypeForPath(const WCHAR *lpszFileName)
{
  WCHAR *v2; // rdx
  const WCHAR *v3; // rcx
  const char *v4; // r9
  unsigned int DriveTypeW; // edi
  const WCHAR *v6; // rcx
  const GUID *v7; // r9
  const GUID *v8; // rdx
  const GUID *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  LPWSTR *v12; // rcx
  __int64 v13; // rax
  unsigned int v15; // [rsp+38h] [rbp-39h] BYREF
  LPWSTR lpszVolumePathName[3]; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-19h]
  _BYTE pData[32]; // [rsp+68h] [rbp-9h] BYREF
  const GUID *v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+90h] [rbp+1Fh]
  int v21; // [rsp+94h] [rbp+23h]
  const GUID *v22; // [rsp+98h] [rbp+27h]
  int v23; // [rsp+A0h] [rbp+2Fh]
  int v24; // [rsp+A4h] [rbp+33h]
  unsigned int *v25; // [rsp+A8h] [rbp+37h]
  __int64 v26; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  std::wstring::wstring(lpszVolumePathName, 260LL);
  v2 = (WCHAR *)lpszVolumePathName;
  if ( v17 >= 8 )
    v2 = lpszVolumePathName[0];
  if ( *((_QWORD *)lpszFileName + 3) < 8uLL )
    v3 = lpszFileName;
  else
    v3 = *(const WCHAR **)lpszFileName;
  if ( GetVolumePathNameW(v3, v2, 0x104u) )
  {
    v6 = (const WCHAR *)lpszVolumePathName;
    if ( v17 >= 8 )
      v6 = lpszVolumePathName[0];
    DriveTypeW = GetDriveTypeW(v6);
    v15 = DriveTypeW;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10100000) != 0
      && (TraceLoggingHProvider)((unsigned int)hProvider & 0x10100000) == hProvider )
    {
      if ( *((_QWORD *)lpszFileName + 3) >= 8uLL )
        lpszFileName = *(const WCHAR **)lpszFileName;
      v8 = &psz;
      v9 = &psz;
      LODWORD(v10) = 0;
      if ( lpszFileName )
      {
        v9 = (const GUID *)lpszFileName;
        v10 = -1LL;
        do
          ++v10;
        while ( lpszFileName[v10] );
      }
      v11 = 2 * v10 + 2;
      v19 = v9;
      v12 = lpszVolumePathName;
      if ( v17 >= 8 )
        v12 = (LPWSTR *)lpszVolumePathName[0];
      v20 = v11;
      LODWORD(v13) = 0;
      v21 = 0;
      if ( v12 )
      {
        v8 = (const GUID *)v12;
        v13 = -1LL;
        do
          ++v13;
        while ( *((_WORD *)v12 + v13) );
      }
      v22 = v8;
      v23 = 2 * v13 + 2;
      v25 = &v15;
      v24 = 0;
      v26 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)v12,
        &unk_180110C8D,
        (LPCGUID)0xFFFFFFFFFFFFFFFFLL,
        v7,
        5u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      DriveTypeW = v15;
    }
  }
  else
  {
    DriveTypeW = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                   retaddr,
                   (void *)0xA7C,
                   (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                   v4);
  }
  if ( v17 >= 8 )
    operator delete(lpszVolumePathName[0]);
  return DriveTypeW;
}
