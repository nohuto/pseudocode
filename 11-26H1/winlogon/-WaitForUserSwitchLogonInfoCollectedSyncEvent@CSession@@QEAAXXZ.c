/*
 * XREFs of ?WaitForUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAXXZ @ 0x1400887D0
 * Callers:
 *     ?WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A120 (-WLGeneric_Locked_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079590 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x140085AB4 (--$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z.c)
 */

void __fastcall CSession::WaitForUserSwitchLogonInfoCollectedSyncEvent(CSession *this)
{
  void *v1; // rcx
  int v2; // ebx
  DWORD LastError; // r8d
  DWORD v4; // [rsp+40h] [rbp+8h] BYREF
  DWORD v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = (void *)*((_QWORD *)this + 36);
  if ( v1 )
  {
    v5 = WaitForSingleObject(v1, 0x7530u);
    v2 = v5;
    if ( v5 == -1 )
      LastError = GetLastError();
    else
      LastError = 0;
    v4 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
        v2);
    }
    WinlogonProvider::WaitForUserSwitchLogonInfoCollectedSyncEvent<unsigned long &,unsigned long &>(
      (int *)&v5,
      (int *)&v4);
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
  }
}
