/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z @ 0x18037B590
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z @ 0x18037B6D0 (-OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z @ 0x18037BEDC (-_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z.c)
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z @ 0x18037BF54 (-_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z.c)
 *     Template_jqq @ 0x18037C0E0 (Template_jqq.c)
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(
        CLockScreenCallBroker *this,
        const struct _GUID *a2,
        struct _FILETIME a3)
{
  unsigned int v5; // edi
  int v6; // ecx
  struct _FILETIME v7; // r10
  unsigned __int64 v8; // rbx
  __int64 v9; // r14

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000000LL) != 0 )
    Template_jqq(
      (_DWORD)this,
      (unsigned int)&LockScreenCallBroker_EndCall_Start,
      (_DWORD)a2,
      a3.dwHighDateTime,
      a3.dwLowDateTime);
  v5 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)((char *)this - 16), a2) )
  {
    v8 = v7.dwLowDateTime + ((unsigned __int64)a3.dwHighDateTime << 32);
    CLockScreenCallBroker::_SetDeferralTimer((CLockScreenCallBroker *)((char *)this - 16), v7);
    v9 = *((_QWORD *)this + 38);
    if ( v9 )
    {
      *((_BYTE *)this + 200) = 1;
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v9 + 48LL))(v9, v8);
    }
    LOBYTE(v7.dwLowDateTime) = a3.dwLowDateTime;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000000LL) != 0 )
    Template_jqq(v6, (unsigned int)&LockScreenCallBroker_EndCall_Stop, (_DWORD)a2, a3.dwHighDateTime, v7.dwLowDateTime);
  return v5;
}
