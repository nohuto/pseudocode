/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1800D094C
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(struct CString *a1, struct CString *a2, struct CString *a3)
{
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  hKey = 0LL;
  if ( a1 )
  {
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &hKey);
    if ( v7 )
    {
      v8 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v8 = v7;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x72u,
          (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids,
          v8);
    }
    else
    {
      UtilRegGetString(hKey, 0LL, (const WCHAR *)L"SystemManufacturer", 0LL, a1, 0, 0);
      if ( a2 )
        UtilRegGetString(hKey, 0LL, (const WCHAR *)L"SystemProductName", 0LL, a2, 0, 0);
      if ( a3 )
        UtilRegGetString(hKey, 0LL, (const WCHAR *)L"BIOSVersion", 0LL, a3, 0, 0);
      v8 = 0;
    }
    if ( hKey )
      RegCloseKey(hKey);
    return v8;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x71u, (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids);
    return 2147942487LL;
  }
}
