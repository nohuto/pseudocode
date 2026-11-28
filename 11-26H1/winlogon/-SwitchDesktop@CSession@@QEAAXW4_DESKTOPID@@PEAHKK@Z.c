/*
 * XREFs of ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x1400295B0
 * Callers:
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011770 (-WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140013BFC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140028388 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x140028BA0 (-SwitchDesktopWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028C40 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140029510 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z @ 0x14003CFB8 (-AsyncSwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@K@Z.c)
 *     ?WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140065650 (-WLGeneric_TO_Disconnected_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140065740 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400659D4 (-WlInactivityTimeoutHandler_Logged_On_Hibernating@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006A720 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140079590 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A400 (-WLGeneric_No_Unlock_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140093A08 (-WinLogonBootShell@@YAKH@Z.c)
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AEAK@Z @ 0x140050D78 (--$ResilientSwitchDesktopWithFade@AEAW4_DESKTOPID@@AEAK@WinlogonProvider@@SAXAEAW4_DESKTOPID@@AE.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140064820 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 *     WPP_SF_qS @ 0x140083724 (WPP_SF_qS.c)
 *     WPP_SF_qL @ 0x1400892AC (WPP_SF_qL_ea_1400892AC.c)
 */

int __fastcall CSession::SwitchDesktop(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int a5)
{
  int *v6; // r12
  int v9; // esi
  int v10; // r14d
  int v11; // ecx
  void *v12; // rax
  HDESK v13; // rdi
  CMachine *v14; // rcx
  unsigned int v15; // esi
  NTSTATUS v16; // r14d
  DWORD LastError; // eax
  unsigned __int32 v19; // edi
  HDESK v20; // r14
  DWORD v21; // edi
  HANDLE v22; // rax
  char *v23; // rdi
  HANDLE v24; // rax
  HDESK v25; // rcx
  __int64 v26; // rdx
  HDESK v27; // r12
  DWORD v28; // edi
  HANDLE ProcessHeap; // rax
  void *v30; // rdi
  HANDLE v31; // rax
  DWORD v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  DWORD v35; // eax
  HDESK v36; // rcx
  int v38; // [rsp+58h] [rbp-98h]
  int v39; // [rsp+5Ch] [rbp-94h] BYREF
  DWORD nLength; // [rsp+60h] [rbp-90h] BYREF
  int ThreadInformation; // [rsp+64h] [rbp-8Ch] BYREF
  DWORD nLengthNeeded; // [rsp+68h] [rbp-88h] BYREF
  int v43; // [rsp+6Ch] [rbp-84h]
  int v44; // [rsp+70h] [rbp-80h]
  _DWORD v45[2]; // [rsp+78h] [rbp-78h] BYREF
  void *v46; // [rsp+80h] [rbp-70h] BYREF
  char *v47; // [rsp+88h] [rbp-68h] BYREF
  DWORD v48; // [rsp+90h] [rbp-60h] BYREF
  unsigned int v49; // [rsp+94h] [rbp-5Ch]
  DWORD lpnLengthNeeded; // [rsp+98h] [rbp-58h] BYREF
  HDESK v51; // [rsp+A0h] [rbp-50h]
  int v52; // [rsp+A8h] [rbp-48h]
  int v53; // [rsp+100h] [rbp+10h] BYREF
  int *v54; // [rsp+108h] [rbp+18h]

  v54 = a3;
  v53 = a2;
  v6 = a3;
  v9 = 87;
  v39 = 87;
  v10 = 0;
  v11 = 0;
  v38 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 != a2 )
  {
    if ( (_DWORD)v12 == 2 )
    {
      LockWindowStation(*(_QWORD *)(a1 + 96));
      v27 = OpenInputDesktop(0, 0, 0x2000000u);
      *(_QWORD *)(a1 + 112) = v27;
      v38 = 1;
      nLength = 0;
      v48 = 0;
      v43 = 0;
      v46 = 0LL;
      GetUserObjectInformationW(v27, 2, 0LL, 0, &nLength);
      LODWORD(v12) = nLength;
      if ( nLength )
      {
        v28 = nLength;
        ProcessHeap = GetProcessHeap();
        v12 = HeapAlloc(ProcessHeap, 8u, v28);
        v30 = v12;
        v46 = v12;
        if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v27, 2, v12, nLength, &v48), (_DWORD)v12) )
        {
          v43 = 1;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_qS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              41,
              (unsigned int)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
              *(_QWORD *)(a1 + 112),
              (__int64)v30);
          }
          if ( !(unsigned int)_o__wcsicmp(v30, L"Disconnected")
            || !(unsigned int)_o__wcsicmp(v30, L"Winlogon")
            || !(unsigned int)_o__wcsicmp(v30, L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v38 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids);
            }
          }
          v31 = GetProcessHeap();
          LODWORD(v12) = HeapFree(v31, 0, v30);
          v46 = 0LL;
        }
        else if ( v30 )
        {
          LODWORD(v12) = UHHeapFree(&v46);
        }
      }
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v13 = *(HDESK *)(a1 + 136);
        v51 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
          goto LABEL_5;
        }
        v26 = 45LL;
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_60;
        v13 = *(HDESK *)(a1 + 112);
        if ( !v13 )
          v13 = *(HDESK *)(a1 + 120);
        v51 = v13;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
        {
LABEL_5:
          v15 = 0;
          v49 = 0;
          ThreadInformation = 1;
          v16 = NtSetInformationThread(
                  (HANDLE)0xFFFFFFFFFFFFFFFELL,
                  ThreadStrongerBadHandleChecks,
                  &ThreadInformation,
                  4u);
          while ( !(a4 ? SwitchDesktopWithFade(v13, a4, a5) : SwitchDesktop(v13)) )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                11LL,
                &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
                LastError,
                a4);
            }
            if ( v15 < 0xA )
              v49 = ++v15;
            Sleep(100 * v15);
          }
          if ( !v16 )
          {
            ThreadInformation = 0;
            v19 = NtSetInformationThread(
                    (HANDLE)0xFFFFFFFFFFFFFFFELL,
                    ThreadStrongerBadHandleChecks,
                    &ThreadInformation,
                    4u);
            if ( v19 )
              MicrosoftTelemetryAssertTriggeredNoArgs();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, v19);
            }
          }
          v9 = 0;
          v39 = 0;
          WinlogonProvider::ResilientSwitchDesktopWithFade<enum _DESKTOPID &,unsigned long &>(&v53, &v39);
          v47 = 0LL;
          v20 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v20 )
          {
            LODWORD(v12) = (_DWORD)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v35 = GetLastError();
              LODWORD(v12) = WPP_SF_d(
                               *((_QWORD *)WPP_GLOBAL_Control + 2),
                               39LL,
                               &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
                               v35);
            }
