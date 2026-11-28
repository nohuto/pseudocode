/*
 * XREFs of ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1800D1874
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800D030C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?GetRandomNumber@CTpUtils@@CA_K_K@Z @ 0x1800D1660 (-GetRandomNumber@CTpUtils@@CA_K_K@Z.c)
 */

__int64 __fastcall CTpUtils::CreateAndStoreSampleNumber(unsigned int *a1)
{
  unsigned int DWORD; // eax
  __int64 result; // rax
  LSTATUS v4; // eax
  int v5; // ecx
  LSTATUS v6; // ebx
  REGSAM samDesired; // [rsp+28h] [rbp-30h]
  unsigned int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  *a1 = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\TelemetryClient",
            L"TelemetrySampleNumber",
            0,
            0LL,
            samDesired);
  Data = DWORD;
  if ( DWORD )
    goto LABEL_13;
  Data = (unsigned int)CTpUtils::GetRandomNumber(0x5F5E100uLL) % 0x5F5E101;
  if ( !Data )
    return 2147500037LL;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TelemetryClient", 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  v5 = v4;
  if ( v4 )
  {
    result = (unsigned __int16)v4 | 0x80070000;
    if ( v5 <= 0 )
      return (unsigned int)v5;
    return result;
  }
  v6 = RegSetValueExW(hKey, L"TelemetrySampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
  RegCloseKey(hKey);
  if ( !v6 )
  {
    DWORD = Data;
LABEL_13:
    *a1 = DWORD;
    return 0LL;
  }
  result = (unsigned __int16)v6 | 0x80070000;
  if ( v6 <= 0 )
    return (unsigned int)v6;
  return result;
}
