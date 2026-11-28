/*
 * XREFs of GetCurrentTimeZoneId @ 0x1801FFDD4
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E9F30 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EA294 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     CheckDstDisabledSetting @ 0x1801FFA38 (CheckDstDisabledSetting.c)
 *     ExtractTimeZoneId @ 0x1801FFD20 (ExtractTimeZoneId.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     memcmp_0 @ 0x180011FA0 (memcmp_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DTZIEqual @ 0x1801FFC20 (DTZIEqual.c)
 *     GetTimeZoneKey @ 0x18020041C (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x180200450 (GetTimeZonesRoot.c)
 *     FindMatchingTimeZone @ 0x180201638 (FindMatchingTimeZone.c)
 */

__int64 __fastcall GetCurrentTimeZoneId(char *a1, unsigned int a2)
{
  __int64 v2; // r14
  int TimeZonesRoot; // ebx
  int v5; // edi
  char *TimeZoneKeyName; // r8
  _TIME_DYNAMIC_ZONE_INFORMATION *p_pTimeZoneInformation; // rdx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  signed int LastError; // eax
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-D8h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v24; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v25[254]; // [rsp+1E2h] [rbp+E2h] BYREF

  v2 = a2;
  pTimeZoneInformation.Bias = 0;
  memset_0(pTimeZoneInformation.StandardName, 0, 0x1ACuLL);
  *(_WORD *)a1 = 0;
  if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
  {
    LastError = GetLastError();
    TimeZonesRoot = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    TimeZonesRoot = GetTimeZonesRoot(&v21);
    if ( TimeZonesRoot >= 0 )
    {
      EnterCriticalSection(&stru_180376090);
      if ( memcmp_0(&pTimeZoneInformation, &unk_1803760B8, 0x1B0uLL)
        && !DTZIEqual((__int64)&pTimeZoneInformation, (__int64)&unk_1803760B8) )
      {
        v24 = 0;
        memset_0(v25, 0, sizeof(v25));
        v5 = 0;
        if ( pTimeZoneInformation.TimeZoneKeyName[0]
          && (TimeZonesRoot = GetTimeZoneKey(v21, pTimeZoneInformation.TimeZoneKeyName, &hKey), TimeZonesRoot >= 0) )
        {
          v5 = 1;
          RegCloseKey(hKey);
        }
        else
        {
          TimeZonesRoot = FindMatchingTimeZone(v21, &v24);
        }
        if ( TimeZonesRoot < 0 )
          goto LABEL_19;
        TimeZoneKeyName = (char *)pTimeZoneInformation.TimeZoneKeyName;
        if ( !v5 )
          TimeZoneKeyName = (char *)&v24;
        TimeZonesRoot = StringCchCopyW((char *)word_180376268, 128LL, TimeZoneKeyName);
        p_pTimeZoneInformation = &pTimeZoneInformation;
        v8 = 3LL;
        dword_180376368 = v5 == 0;
        v9 = &unk_1803760B8;
        do
        {
          v10 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
          *v9 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
          v11 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
          v9[1] = v10;
          v12 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[22];
          v9[2] = v11;
          v13 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[30];
          v9[3] = v12;
          v14 = *(_OWORD *)&p_pTimeZoneInformation->StandardDate.wSecond;
          v9[4] = v13;
          v15 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[4];
          v9[5] = v14;
          v16 = *(_OWORD *)&p_pTimeZoneInformation->DaylightName[12];
          p_pTimeZoneInformation = (_TIME_DYNAMIC_ZONE_INFORMATION *)((char *)p_pTimeZoneInformation + 128);
          v9[6] = v15;
          v9 += 8;
          *(v9 - 1) = v16;
          --v8;
        }
        while ( v8 );
        v17 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[6];
        *v9 = *(_OWORD *)&p_pTimeZoneInformation->Bias;
        v18 = *(_OWORD *)&p_pTimeZoneInformation->StandardName[14];
        v9[1] = v17;
        v9[2] = v18;
      }
      if ( TimeZonesRoot >= 0 )
      {
        TimeZonesRoot = StringCchCopyW(a1, v2, (char *)word_180376268);
        if ( TimeZonesRoot >= 0 )
        {
          if ( dword_180376368 )
            TimeZonesRoot = 262660;
        }
      }
LABEL_19:
      LeaveCriticalSection(&stru_180376090);
    }
  }
  return (unsigned int)TimeZonesRoot;
}
