/*
 * XREFs of SignalManagerSetSignal @ 0x140013410
 * Callers:
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140007230 (-WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14000CE10 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000E300 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400109B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011770 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140011AD0 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011F10 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012FA0 (-WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x140015570 (-PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAI.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032D90 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032FF0 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A590 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003D250 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003F670 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14003FA78 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     TopCallout @ 0x140040B24 (TopCallout.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r15
  unsigned int v8; // edi
  DWORD LastError; // eax
  CMachine *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  __int128 *v14; // r12
  __int64 v15; // rcx
  char *LockSemaphore; // rax
  char *v17; // rsi
  _QWORD *v18; // rax
  __int128 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-30h]
  __int64 v22; // [rsp+80h] [rbp+8h]

  v6 = a2;
  v8 = 0;
  v20 = 0LL;
  v21 = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v8 = LastError;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 17LL;
      v12 = LastError;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v12);
      goto LABEL_35;
    }
    goto LABEL_35;
  }
  v13 = 4 * v6;
  v22 = v13;
  ++*(_DWORD *)((char *)CriticalSection[1].OwningThread + v13);
  v14 = &v20;
  if ( a4 )
    v14 = a4;
  if ( (*(_BYTE *)(a3 + 8) & 2) == 0 )
  {
    v15 = 24 * v6;
    LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
    *(_OWORD *)&LockSemaphore[v15] = *v14;
    *(_QWORD *)&LockSemaphore[v15 + 16] = *((_QWORD *)v14 + 2);
LABEL_14:
    *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v15 + 16) = 0LL;
LABEL_15:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        20LL,
        &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
        (unsigned int)v6,
        *(_DWORD *)((char *)CriticalSection[1].OwningThread + v13));
    }
    goto LABEL_35;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18LL,
      &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
      (unsigned int)v6,
      *(_DWORD *)((char *)CriticalSection[1].OwningThread + v13));
    v13 = 4 * v6;
  }
  v15 = 24 * v6;
  v17 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
  if ( *(_DWORD *)((char *)CriticalSection[1].OwningThread + v13) == 1 )
  {
    *(_OWORD *)v17 = *v14;
    *((_QWORD *)v17 + 2) = *((_QWORD *)v14 + 2);
    goto LABEL_14;
  }
  if ( v17 )
  {
    while ( *((_QWORD *)v17 + 2) )
      v17 = (char *)*((_QWORD *)v17 + 2);
  }
  v18 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( v18 )
  {
    *(_OWORD *)v18 = *v14;
    v18[2] = 0LL;
    *((_QWORD *)v17 + 2) = v18;
    v13 = v22;
    goto LABEL_15;
  }
  v8 = 14;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 19LL;
    v12 = 14LL;
    goto LABEL_22;
  }
LABEL_35:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
