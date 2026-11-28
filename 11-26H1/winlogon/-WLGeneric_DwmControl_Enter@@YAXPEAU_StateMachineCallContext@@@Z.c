/*
 * XREFs of ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400906C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002BE10 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140032480 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ??$DwmpNotifyUserLogon@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x1400513BC (--$DwmpNotifyUserLogon@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     IsDwmpStartWinlogonMouseThreadPresent @ 0x140059220 (IsDwmpStartWinlogonMouseThreadPresent.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x14008778C (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ??$DwmpCreateSessionProcess@HAEAJ@WinlogonProvider@@SAX$$QEAHAEAJ@Z @ 0x14008FCF0 (--$DwmpCreateSessionProcess@HAEAJ@WinlogonProvider@@SAX$$QEAHAEAJ@Z.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x14008FDB0 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x14008FE70 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 */

void __fastcall WLGeneric_DwmControl_Enter(struct _StateMachineCallContext *a1)
{
  int v2; // ebx
  unsigned int v3; // esi
  __int64 v4; // rdi
  int v5; // ebx
  int v6; // ebx
  int v7; // eax
  int SessionProcess; // eax
  const EVENT_DESCRIPTOR *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // [rsp+50h] [rbp+30h] BYREF
  int v16; // [rsp+58h] [rbp+38h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Eu, (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids);
  }
  v2 = *((_DWORD *)a1 + 12);
  v3 = *((_DWORD *)a1 + 13);
  v4 = *((_QWORD *)a1 + 1);
  if ( IsDwmpStartWinlogonMouseThreadPresent()
    && IsDwmpStartWinlogonMouseThreadPresent()
    && IsDwmpStartWinlogonMouseThreadPresent()
    && CSession::IsDwmRequiredInSession(*(CSession **)(v4 + 16)) )
  {
    if ( !v2 )
    {
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
      v16 = DwmpTerminateSessionProcess(v3);
      v14 = v16;
      RecordBlackboxInfo(L"DwmpTerminateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
      if ( v14 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x40u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v14);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v16);
      v9 = &WLEvt_DwmpTerminateSessionProcess_Stop;
      goto LABEL_45;
    }
    v5 = v2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        v10 = 0LL;
        WLEventWrite(&WLEvt_DwmpNotifyUserLogon_Start);
        v11 = *(_QWORD *)(v4 + 32);
        if ( v11 )
          v10 = *(_QWORD *)(v11 + 136);
        RecordBlackboxInfo(L"DwmpNotifyUserLogon", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
        v16 = DwmpNotifyUserLogon(v10);
        v12 = v16;
        RecordBlackboxInfo(L"DwmpNotifyUserLogon", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
        if ( v12 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x41u,
            (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
            v12);
        }
        WinlogonProvider::DwmpNotifyUserLogon<long &>(&v16);
        v9 = (const EVENT_DESCRIPTOR *)&WLEvt_DwmpNotifyUserLogon_Stop;
        goto LABEL_45;
      }
      if ( v6 != 1 )
        return;
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Start);
      v7 = DwmpTerminateSessionProcess(v3);
      v16 = v7;
      if ( v7 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x42u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v7);
      }
      WinlogonProvider::DwmpTerminateSessionProcess<long &>(&v16);
      WLEventWrite(&WLEvt_DwmpTerminateSessionProcess_Stop);
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      SessionProcess = DwmpCreateSessionProcess(0LL);
      v16 = SessionProcess;
      if ( SessionProcess < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x43u,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          SessionProcess);
      }
      v15 = 1;
      WinlogonProvider::DwmpCreateSessionProcess<int,long &>(&v15, &v16);
    }
    else
    {
      WLEventWrite(&WLEvt_DwmpCreateSessionProcess_Start);
      RecordBlackboxInfo(L"DwmpCreateSessionProcess", 1, (struct _WLSM_GLOBAL_CONTEXT *)v4);
      v16 = DwmpCreateSessionProcess(v3);
      v13 = v16;
      RecordBlackboxInfo(L"DwmpCreateSessionProcess", 0, (struct _WLSM_GLOBAL_CONTEXT *)v4);
      if ( v13 < 0
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Fu,
          (__int64)&WPP_581b4337a48d3f27d198e0494b38b256_Traceguids,
          v13);
      }
      LOBYTE(v15) = v3 != 0;
      WinlogonProvider::DwmpCreateSessionProcess<bool,long &>((unsigned __int8 *)&v15, &v16);
    }
    v9 = &WLEvt_DwmpCreateSessionProcess_Stop;
LABEL_45:
    WLEventWrite(v9);
  }
}
