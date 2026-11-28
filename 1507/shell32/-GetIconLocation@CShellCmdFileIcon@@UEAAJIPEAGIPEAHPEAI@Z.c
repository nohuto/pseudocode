/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180308F70
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z @ 0x180308EE0 (-GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetPrivateProfileString @ 0x1804E4A80 (SHGetPrivateProfileString.c)
 *     SHMapUrlToZone @ 0x1804FC650 (SHMapUrlToZone.c)
 *     SHMapUrlToZoneEx @ 0x1804FC73C (SHMapUrlToZoneEx.c)
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  char *v6; // rbx
  __int64 v8; // r14
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  int v14; // edx
  unsigned __int64 v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR sz[344]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = (char *)this + 20;
  v8 = a4;
  if ( !*((_WORD *)this + 10) )
    return 2147500037LL;
  *a6 = 2;
  *a5 = 0;
  *(_WORD *)a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  LODWORD(v15) = 340;
  result = SHGetPrivateProfileString((int)L"Shell", (int)L"IconFile", (int)&pvParam, (BOOL)sz, v15, (__int64)this + 20);
  if ( (int)result >= 0 )
  {
    PathUnquoteSpacesW(sz);
    v16 = -1;
    if ( !(unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
    {
      v17[0] = -1;
      SHMapUrlToZone(v6, v10, 1026LL, v17);
      if ( v17[0] < 3 )
      {
        v13 = SHMapUrlToZone(sz, v11, 1LL, &v16);
        v14 = v16;
        if ( v13 < 0 )
          v14 = 0;
        v16 = v14;
      }
      else
      {
        SHMapUrlToZoneEx(sz, v11, v12, &v16);
      }
    }
    if ( v16 && !(unsigned int)SHWindowsPolicy(&POLID_EnableShellShortcutIconRemotePath) )
      return 0LL;
    *a5 = PathParseIconLocationW(sz);
    result = StringCchCopyW(a3, v8, (char *)sz);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
