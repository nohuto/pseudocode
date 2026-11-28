/*
 * XREFs of ?IsOutOfProcPropSheetsEnabled@@YA_NXZ @ 0x18029ABC8
 * Callers:
 *     SHLaunchPropSheet @ 0x18029B698 (SHLaunchPropSheet.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char IsOutOfProcPropSheetsEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+40h] [rbp-28h] BYREF
  DWORD v4; // [rsp+44h] [rbp-24h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_180719688;
  v1 = 1;
  if ( dword_180719688 )
  {
LABEL_7:
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v3 = 0;
  v4 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
         L"OutOfProcPropSheets",
         0x10010u,
         &v3,
         &v5,
         &v4) )
  {
    v0 = 1;
    dword_180719688 = 1;
    goto LABEL_7;
  }
  if ( v5 != 1 )
  {
    dword_180719688 = 2;
    return 0;
  }
  dword_180719688 = 1;
  return v1;
}
