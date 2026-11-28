/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400324D8
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090A20 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x140093838 (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140064820 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

__int64 __fastcall ShutdownWindowsWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, UINT a2)
{
  DWORD v2; // edi
  __int64 v5; // rbx
  int v6; // ebx
  CMachine *v7; // rcx
  __int64 v8; // rdx
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  void *v11; // rbx
  NTSTATUS v12; // eax
  HANDLE v13; // rax
  DWORD LastError; // eax
  __int64 v15; // rbx
  int v16; // ebx
  CMachine *v17; // rcx
  __int64 v18; // rdx
  HANDLE v19; // rax
  char *v20; // rax
  void *v21; // rbx
  NTSTATUS v22; // eax
  HANDLE v23; // rax
  unsigned __int16 v24; // ax
  _DWORD v26[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 InputBuffer; // [rsp+38h] [rbp-28h] BYREF
  __int128 v28; // [rsp+48h] [rbp-18h]

  v2 = 0;
  v26[0] = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    *(_QWORD *)&InputBuffer = v26;
    *((_QWORD *)&InputBuffer + 1) = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, (PEVENT_DATA_DESCRIPTOR)&InputBuffer);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, a2);
  }
  InputBuffer = 0LL;
  v28 = 0LL;
  if ( a1 )
  {
    v5 = *((_QWORD *)a1 + 2);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 88);
      if ( RtlGetActiveConsoleId() == v6 )
      {
        ProcessHeap = GetProcessHeap();
        v10 = (char *)HeapAlloc(ProcessHeap, 8u, 0x2AuLL);
        v11 = v10;
        if ( v10 )
        {
          *(_DWORD *)v10 = 1;
          *((_DWORD *)v10 + 1) = 42;
          *((_DWORD *)v10 + 2) = 1;
          *(_OWORD *)(v10 + 12) = *(_OWORD *)L"ExitWindowsEx";
          *(_OWORD *)(v10 + 22) = *(_OWORD *)L"indowsEx";
          *((_WORD *)v10 + 19) = 0;
          *((_QWORD *)&InputBuffer + 1) = 42LL;
          DWORD2(v28) = 17;
          *(_QWORD *)&InputBuffer = v10;
          v12 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
          if ( v12 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Au,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              v12);
          }
          v13 = GetProcessHeap();
          HeapFree(v13, 0, v11);
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 153LL;
            goto LABEL_15;
          }
        }
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v8 = 152LL;
LABEL_15:
          WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
        }
      }
    }
  }
  if ( !ExitWindowsEx(a2, 0) )
  {
    LastError = GetLastError();
    v2 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        82LL,
        &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        a2,
        LastError);
    }
  }
  InputBuffer = 0LL;
  v28 = 0LL;
  if ( a1 )
  {
    v15 = *((_QWORD *)a1 + 2);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 88);
      if ( RtlGetActiveConsoleId() == v16 )
      {
        v19 = GetProcessHeap();
        v20 = (char *)HeapAlloc(v19, 8u, 0x2AuLL);
        v21 = v20;
        if ( v20 )
        {
          *(_DWORD *)v20 = 1;
          *(_QWORD *)(v20 + 4) = 42LL;
          *(_OWORD *)(v20 + 12) = *(_OWORD *)L"ExitWindowsEx";
          *(_OWORD *)(v20 + 22) = *(_OWORD *)L"indowsEx";
          *((_WORD *)v20 + 19) = 0;
          *((_QWORD *)&InputBuffer + 1) = 42LL;
          DWORD2(v28) = 17;
          *(_QWORD *)&InputBuffer = v20;
          v22 = NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
          if ( v22 < 0
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x9Au,
              (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
              v22);
          }
          v23 = GetProcessHeap();
          HeapFree(v23, 0, v21);
        }
        else
        {
          v17 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v18 = 153LL;
            goto LABEL_39;
          }
        }
      }
      else
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v18 = 152LL;
LABEL_39:
          WPP_SF_(*((_QWORD *)v17 + 2), v18, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
        }
      }
    }
  }
  if ( v2 )
  {
    v24 = 4;
    v26[0] = v2;
    v26[1] = a2;
    if ( v2 != 995 )
      v24 = 1;
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, v24, 0xC0000FA4, 8u, v26, 0);
  }
  v26[0] = v2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    *(_QWORD *)&InputBuffer = v26;
    *((_QWORD *)&InputBuffer + 1) = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, (PEVENT_DATA_DESCRIPTOR)&InputBuffer);
  }
  return v2;
}
