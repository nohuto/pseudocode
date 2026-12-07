/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z
 * Callers:
 *     _ConvertTimeHelper
 * Callees:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, __int16 a3)
{
  int v6; // ebp
  int v7; // esi
  struct _TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v9; // eax
  unsigned int v10; // ebx
  struct _TIME_ZONE_INFORMATION *v11; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-F8h] BYREF
  struct _TIME_ZONE_INFORMATION v14; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(&v14, 0, sizeof(v14));
  v6 = a2 & 0xFF00;
  v7 = a3 & 0xFF00;
  if ( v6 == 256 && v7 == 512 )
  {
    UniversalTime = *a1;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)0x100,
                   UniversalTime.wYear,
                   &v14);
    v9 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
    v10 = 0;
  }
  else
  {
    v10 = 0;
    if ( v6 != 512 || v7 != 256 )
    {
      return v10;
    }
    UniversalTime = *a1;
    v11 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
            (CTimeZoneInformationCache_InitOnDemand *)0x100,
            UniversalTime.wYear,
            &v14);
    v9 = TzSpecificLocalTimeToSystemTime(v11, &UniversalTime, a1);
  }
  if ( !v9 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v10;
}
