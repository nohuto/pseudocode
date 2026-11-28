/*
 * XREFs of ?_TryKey@CCDBurn@@CAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x1802D014C
 * Callers:
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1802CA6F8 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z @ 0x1802D0068 (-_TryCLSID@CCDBurn@@CAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@H0PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurn::_TryKey(PCWSTR pszMore, __int64 a2, const struct _GUID *a3, void **a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  DWORD pcbData; // [rsp+30h] [rbp-298h] BYREF
  __int128 v11; // [rsp+38h] [rbp-290h] BYREF
  _WORD pvData[40]; // [rsp+50h] [rbp-278h] BYREF
  WCHAR pszPathOut[264]; // [rsp+A0h] [rbp-228h] BYREF

  *a4 = 0LL;
  v5 = PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Extensions",
         pszMore);
  if ( v5 >= 0 )
  {
    pcbData = 78;
    pvData[0] = 0;
    v11 = 0LL;
    if ( !SHRegGetValueFromHKCUHKLM(pszPathOut, L"CLSID", 0xFFFF, 0LL, pvData, &pcbData) )
    {
      if ( (unsigned int)GUIDFromStringW(pvData, &v11) )
        return (unsigned int)CCDBurn::_TryCLSID((__int64)&v11, v6, v7, v8, a4);
    }
  }
  return (unsigned int)v5;
}
