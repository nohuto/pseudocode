/*
 * XREFs of ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1800B9B60
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800770F0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x1800771E8 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x18044A960 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateTimers(__int64 a1, int a2)
{
  unsigned __int16 v4; // r14
  int v5; // ebx
  _TP_TIMER *v6; // rcx
  unsigned __int16 v7; // dx
  unsigned __int16 v8; // r8
  int v9; // r9d
  int v10; // ecx
  int v11; // ebx
  _TP_TIMER *v12; // rcx
  int v13; // ebx
  _TP_TIMER *v14; // rcx
  _TP_TIMER *v15; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-18h] BYREF

  GetLocalTime(&SystemTime);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    v5 = *(unsigned __int16 *)(a1 + 160) - v4;
    if ( v5 <= 0 )
      v5 += 1440;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = *(_TP_TIMER **)(a1 + 168);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v5;
    SetThreadpoolTimer(v6, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( a2 == 4 || a2 == 1 )
  {
    v7 = *(_WORD *)(a1 + 162);
    v8 = *(_WORD *)(a1 + 160);
    v9 = *(unsigned __int16 *)(a1 + 164);
    v10 = v7 - v8;
    if ( v8 >= v7 )
    {
      if ( v9 >= v10 + 1440 )
        LOWORD(v9) = v7 - v8 + 1440;
    }
    else if ( v9 >= v10 )
    {
      LOWORD(v9) = v7 - v8;
    }
    v11 = v7 - (unsigned __int16)v9 - v4;
    if ( v11 <= -1440 )
    {
      v11 += 2880;
    }
    else if ( v11 <= 0 )
    {
      v11 += 1440;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v12 = *(_TP_TIMER **)(a1 + 176);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v11;
    SetThreadpoolTimer(v12, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( ((a2 - 2) & 0xFFFFFFFD) == 0 )
  {
    v13 = *(unsigned __int16 *)(a1 + 162) - v4;
    if ( v13 <= 0 )
      v13 += 1440;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v14 = *(_TP_TIMER **)(a1 + 184);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL * v13;
    SetThreadpoolTimer(v14, &SystemTimeAsFileTime, 0, 0x7530u);
  }
  if ( a2 == 3 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = *(_TP_TIMER **)(a1 + 192);
    *(_QWORD *)&SystemTimeAsFileTime += 600000000LL;
    SetThreadpoolTimer(v15, &SystemTimeAsFileTime, 0, 0x7530u);
  }
}
