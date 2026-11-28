/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140039900
 * Callers:
 *     ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14002CC48 (-TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z.c)
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x140051B14 (-SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ.c)
 *     ?EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ @ 0x140051BC8 (-EnterPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ.c)
 *     ?SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ @ 0x140051C7C (-SkipPostOOBEWorkBecauseUserIsAbsent@WinlogonProvider@@SAXXZ.c)
 *     ?WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005D8C8 (-WlAccessibilityOnCtrlWinEnter@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005DDEC (-WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ @ 0x14008679C (-CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ.c)
 *     ?ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ @ 0x140086824 (-ExitPerformPostOOBEWorkIfNecessaryFunction@WinlogonProvider@@SAXXZ.c)
 *     ?InitializeDeviceEncryption@WinlogonProvider@@SAXXZ @ 0x1400876B0 (-InitializeDeviceEncryption@WinlogonProvider@@SAXXZ.c)
 *     ?NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ @ 0x140087938 (-NotDefaultUserOrAuditModeSoCheckIfOOBEComplete@WinlogonProvider@@SAXXZ.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140087A28 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140090298 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x140090320 (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14009333C (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ @ 0x14009A3B4 (-DisconnectCandidateUserSessionOnInactivity@WinlogonProvider@@SAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v8; // [rsp+50h] [rbp-30h]
  int v9; // [rsp+54h] [rbp-2Ch]
  unsigned __int8 *v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  __int64 v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v13 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v14 = 8LL;
  v8 = *UserData;
  v11 = *(unsigned __int16 *)(a2 + 11);
  v10 = a2 + 11;
  v9 = 2;
  v12 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
