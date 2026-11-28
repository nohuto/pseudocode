/*
 * XREFs of ?IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ @ 0x1804CB308
 * Callers:
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x1804CB448 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 IsPPIAppLaunchHwndCheckEnabled(void)
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  DWORD v3; // [rsp+58h] [rbp+10h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_1807320D4;
  if ( dword_1807320D4 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  v3 = 0;
  v2 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
         L"PPIAppLaunchHwndCheck",
         0x10010u,
         &v3,
         &v4,
         &v2) )
  {
    v0 = 2;
    dword_1807320D4 = 2;
    goto LABEL_7;
  }
  result = 1LL;
  if ( v4 == 1 )
  {
    dword_1807320D4 = 1;
    return result;
  }
  dword_1807320D4 = 2;
  return 0LL;
}
