/*
 * XREFs of EnumTimeZones @ 0x1802008AC
 * Callers:
 *     ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E93D4 (-Initialize@CTimeZoneLogicSingleton@@QEAAJXZ.c)
 *     GetOfficialTimeZoneName @ 0x180200234 (GetOfficialTimeZoneName.c)
 *     FindMatchingTimeZone @ 0x180201638 (FindMatchingTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     GetTimeZonesRoot @ 0x180200450 (GetTimeZonesRoot.c)
 */

__int64 __fastcall EnumTimeZones(__int64 (__fastcall *a1)(WCHAR *, __int64), __int64 a2)
{
  int TimeZonesRoot; // ebx
  DWORD v5; // edi
  LSTATUS v6; // ecx
  int v7; // eax
  DWORD cchName; // [rsp+40h] [rbp-138h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-130h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-128h] BYREF

  TimeZonesRoot = -2147024809;
  if ( a1 )
  {
    TimeZonesRoot = GetTimeZonesRoot(&hKey);
    if ( TimeZonesRoot >= 0 )
    {
      v5 = 0;
      cchName = 128;
      do
      {
        v6 = RegEnumKeyExW(hKey, v5, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v6 )
        {
          v7 = 0;
          if ( v6 == 259 && v5 )
            return (unsigned int)TimeZonesRoot;
          TimeZonesRoot = -2147467259;
        }
        else
        {
          v7 = a1(Name, a2);
          ++v5;
          cchName = 128;
        }
      }
      while ( v7 );
    }
  }
  return (unsigned int)TimeZonesRoot;
}
