/*
 * XREFs of ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180079DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180079D8C (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x18007A080 (-_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x18007A1B0 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18007A308 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ @ 0x18007A56C (-_GetEffectiveUserPresence@CQuietHoursManager@@AEAA_NXZ.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x18007A58C (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _wcsicmp @ 0x180106F60 (_wcsicmp.c)
 */

__int64 __fastcall CQuietHoursManager::OnMessage(RTL_SRWLOCK *this, int a2, __int64 a3, __int64 a4)
{
  RTL_SRWLOCK *v6; // rdi
  __int64 v8; // rax
  bool EffectiveUserPresence; // al
  CQuietHoursManager *v10; // rcx
  __int64 v11; // rax
  char v12; // cl
  int Ptr_high; // ebx
  unsigned __int16 v14; // dx
  unsigned int Ptr_low; // eax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 == 26 )
  {
    if ( !a3 && a4 && !wcsicmp((const wchar_t *)a4, L"Policy") )
    {
      AcquireSRWLockExclusive(this + 15);
      CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-14], 1);
LABEL_11:
      ReleaseSRWLockExclusive(this + 15);
    }
  }
  else
  {
    v6 = this - 14;
    if ( BYTE5(this[7].Ptr) != 1 )
      return 0LL;
    if ( a2 != 536 )
    {
      if ( a2 != 30 )
        return 0LL;
      AcquireSRWLockExclusive(this + 15);
      if ( LOWORD(this[10].Ptr) != WORD1(this[10].Ptr) )
      {
        CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)v6);
        CQuietHoursManager::_UpdateTimers(v6, 4LL);
        CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)v6);
      }
      goto LABEL_11;
    }
    if ( a3 == 32787 && a4 )
    {
      AcquireSRWLockExclusive(this + 15);
      v8 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v8 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( v8 )
      {
        v11 = *(_QWORD *)a4 - *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1;
        if ( *(_QWORD *)a4 == *(_QWORD *)&GUID_SESSION_USER_PRESENCE.Data1 )
          v11 = *(_QWORD *)(a4 + 8) - *(_QWORD *)GUID_SESSION_USER_PRESENCE.Data4;
        if ( !v11 )
        {
          v12 = *(_BYTE *)(a4 + 20);
          HIBYTE(this[7].Ptr) = v12 == 0;
          if ( !v12 || LOBYTE(this[8].Ptr) )
          {
            Ptr_high = HIDWORD(v6[22].Ptr);
            if ( Ptr_high )
            {
              HIDWORD(v6[22].Ptr) = 0;
              CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)v6);
              if ( Ptr_high == 2 )
              {
                ReleaseSRWLockExclusive(v6 + 29);
                SetThreadpoolTimer((PTP_TIMER)v6[28].Ptr, 0LL, 0, 0);
                WaitForThreadpoolTimerCallbacks((PTP_TIMER)v6[28].Ptr, 1);
                AcquireSRWLockExclusive(v6 + 29);
              }
            }
          }
          else
          {
            SystemTime = 0LL;
            GetLocalTime(&SystemTime);
            v14 = SystemTime.wMinute + 60 * SystemTime.wHour;
            if ( LODWORD(v6[23].Ptr) != 1 )
              goto LABEL_28;
            Ptr_low = LOWORD(v6[24].Ptr);
            if ( v14 >= (unsigned __int16)Ptr_low )
              Ptr_low += 1440;
            if ( (unsigned int)v14 + 2 < Ptr_low )
            {
              HIDWORD(v6[22].Ptr) = 1;
            }
            else
            {
LABEL_28:
              HIDWORD(v6[22].Ptr) = 2;
              CQuietHoursManager::_UpdateTimers(v6, 3LL);
            }
          }
        }
      }
      else
      {
        LOBYTE(this[8].Ptr) = *(_BYTE *)(a4 + 20) != 0;
        EffectiveUserPresence = CQuietHoursManager::_GetEffectiveUserPresence((CQuietHoursManager *)v6);
        CQuietHoursManager::_HandleUserPresenceChange(v10, EffectiveUserPresence);
      }
      goto LABEL_11;
    }
  }
  return 0LL;
}
