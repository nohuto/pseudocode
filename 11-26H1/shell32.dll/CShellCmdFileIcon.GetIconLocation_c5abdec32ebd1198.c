/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z
 * Callees:
 *     ??$SCFIconPathLoad@AEAKAEA_N@FileExplorerTelemetry@@SAXAEAKAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        unsigned __int16 *a3,
        __int64 a4,
        int *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // rdi
  unsigned __int64 v8; // r15
  int v9; // ebx
  __int64 v10; // rdx
  struct IUnknown *v12; // rdx
  struct IUnknown *v13; // rdx
  char v14[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v15[43]; // [rsp+44h] [rbp-BCh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v6 = (const unsigned __int16 *)((char *)this + 20);
  v8 = (unsigned int)a4;
  if ( !*((_WORD *)this + 10) )
  {
    v9 = -2147467259;
    v10 = 131LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\scffile.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  *a6 = 2;
  *a5 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
  {
    return 2147483658LL;
  }
  v9 = SHGetPrivateProfileString(
         (__int64)L"Shell",
         (__int64)L"IconFile",
         (__int64)a3,
         a4,
         (unsigned __int16 *)&v15[0].Data4[4],
         0x154u,
         (__int64)v6);
  if ( v9 < 0 )
  {
    v10 = 139LL;
    goto LABEL_3;
  }
  PathUnquoteSpacesW((LPWSTR)&v15[0].Data4[4]);
  v15[0].Data1 = -1;
  if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_EnableShellShortcutIconRemotePath) )
  {
    *(_DWORD *)&v15[0].Data2 = -1;
    SHMapUrlToZone(v6, v12, 0x402u, (unsigned int *)&v15[0].Data2);
    if ( *(_DWORD *)&v15[0].Data2 < 3u )
    {
      if ( (int)SHMapUrlToZone((const unsigned __int16 *)&v15[0].Data4[4], v13, 1u, &v15[0].Data1) < 0 )
      {
        v15[0].Data1 = 0;
      }
    }
    else
    {
      SHMapUrlToZoneEx((WCHAR *)&v15[0].Data4[4], v13, 1u, v15);
    }
  }
  v14[0] = 1;
  if ( !v15[0].Data1 || (unsigned int)SHWindowsPolicy((__int64)&POLID_EnableShellShortcutIconRemotePath) )
  {
    *a5 = PathParseIconLocationW((LPWSTR)&v15[0].Data4[4]);
    v9 = StringCchCopyW(a3, v8, (unsigned __int16 *)&v15[0].Data4[4]);
    if ( v9 < 0 )
    {
      v10 = 170LL;
      goto LABEL_3;
    }
    v14[0] = 0;
  }
  FileExplorerTelemetry::SCFIconPathLoad<unsigned long &,bool &>((int *)v15, v14);
  return 0LL;
}
