/*
 * XREFs of ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     __security_check_cookie
 *     memset_0
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dddS
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Locked_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // r12d
  __int64 v3; // rsi
  __int64 v4; // rbx
  _OWORD *v5; // rax
  unsigned int v6; // r15d
  int v7; // edi
  int *v8; // rcx
  __int64 v9; // rdx
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  struct _WINLOGON_JOB *v18; // [rsp+40h] [rbp-288h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp-280h] BYREF
  int v20; // [rsp+60h] [rbp-268h] BYREF
  char v21; // [rsp+64h] [rbp-264h]
  char v22; // [rsp+68h] [rbp-260h]
  char v23[548]; // [rsp+6Ch] [rbp-25Ch] BYREF

  v18 = 0LL;
  memset_0(&v20, 0, 0x224uLL);
  v2 = 0;
  v3 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v4 = *(_QWORD *)(v3 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(v4 + 16));
  v5 = *(_OWORD **)(v4 + 376);
  if ( v5 )
  {
    v7 = 0;
    v8 = &v20;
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
      WPP_SF_dddS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, 128LL, v20, v22, v21, v23);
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
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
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
      v11 = 47;
      v12 = v7;
LABEL_61:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v12);
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  v12 = v20;
  switch ( v20 )
  {
    case 0:
      goto LABEL_57;
    case 1:
      goto LABEL_37;
    case 2:
LABEL_57:
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 48;
        goto LABEL_61;
      }
      goto LABEL_62;
    case 3:
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      v2 = 1;
      goto LABEL_62;
    case 4:
LABEL_37:
      v19[0] = 0x100000001LL;
      v19[1] = v23;
      v19[2] = 1LL;
      v13 = RunScreenSaver((CSession **)v3, (struct SCREEN_SAVER_DATA *)v19, (_LUID **)&v18);
      if ( v13 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x33u,
            (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
            v13);
        }
      }
      else
      {
        WlStateMachine_Execute_SetContext(a1, v18);
        v14 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C2u);
        if ( v14
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x34u,
            (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
            v14);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v3, 1);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        WaitForJob(v18, 0xFFFFFFFF, v15);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v3);
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
        }
        v16 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v3, 0x12C3u);
        if ( v16
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x36u,
            (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
            v16);
        }
        NotifyScreenSaverStopped((CUser **)v3, 1);
      }
      goto LABEL_62;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 50;
    goto LABEL_61;
  }
LABEL_62:
  CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 0, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v3 + 16));
  if ( v2 )
  {
    AsyncLogoff((PVOID)0x14);
  }
  if ( qword_1400E1430 )
  {
    return (unsigned int)SignalManagerSetSignal(
                           *(PRTL_CRITICAL_SECTION *)qword_1400E1430,
                           0,
                           **(_QWORD **)(qword_1400E1430 + 32),
                           0LL);
  }
  return v6;
}
