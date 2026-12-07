/*
 * XREFs of ??R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ
 * Callers:
 *     ?IsDesktopOnFixedDrive@@YA_NXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall _lambda_f817a18e22896dc909003363f6c193cd_::operator()(bool **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppszPath = 0LL;
  v2 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      405LL,
      (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)(unsigned int)v2);
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
    }
    return v3;
  }
  else
  {
    **a1 = GetDriveTypeW(ppszPath) == 3;
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
    }
    return 0LL;
  }
}
