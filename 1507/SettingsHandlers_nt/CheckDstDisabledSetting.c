/*
 * XREFs of CheckDstDisabledSetting @ 0x1801FFA38
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E9F30 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EA294 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ExtractTimeZoneId @ 0x1801FFD20 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     GetCurrentTimeZoneId @ 0x1801FFDD4 (GetCurrentTimeZoneId.c)
 *     GetDWordRegValue @ 0x18020002C (GetDWordRegValue.c)
 */

__int64 __fastcall CheckDstDisabledSetting(_DWORD *a1)
{
  int v2; // edi
  HKEY v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rax
  int CurrentTimeZoneId; // eax
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+38h] [rbp-C8h]
  _TIME_ZONE_INFORMATION TimeZoneInformation; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v13; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v14[254]; // [rsp+102h] [rbp+2h] BYREF

  *a1 = 0;
  v2 = 0;
  v3 = hKey;
  if ( !hKey )
  {
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation",
           0,
           0x20019u,
           &hKey) )
    {
      return (unsigned int)-2147220989;
    }
    v3 = hKey;
  }
  v4 = 0;
  if ( (unsigned int)GetDWordRegValue(v3, L"DynamicDaylightTimeDisabled", &v10) )
  {
    if ( !v10 )
      return v4;
    v2 = 2;
  }
  if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
  {
    v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear;
    if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == *(_QWORD *)&TimeZoneInformation.DaylightDate.wYear )
      v5 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *(_QWORD *)&TimeZoneInformation.DaylightDate.wHour;
    if ( !v5 )
    {
      v13 = 0;
      memset_0(v14, 0, sizeof(v14));
      CurrentTimeZoneId = GetCurrentTimeZoneId(&v13, 0x80uLL);
      v4 = CurrentTimeZoneId;
      if ( CurrentTimeZoneId >= 0 )
      {
        v11 = 0uLL;
        if ( CurrentTimeZoneId == 262660 )
        {
          v7 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - v11;
          if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == (_QWORD)v11 )
            v7 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *((_QWORD *)&v11 + 1);
          if ( !v7 )
            return v4;
LABEL_22:
          *a1 = 1;
          return v4;
        }
        if ( v2 == 2 )
        {
          v8 = *(_QWORD *)&TimeZoneInformation.StandardDate.wYear - v11;
          if ( *(_QWORD *)&TimeZoneInformation.StandardDate.wYear == (_QWORD)v11 )
            v8 = *(_QWORD *)&TimeZoneInformation.StandardDate.wHour - *((_QWORD *)&v11 + 1);
          if ( !v8 )
            goto LABEL_22;
        }
      }
    }
  }
  return v4;
}
