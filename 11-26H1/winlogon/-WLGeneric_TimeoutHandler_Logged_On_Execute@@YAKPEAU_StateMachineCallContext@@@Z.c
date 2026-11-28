/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028C40
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A000 (-WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14002E0D0 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140037560 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8 (-AsyncLogoff@@YAKK@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140041B30 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14004F29C (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140052718 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x140052D04 (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140065558 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_dddS @ 0x1400891F4 (WPP_SF_dddS.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // esi
  int v3; // r12d
  int v4; // r15d
  CSession **v5; // rdi
  CSession *v6; // rax
  CSession *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // r14
  int v9; // r8d
  _OWORD *v10; // rax
  unsigned int v11; // ebx
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  int v14; // r13d
  unsigned __int16 *v15; // rax
  unsigned int v16; // ebx
  struct _WINLOGON_JOB *v17; // rbx
  DWORD v18; // ebx
  unsigned int v19; // eax
  struct _WINLOGON_JOB *v20; // rbx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  CSession *v24; // rcx
  unsigned int v25; // eax
  CSession *v26; // rbx
  HDESK v27; // rcx
  struct _StateMachineSignalData *v29; // rdx
  __int64 v30; // rcx
  int v31; // [rsp+40h] [rbp-2D8h]
  DWORD TickCount; // [rsp+48h] [rbp-2D0h] BYREF
  DWORD v33; // [rsp+4Ch] [rbp-2CCh]
  struct _WINLOGON_JOB *v34; // [rsp+50h] [rbp-2C8h] BYREF
  int v35; // [rsp+58h] [rbp-2C0h]
  __int64 v36; // [rsp+60h] [rbp-2B8h] BYREF
  _QWORD v37[2]; // [rsp+68h] [rbp-2B0h] BYREF
  _DWORD v38[2]; // [rsp+78h] [rbp-2A0h] BYREF
  _BYTE *v39; // [rsp+80h] [rbp-298h]
  __int64 v40; // [rsp+88h] [rbp-290h]
  int v41; // [rsp+90h] [rbp-288h]
  __int128 v42; // [rsp+98h] [rbp-280h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-270h]
  unsigned int v44; // [rsp+B0h] [rbp-268h] BYREF
  int v45; // [rsp+B4h] [rbp-264h]
  int v46; // [rsp+B8h] [rbp-260h]
  _BYTE v47[548]; // [rsp+BCh] [rbp-25Ch] BYREF

  v34 = 0LL;
  v2 = 12;
  v42 = 0LL;
  v43 = 0LL;
  memset_0(&v44, 0, 0x224uLL);
  TickCount = 0;
  v33 = 0;
  v3 = 0;
  v4 = 0;
  v31 = 0;
  v5 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v6 = v5[2];
  if ( !*((_BYTE *)v6 + 425) )
  {
    *((_WORD *)v6 + 212) = 257;
    CSession::SetInputDesktopForLockScreenCaptured(v5[2], 0);
    CSession::CaptureInputDesktopForLockScreen(v5[2]);
  }
  v7 = v5[2];
  v8 = (_RTL_CRITICAL_SECTION *)((char *)v7 + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)v7 + 16));
  v10 = (_OWORD *)*((_QWORD *)v7 + 47);
  if ( v10 )
  {
    v11 = 0;
    v12 = &v44;
    v13 = 4LL;
    do
    {
      *(_OWORD *)v12 = *v10;
      *((_OWORD *)v12 + 1) = v10[1];
      *((_OWORD *)v12 + 2) = v10[2];
      *((_OWORD *)v12 + 3) = v10[3];
      *((_OWORD *)v12 + 4) = v10[4];
      *((_OWORD *)v12 + 5) = v10[5];
      *((_OWORD *)v12 + 6) = v10[6];
      *((_OWORD *)v12 + 7) = v10[7];
      v12 += 32;
      v10 += 8;
      --v13;
    }
    while ( v13 );
    *(_OWORD *)v12 = *v10;
    *((_OWORD *)v12 + 1) = v10[1];
    v12[8] = *((_DWORD *)v10 + 8);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dddS(*((_QWORD *)WPP_GLOBAL_Control + 2), 95, v9, v44, v46, v45, (__int64)v47);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    v11 = 13;
  }
  RtlLeaveCriticalSection(v8);
  DWORD2(v42) = 2;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v11);
    }
    v2 = 12;
    goto LABEL_96;
  }
  if ( v44 )
  {
    switch ( v44 )
    {
      case 1u:
        v2 = 0;
        break;
      case 2u:
        v2 = 12;
        if ( !v45 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
          }
          goto LABEL_44;
        }
        break;
      case 3u:
        v31 = 1;
        v35 = 1;
        if ( !v45 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
            v14 = 1;
            goto LABEL_97;
          }
          goto LABEL_44;
        }
        break;
      default:
        v2 = 12;
        if ( v44 != 4 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v44);
            v14 = 0;
            goto LABEL_97;
          }
          goto LABEL_44;
        }
        break;
    }
    if ( v44 != 1 && (v44 == 2 || v44 == 3) )
    {
      v36 = 0x100000001LL;
      v37[1] = 1LL;
      v15 = (unsigned __int16 *)WLAlloc(0x20uLL);
      v37[0] = v15;
      if ( !v15 )
      {
LABEL_96:
        v14 = v31;
        goto LABEL_97;
      }
      StringCchCopyW(v15, 0x10uLL, L"scrnsave.scr /s");
      v16 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)&v36, &v34);
      UHHeapFree(v37);
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v16);
        }
        goto LABEL_96;
      }
      v17 = v34;
      WlStateMachine_Execute_SetContext(a1, v34);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      if ( WaitForJob(v17, 1000 * v45) )
      {
        v14 = 0;
        v35 = 0;
        v2 = 0;
      }
      else
      {
        v14 = v31;
      }
      RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v18 = v33;
      goto LABEL_84;
    }
    v38[1] = 1;
    v38[0] = v44 == 4;
    v40 = 1LL;
    v39 = v47;
    v19 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)v38, &v34);
    if ( !v19 )
    {
      TickCount = GetTickCount();
      v20 = v34;
      WlStateMachine_Execute_SetContext(a1, v34);
      v21 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C2u);
      if ( v21
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v21);
      }
      NotifyScreenSaverStarted((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      if ( WaitForJob(v20, 0xFFFFFFFF) )
      {
        v18 = GetTickCount();
        v3 = 1;
      }
      else
      {
        v3 = 0;
        v18 = v33;
      }
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      if ( !*((_QWORD *)a1 + 2) )
        v4 = 1;
      v41 = v4;
      v22 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C3u);
      if ( v22
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v22);
      }
      NotifyScreenSaverStopped((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
      v14 = v31;
LABEL_84:
      if ( v3 && v2 )
      {
        v23 = v18 - TickCount - 1;
        if ( v18 > TickCount )
          v23 = v18 - TickCount;
        if ( v23 >= 1000 * v45 )
          DWORD2(v42) = 3;
        else
          v2 = 0;
      }
      goto LABEL_97;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v19);
      v14 = v31;
      goto LABEL_97;
    }
LABEL_44:
    v14 = v31;
    goto LABEL_97;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v2 = 0;
  v14 = 0;
LABEL_97:
  v24 = v5[2];
  if ( v2 )
  {
    TickCount = 0;
    CSession::SwitchDesktop(v24, 0LL, &TickCount, 0LL, 0);
    if ( TickCount )
    {
      v25 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
      if ( v25 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 108LL, &WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v25);
        }
      }
    }
  }
  else
  {
    CSession::SwitchDesktop(v24, 2LL, 0LL, 0LL, 0);
  }
  v26 = v5[2];
  v27 = (HDESK)*((_QWORD *)v26 + 17);
  if ( v27 && CloseDesktop(v27) )
    *((_QWORD *)v26 + 17) = 0LL;
  if ( v4 )
    return 0LL;
  if ( v14 )
    AsyncLogoff((PVOID)0x14);
  if ( v2 == 12 )
  {
    v29 = (struct _StateMachineSignalData *)&v42;
    v30 = 12LL;
  }
  else
  {
    v29 = 0LL;
    v30 = v2;
  }
  return WlStateMachineSetSignal(v30, v29);
}