LABEL_30:
            v10 = 1;
            v52 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v25 = *(HDESK *)(a1 + 112);
              if ( v25 )
              {
                LODWORD(v12) = CloseDesktop(v25);
                *(_QWORD *)(a1 + 112) = 0LL;
                v11 = 0;
LABEL_33:
                v6 = v54;
                goto LABEL_85;
              }
            }
LABEL_60:
            v11 = v38;
            goto LABEL_33;
          }
          nLengthNeeded = 0;
          lpnLengthNeeded = 0;
          v44 = 0;
          v47 = 0LL;
          GetUserObjectInformationW(v20, 2, 0LL, 0, &nLengthNeeded);
          if ( nLengthNeeded )
          {
            v21 = nLengthNeeded;
            v22 = GetProcessHeap();
            v23 = (char *)HeapAlloc(v22, 8u, v21);
            v47 = v23;
            if ( v23 && GetUserObjectInformationW(v20, 2, v23, nLengthNeeded, &lpnLengthNeeded) )
            {
              v44 = 1;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x25u,
                  (__int64)&WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids,
                  v23);
              }
              v24 = GetProcessHeap();
              HeapFree(v24, 0, v23);
              v47 = 0LL;
LABEL_29:
              LODWORD(v12) = CloseDesktop(v20);
              goto LABEL_30;
            }
            if ( v23 )
              UHHeapFree(&v47);
          }
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            v32 = GetLastError();
            WPP_SF_qL(*((_QWORD *)WPP_GLOBAL_Control + 2), v33, v34, v20, v32);
          }
          goto LABEL_29;
        }
        v26 = 44LL;
      }
    }
    else
    {
      v13 = *(HDESK *)(a1 + 128);
      v51 = v13;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_5;
      }
      v26 = 43LL;
    }
    WPP_SF_q(*((_QWORD *)v14 + 2), v26, &WPP_06cd2323e91d3fe9f3ca9c8950c8fc2c_Traceguids, v13);
    goto LABEL_5;
  }
  v9 = 0;
  v39 = 0;
LABEL_85:
  if ( v9 )
  {
    if ( v11 )
    {
      v36 = *(HDESK *)(a1 + 112);
      if ( v36 )
      {
        CloseDesktop(v36);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v45[0] = v9;
    v45[1] = a2;
    LODWORD(v12) = CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)(a1 + 80), 1u, 0xC0000FA3, 8u, v45, 0);
  }
  if ( v6 )
    *v6 = v10;
  return (int)v12;
}
