/*
 * XREFs of ?RegGetVersion@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18008ACF0
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18008B630 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall RegGetVersion(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  LSTATUS ValueW; // eax
  bool v5; // zf
  HKEY hkey; // [rsp+40h] [rbp-28h] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-1Ch] BYREF

  hkey = 0LL;
  v3 = 1;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hkey) )
  {
    pvData = 0;
    pcbData = 4;
    v3 = -2147467258;
    ValueW = RegGetValueW(hkey, 0LL, L"Version", 0x10u, 0LL, &pvData, &pcbData);
    v5 = ValueW == 0;
    if ( ValueW > 0 )
      v5 = 0;
    if ( v5 )
    {
      if ( pvData == 5 )
      {
        v3 = 0;
      }
      else if ( pvData > 5 )
      {
        v3 = -2147467259;
      }
    }
    RegCloseKey(hkey);
  }
  return v3;
}
