/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WlAccessibilityOnDesktopSwitch@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dddS
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  int v2; // esi
  int v3; // r12d
  int v4; // r15d
  CSession **v5; // rdi
  CSession *v6; // rax
  CSession *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // r14
  __int64 v9; // r8
  _OWORD *v10; // rax
  int v11; // ebx
  int *v12; // rdx
  __int64 v13; // rcx
  int v14; // r13d
  void *v15; // rax
  int v16; // ebx
  struct _WINLOGON_JOB *v17; // rbx
  __int64 v18; // r8
  DWORD v19; // ebx
  int v20; // eax
  struct _WINLOGON_JOB *v21; // rbx
  int v22; // eax
  __int64 v23; // r8
  int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // rcx
  int v27; // eax
  CSession *v28; // rbx
  HDESK v29; // rcx
  struct _StateMachineSignalData *v31; // rdx
  unsigned int v32; // ecx
  int v33; // [rsp+40h] [rbp-2D8h]
  DWORD TickCount; // [rsp+48h] [rbp-2D0h] BYREF
  DWORD v35; // [rsp+4Ch] [rbp-2CCh]
  struct _WINLOGON_JOB *v36; // [rsp+50h] [rbp-2C8h] BYREF
  int v37; // [rsp+58h] [rbp-2C0h]
  __int64 v38; // [rsp+60h] [rbp-2B8h] BYREF
  void *v39[2]; // [rsp+68h] [rbp-2B0h] BYREF
  _DWORD v40[2]; // [rsp+78h] [rbp-2A0h] BYREF
  char *v41; // [rsp+80h] [rbp-298h]
  __int64 v42; // [rsp+88h] [rbp-290h]
  int v43; // [rsp+90h] [rbp-288h]
  __int128 v44; // [rsp+98h] [rbp-280h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-270h]
  int v46; // [rsp+B0h] [rbp-268h] BYREF
  int v47; // [rsp+B4h] [rbp-264h]
  int v48; // [rsp+B8h] [rbp-260h]
  char v49[548]; // [rsp+BCh] [rbp-25Ch] BYREF

  v36 = 0LL;
  v2 = 12;
  v44 = 0LL;
  v45 = 0LL;
  memset_0(&v46, 0, 0x224uLL);
  TickCount = 0;
  v35 = 0;
  v3 = 0;
  v4 = 0;
  v33 = 0;
  v5 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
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
    v12 = &v46;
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
      WPP_SF_dddS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Fu, v9, v46, v48, v47, v49);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
    }
    v11 = 13;
  }
  RtlLeaveCriticalSection(v8);
  DWORD2(v44) = 2;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v11);
    }
    v2 = 12;
    goto LABEL_96;
  }
  if ( v46 )
  {
    switch ( v46 )
    {
      case 1:
        v2 = 0;
        break;
      case 2:
        v2 = 12;
        if ( !v47 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Fu,
              (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
          }
          goto LABEL_44;
        }
        break;
      case 3:
        v33 = 1;
        v37 = 1;
        if ( !v47 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x20u,
              (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
            v14 = 1;
            goto LABEL_97;
          }
          goto LABEL_44;
        }
        break;
      default:
        v2 = 12;
        if ( v46 != 4 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x21u,
              (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
              v46);
            v14 = 0;
            goto LABEL_97;
          }
          goto LABEL_44;
        }
        break;
    }
    if ( v46 != 1 && (v46 == 2 || v46 == 3) )
    {
      v38 = 0x100000001LL;
      v39[1] = (void *)1;
      v15 = WLAlloc(0x20uLL);
      v39[0] = v15;
      if ( !v15 )
      {
LABEL_96:
        v14 = v33;
        goto LABEL_97;
      }
      StringCchCopyW((unsigned __int16 *)v15, 0x10uLL, L"scrnsave.scr /s");
      v16 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)&v38, (_LUID **)&v36);
      UHHeapFree(v39);
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x22u,
            (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
            v16);
        }
        goto LABEL_96;
      }
      v17 = v36;
      WlStateMachine_Execute_SetContext(a1, v36);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      if ( (unsigned int)WaitForJob(v17, 1000 * v47, v18) )
      {
        v14 = 0;
        v37 = 0;
        v2 = 0;
      }
      else
      {
        v14 = v33;
      }
      RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      v19 = v35;
      goto LABEL_84;
    }
    v40[1] = 1;
    v40[0] = v46 == 4;
    v42 = 1LL;
    v41 = v49;
    v20 = RunScreenSaver(v5, (struct SCREEN_SAVER_DATA *)v40, (_LUID **)&v36);
    if ( !v20 )
    {
      TickCount = GetTickCount();
      v21 = v36;
      WlStateMachine_Execute_SetContext(a1, v36);
      v22 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C2u);
      if ( v22
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v22);
      }
      NotifyScreenSaverStarted(v5, 1);
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      if ( (unsigned int)WaitForJob(v21, 0xFFFFFFFF, v23) )
      {
        v19 = GetTickCount();
        v3 = 1;
      }
      else
      {
        v3 = 0;
        v19 = v35;
      }
      RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v5);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
      }
      if ( !*((_QWORD *)a1 + 2) )
      {
        v4 = 1;
      }
      v43 = v4;
      v24 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v5, 0x12C3u);
      if ( v24
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x26u,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          v24);
      }
      NotifyScreenSaverStopped(v5, 1);
      v14 = v33;
LABEL_84:
      if ( v3 && v2 )
      {
        v25 = v19 - TickCount - 1;
        if ( v19 > TickCount )
        {
          v25 = v19 - TickCount;
        }
        if ( v25 >= 1000 * v47 )
        {
          DWORD2(v44) = 3;
        }
        else
        {
          v2 = 0;
        }
      }
      goto LABEL_97;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x23u,
        (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
        v20);
      v14 = v33;
      goto LABEL_97;
    }
LABEL_44:
    v14 = v33;
    goto LABEL_97;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids);
  }
  v2 = 0;
  v14 = 0;
LABEL_97:
  v26 = (__int64)v5[2];
  if ( v2 )
  {
    TickCount = 0;
    CSession::SwitchDesktop(v26, 0, (int *)&TickCount, 0, 0);
    if ( TickCount )
    {
      v27 = WlAccessibilityOnDesktopSwitch((struct _WLSM_GLOBAL_CONTEXT *)v5, 1);
      if ( v27 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x6Cu,
            (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids,
            v27);
        }
      }
    }
  }
  else
  {
    CSession::SwitchDesktop(v26, 2, 0LL, 0, 0);
  }
  v28 = v5[2];
  v29 = (HDESK)*((_QWORD *)v28 + 17);
  if ( v29 && CloseDesktop(v29) )
  {
    *((_QWORD *)v28 + 17) = 0LL;
  }
  if ( v4 )
  {
    return 0LL;
  }
  if ( v14 )
  {
    AsyncLogoff((PVOID)0x14);
  }
  if ( v2 == 12 )
  {
    v31 = (struct _StateMachineSignalData *)&v44;
    v32 = 12;
  }
  else
  {
    v31 = 0LL;
    v32 = v2;
  }
  return WlStateMachineSetSignal(v32, v31);
}
