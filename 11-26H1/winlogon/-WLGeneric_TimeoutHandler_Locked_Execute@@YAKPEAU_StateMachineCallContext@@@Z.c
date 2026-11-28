/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027E40
 * Callers:
 *     <none>
 * Callees:
 *     SignalManagerSetSignal @ 0x140013410 (SignalManagerSetSignal.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140028348 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14002E0D0 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037560 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8 (-AsyncLogoff@@YAKK@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041B30 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140052718 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140065558 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_dddS @ 0x1400891F4 (WPP_SF_dddS.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r12d
  __int64 v3; // rsi
  __int64 v4; // rbx
  _OWORD *v5; // rax
  unsigned int v6; // r15d
  unsigned int v7; // edi
  unsigned int *v8; // rcx
  __int64 v9; // rdx
  CMachine *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  struct _WINLOGON_JOB *v17; // [rsp+40h] [rbp-288h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-280h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-268h] BYREF
  char v20; // [rsp+64h] [rbp-264h]
  char v21; // [rsp+68h] [rbp-260h]
  _BYTE v22[548]; // [rsp+6Ch] [rbp-25Ch] BYREF

  v17 = 0LL;
  memset_0(&v19, 0, 0x224uLL);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v4 = *(_QWORD *)(v3 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v5 = *(_OWORD **)(v4 + 376);
  if ( v5 )
  {
    v7 = 0;
    v8 = &v19;
    v9 = 4LL;
    do
    {
      *(_OWORD *)v8 = *v5;
      *((_OWORD *)v8 + 1) = v5[1];
      *((_OWORD *)v8 + 2) = v5[2];
      *((_OWORD *)v8 + 3) = v5[3];
      *((_OWORD *)v8 + 4) = v5[4];
      *((_OWORD *)v8 + 5) = v5[5];
      *((_OWORD *)v8 + 6) = v5[6];
      *((_OWORD *)v8 + 7) = v5[7];
      v8 += 32;
      v5 += 8;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v8 = *v5;
    *((_OWORD *)v8 + 1) = v5[1];
    v8[8] = *((_DWORD *)v5 + 8);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddS(*((_QWORD *)WPP_GLOBAL_Control + 2), 95, 128, v19, v21, v20, (__int64)v22);
    }
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
    v6 = 13;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    v6 = 13;
    v7 = 13;
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  }
  if ( v7 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 47LL;
      v12 = v7;
LABEL_61:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v12);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  v12 = v19;
  switch ( v19 )
  {
    case 0u:
      goto LABEL_57;
    case 1u:
      goto LABEL_37;
    case 2u:
LABEL_57:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 48LL;
        goto LABEL_61;
      }
      goto LABEL_62;
    case 3u:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      v2 = 1;
      goto LABEL_62;
    case 4u:
LABEL_37:
      v18[0] = 0x100000001LL;
      v18[1] = v22;
      v18[2] = 1LL;
      v13 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v3, (struct SCREEN_SAVER_DATA *)v18, &v17);
      if ( v13 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v13);
        }
      }
      else
      {
        WlStateMachine_Execute_SetContext(a1, v17);
        v14 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u);
        if ( v14
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v14);
        }
        NotifyScreenSaverStarted((struct _WLSM_GLOBAL_CONTEXT *)v3, 1);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        WaitForJob(v17, 0xFFFFFFFF);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        }
        v15 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u);
        if ( v15
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 54LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v15);
        }
        NotifyScreenSaverStopped((struct _WLSM_GLOBAL_CONTEXT *)v3, 1);
      }
      goto LABEL_62;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 50LL;
    goto LABEL_61;
  }
LABEL_62:
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0LL, 0LL, 0LL, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  if ( v2 )
    AsyncLogoff((PVOID)0x14);
  if ( qword_1400E1430 )
    return (unsigned int)SignalManagerSetSignal(
                           *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
                           0,
                           **(_QWORD **)(qword_1400E1430 + 32),
                           0LL);
  return v6;
}
