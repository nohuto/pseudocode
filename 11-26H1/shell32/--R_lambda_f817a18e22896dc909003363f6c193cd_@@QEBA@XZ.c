/*
 * XREFs of ??R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ @ 0x1801A8AC4
 * Callers:
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1801A8A78 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
      (void *)0x195,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)(unsigned int)v2);
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
    return v3;
  }
  else
  {
    **a1 = GetDriveTypeW(ppszPath) == 3;
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
    return 0LL;
  }
}
