/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18007A080
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180079DF0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18007A1B0 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18007A308 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, char a2)
{
  int v3; // ebx
  unsigned __int16 v4; // dx
  unsigned int v5; // eax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v3 = *((_DWORD *)this + 45);
    if ( v3 )
    {
      *((_DWORD *)this + 45) = 0;
      CQuietHoursManager::_EvaluatePolicy(this);
      if ( v3 == 2 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
        SetThreadpoolTimer(*((PTP_TIMER *)this + 28), 0LL, 0, 0);
        WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 28), 1);
        AcquireSRWLockExclusive((PSRWLOCK)this + 29);
      }
    }
  }
  else
  {
    SystemTime = 0LL;
    GetLocalTime(&SystemTime);
    v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
    if ( *((_DWORD *)this + 46) != 1 )
      goto LABEL_6;
    v5 = *((unsigned __int16 *)this + 96);
    if ( v4 >= (unsigned __int16)v5 )
      v5 += 1440;
    if ( (unsigned int)v4 + 2 < v5 )
    {
      *((_DWORD *)this + 45) = 1;
    }
    else
    {
LABEL_6:
      *((_DWORD *)this + 45) = 2;
      CQuietHoursManager::_UpdateTimers(this, 3LL);
    }
  }
}
