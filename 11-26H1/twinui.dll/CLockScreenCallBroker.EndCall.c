/*
 * XREFs of ?EndCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@U_FILETIME@@@Z
 * Callers:
 *     ?OnMessage@CLockScreenCallBroker@@UEAAJI_K_J@Z
 * Callees:
 *     ?_SetDeferralTimer@CLockScreenCallBroker@@AEAAXU_FILETIME@@@Z
 *     ?_ValidateConnectionGuid@CLockScreenCallBroker@@AEBA_NAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0jqq_EventWriteTransfer
 */

__int64 __fastcall CLockScreenCallBroker::EndCall(HWND *this, const struct _GUID *a2, struct _FILETIME a3)
{
  unsigned int v6; // esi
  __int64 v7; // rcx
  DWORD dwHighDateTime; // [rsp+64h] [rbp+1Ch]

  dwHighDateTime = a3.dwHighDateTime;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0jqq_EventWriteTransfer(
      (__int64)this,
      &LockScreenCallBroker_EndCall_Start,
      (__int64)a2,
      a3.dwHighDateTime,
      a3.dwLowDateTime);
  }
  v6 = 0;
  if ( CLockScreenCallBroker::_ValidateConnectionGuid((CLockScreenCallBroker *)(this - 3), a2) )
  {
    CLockScreenCallBroker::_SetDeferralTimer(this - 3, a3);
    v7 = (__int64)this[41];
    if ( v7 )
    {
      *((_BYTE *)this + 224) = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7 + 48LL))(
             v7,
             a3.dwLowDateTime + ((unsigned __int64)dwHighDateTime << 32));
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0jqq_EventWriteTransfer(
      v7,
      &LockScreenCallBroker_EndCall_Stop,
      (__int64)a2,
      dwHighDateTime,
      a3.dwLowDateTime);
  }
  return v6;
}
