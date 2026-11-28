/*
 * XREFs of ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18007A308
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180079D8C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180079DF0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18007A080 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802CDA00 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateTimers(__int64 a1, int a2)
{
  int v4; // r14d
  int v5; // ebx
  int v6; // eax
  _TP_TIMER *v7; // rcx
  int v8; // ebx
  int v9; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // ebx
  _TP_TIMER *v13; // rcx
  int v14; // ebx
  int v15; // eax
  _TP_TIMER *v16; // rcx
  _TP_TIMER *v17; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-30h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-20h] BYREF

  SystemTimeAsFileTime = 0LL;
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v4 = (unsigned __int16)(SystemTime.wMinute + 60 * SystemTime.wHour);
  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    v5 = *(unsigned __int16 *)(a1 + 192) - v4;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = v5 + 1440;
    if ( v5 > 0 )
      v6 = v5;
    v7 = *(_TP_TIMER **)(a1 + 200);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v6;
    SetThreadpoolTimer(v7, &SystemTimeAsFileTime, 0, 0x7530u);
    if ( a2 == 4 )
      goto LABEL_9;
  }
  if ( a2 == 1 )
  {
LABEL_9:
    v8 = *(unsigned __int16 *)(a1 + 194);
    v9 = *(unsigned __int16 *)(a1 + 192);
    v10 = *(unsigned __int16 *)(a1 + 196);
    v11 = v8 - v9;
    if ( (unsigned __int16)v9 >= (unsigned __int16)v8 )
    {
      if ( v10 >= v11 + 1440 )
        LOWORD(v10) = v8 - v9 + 1440;
    }
    else if ( v10 >= v11 )
    {
      LOWORD(v10) = v8 - v9;
    }
    v12 = v8 - (unsigned __int16)v10 - v4;
    if ( v12 > -1440 )
    {
      if ( v12 <= 0 )
        v12 += 1440;
    }
    else
    {
      v12 += 2880;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v13 = *(_TP_TIMER **)(a1 + 208);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v12;
    SetThreadpoolTimer(v13, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( ((a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    v14 = *(unsigned __int16 *)(a1 + 194) - v4;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = v14 + 1440;
    if ( v14 > 0 )
      v15 = v14;
    v16 = *(_TP_TIMER **)(a1 + 216);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v15;
    SetThreadpoolTimer(v16, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( a2 == 3 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v17 = *(_TP_TIMER **)(a1 + 224);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL;
    SetThreadpoolTimer(v17, &SystemTimeAsFileTime, 0, 0x7530u);
  }
}
