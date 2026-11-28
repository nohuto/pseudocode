/*
 * XREFs of ?_GetMachineDefault@@YAJPEAUHKEY__@@W4UCTYPE@@PEBGPEAPEAG@Z @ 0x1802605D8
 * Callers:
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180260CBC (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180260D14 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     SHRegAllocDataW @ 0x1800B1C30 (SHRegAllocDataW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetMachineDefault(HKEY a1, int a2, const unsigned __int16 *a3, LPVOID *a4)
{
  int v5; // ebx
  int v8; // edx
  LSTATUS v9; // eax
  const WCHAR *v10; // r8
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  LSTATUS ValueW; // eax
  __int64 v14; // r8
  HKEY hKey[2]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-248h] BYREF

  v5 = -2147024809;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = RegOpenKeyExW(a1, L"Software\\Classes\\MIME\\Database\\Content Type", 0, 0x20019u, hKey);
        v5 = v9;
        if ( v9 > 0 )
          v5 = (unsigned __int16)v9 | 0x80070000;
        if ( v5 >= 0 )
        {
          v10 = L"CLSID";
          v11 = a3;
          goto LABEL_8;
        }
      }
    }
    else
    {
      v5 = StringCchPrintfW(SubKey, 260LL, L"Software\\Classes\\%s", a3);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v12 = RegOpenKeyExW(a1, SubKey, 0, 0x20019u, hKey);
      v5 = v12;
      if ( v12 > 0 )
        v5 = (unsigned __int16)v12 | 0x80070000;
      if ( v5 >= 0 )
      {
        ValueW = SHRegGetValueW(hKey[0], 0LL, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL);
        v5 = ValueW;
        if ( ValueW > 0 )
          v5 = (unsigned __int16)ValueW | 0x80070000;
        if ( v5 < 0 )
        {
          if ( v5 == -2147024894 )
            v5 = -2147024809;
          goto LABEL_9;
        }
        v10 = 0LL;
        v11 = L"shell\\open\\command";
LABEL_8:
        v5 = SHRegAllocDataW(hKey[0], v11, v10, 2u, a4);
LABEL_9:
        RegCloseKey(hKey[0]);
        return (unsigned int)v5;
      }
      if ( v5 == -2147024894 )
        return (unsigned int)-2147023741;
    }
  }
  else if ( IsFileExtension(a3) )
  {
    v5 = StringCchPrintfW(SubKey, 260LL, L"Software\\Classes\\%s", v14);
    if ( v5 >= 0 )
      return (unsigned int)SHRegAllocDataW(a1, SubKey, 0LL, 2u, a4);
  }
  return (unsigned int)v5;
}
