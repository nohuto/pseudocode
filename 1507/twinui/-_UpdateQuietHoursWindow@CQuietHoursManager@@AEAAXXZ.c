/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1800B9AE0
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800770F0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x18044A960 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  unsigned __int16 v2; // r9
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // r8
  int v5; // r10d
  bool v6; // cc
  int v7; // r10d
  int v8; // r9d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  v2 = *((_WORD *)this + 80);
  v3 = *((_WORD *)this + 81);
  v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
  if ( v2 == v3 )
  {
    *((_DWORD *)this + 38) = 0;
    return;
  }
  if ( v2 >= v3 )
  {
    if ( v4 >= v2 || v4 < v3 )
    {
      v7 = *((unsigned __int16 *)this + 82);
      if ( v7 >= v3 - v2 + 1440 )
        LOWORD(v7) = v3 - v2 + 1440;
      v6 = (__int16)(v4 - v2 + ((__int16)(v4 - v2) < 0 ? 0x5A0 : 0)) < (__int16)(v3
                                                                               - v2
                                                                               - v7
                                                                               + ((__int16)(v3 - v2 - v7) < 0 ? 0x5A0 : 0));
      goto LABEL_15;
    }
LABEL_4:
    *((_DWORD *)this + 38) = 1;
    return;
  }
  if ( v4 >= v3 || v4 < v2 )
    goto LABEL_4;
  v5 = *((unsigned __int16 *)this + 82);
  if ( v5 >= v3 - v2 )
    LOWORD(v5) = v3 - v2;
  v6 = v4 < v3 - (unsigned __int16)v5;
LABEL_15:
  v8 = 2;
  if ( v6 )
    v8 = 0;
  *((_DWORD *)this + 38) = v8;
}
