/*
 * XREFs of IsElevationRequired @ 0x18020C9B0
 * Callers:
 *     ?_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803FFB00 (-_GetIconLocationW@CFSFolderExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     PathIsExe_0 @ 0x180032320 (PathIsExe_0.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     LUAGetUserType @ 0x18057B388 (LUAGetUserType.c)
 *     LUAShouldElevate @ 0x18057B4A4 (LUAShouldElevate.c)
 */

_BOOL8 __fastcall IsElevationRequired(PCWSTR pszPath)
{
  BOOL v2; // ebx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp-20h] BYREF
  int v6; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v7; // [rsp+38h] [rbp-18h] BYREF
  int v8; // [rsp+3Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z((__int64)pszPath, &Shell32_IsElevationRequired_Start, pszPath);
  v2 = 0;
  v7 = 0;
  if ( PathIsExe_0(pszPath) )
  {
    v5 = 0;
    v8 = 6;
    if ( !(unsigned int)CheckElevation(pszPath, &v5, 0LL, &v7, &v8)
      && v7 != 16
      && !(unsigned int)LUAGetUserType(v3, &v5)
      && !(unsigned int)LUAShouldElevate(v5, v7, &v6) )
    {
      v2 = v6 != 0;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v3, &Shell32_IsElevationRequired_Stop, pszPath);
  return v2;
}
