/*
 * XREFs of ?ToResetTimeout@@YAKXZ @ 0x140012E60
 * Callers:
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140007230 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011770 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140011AD0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400130F0 (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ToUninitialize@@YAKXZ @ 0x14003EFDC (-ToUninitialize@@YAKXZ.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14004FE1C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400606B0 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068410 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B100 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006B610 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140071EA4 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140072D10 (-ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079C90 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14008475C (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 *     TopCallback @ 0x14008AA30 (TopCallback.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x140097BDC (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140098E44 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

__int64 ToResetTimeout(void)
{
  DWORD v0; // ebx
  CMachine *v1; // rcx
  DWORD LastError; // eax

  v0 = 0;
  RtlEnterCriticalSection(&stru_1400E10F0);
  if ( !phNewTimer )
    goto LABEL_14;
  dword_1400DF990 = -1;
  xmmword_1400E1368 = 0LL;
  qword_1400E1378 = 0LL;
  if ( DeleteTimerQueueTimer(0LL, phNewTimer, 0LL) )
  {
    v1 = WPP_GLOBAL_Control;
LABEL_4:
    if ( v1 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v1 + 7) & 0x400) != 0 && *((_BYTE *)v1 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v1 + 2), 18LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    phNewTimer = 0LL;
    goto LABEL_14;
  }
  LastError = GetLastError();
  v0 = LastError;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, LastError);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v0 == 997 )
    goto LABEL_4;
LABEL_14:
  RtlLeaveCriticalSection(&stru_1400E10F0);
  return v0;
}
