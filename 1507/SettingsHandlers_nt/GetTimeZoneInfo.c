/*
 * XREFs of GetTimeZoneInfo @ 0x180200A60
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800EA730 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     SetSystemTimeZone @ 0x180200DCC (SetSystemTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ExtractTimeZoneId @ 0x1801FFD20 (ExtractTimeZoneId.c)
 *     GetTimeZoneInfoDetails @ 0x180200368 (GetTimeZoneInfoDetails.c)
 *     GetTimeZoneKey @ 0x18020041C (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180200450 (GetTimeZonesRoot.c)
 *     StringCchLengthW @ 0x180201118 (StringCchLengthW.c)
 */

__int64 __fastcall GetTimeZoneInfo(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  int TimeZonesRoot; // ebx
  int v6; // r8d
  int v7; // eax
  HKEY v9; // [rsp+20h] [rbp-E0h] BYREF
  int v10; // [rsp+28h] [rbp-D8h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[254]; // [rsp+42h] [rbp-BEh] BYREF

  TimeZonesRoot = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
    if ( StringCchLengthW(a1, a2, a3) >= 0 )
    {
      v12 = 0;
      memset_0(v13, 0, sizeof(v13));
      TimeZonesRoot = ExtractTimeZoneId(a1, &v12, v6, 0LL);
      if ( TimeZonesRoot >= 0 )
      {
        TimeZonesRoot = GetTimeZonesRoot(&v9);
        if ( TimeZonesRoot >= 0 )
        {
          TimeZonesRoot = GetTimeZoneKey(v9, (const WCHAR *)&v12, &hKey);
          if ( TimeZonesRoot >= 0 )
          {
            TimeZonesRoot = GetTimeZoneInfoDetails(hKey, &v9);
            if ( TimeZonesRoot >= 0 )
            {
              v7 = v10;
              *(_QWORD *)a2 = v9;
              *(_DWORD *)(a2 + 8) = v7;
            }
            RegCloseKey(hKey);
          }
        }
      }
    }
  }
  return (unsigned int)TimeZonesRoot;
}
