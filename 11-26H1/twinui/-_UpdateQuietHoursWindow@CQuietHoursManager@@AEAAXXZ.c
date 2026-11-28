/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18007A58C
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180079D8C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180079DF0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1802CDA00 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  int v2; // edx
  int v3; // r8d
  unsigned __int16 v4; // r9
  int v5; // r8d
  int v6; // eax
  int v7; // eax
  __int16 v8; // r9
  __int16 v9; // dx
  __int16 v10; // ax
  __int16 v11; // cx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  v2 = *((unsigned __int16 *)this + 97);
  v3 = *((unsigned __int16 *)this + 96);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( (_WORD)v3 == (_WORD)v2 )
  {
    v5 = 0;
    goto LABEL_22;
  }
  if ( (unsigned __int16)v3 < (unsigned __int16)v2 )
  {
    if ( v4 < (unsigned __int16)v2 && v4 >= (unsigned __int16)v3 )
    {
      v6 = *((unsigned __int16 *)this + 98);
      if ( v6 >= v2 - v3 )
        LOWORD(v6) = v2 - v3;
      v5 = 0;
      if ( v4 >= v2 - (unsigned __int16)v6 )
        v5 = 2;
      goto LABEL_22;
    }
LABEL_11:
    v5 = 1;
    goto LABEL_22;
  }
  if ( v4 < (unsigned __int16)v3 && v4 >= (unsigned __int16)v2 )
    goto LABEL_11;
  v7 = *((unsigned __int16 *)this + 98);
  if ( v7 >= v2 - v3 + 1440 )
    LOWORD(v7) = v2 - v3 + 1440;
  v8 = v4 - v3;
  v9 = v2 - v7 - v3;
  v5 = 0;
  v10 = v8 + 1440;
  v11 = v9 + 1440;
  if ( v9 >= 0 )
    v11 = v9;
  if ( v8 >= 0 )
    v10 = v8;
  if ( v10 >= v11 )
    v5 = 2;
LABEL_22:
  *((_DWORD *)this + 46) = v5;
}
