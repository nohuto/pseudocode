/*
 * XREFs of ?ShutdownWindowsWrapper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 * Callers:
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ShutdownWindowsWrapper(struct _WLSM_GLOBAL_CONTEXT *a1, UINT a2)
{
  DWORD v2; // edi
  __int64 v5; // rbx
  int v6; // ebx
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  void *v11; // rbx
  NTSTATUS v12; // eax
  HANDLE v13; // rax
  DWORD LastError; // eax
  __int64 v15; // rbx
  int v16; // ebx
  CMachine *v17; // rcx
  unsigned __int16 v18; // dx
  HANDLE v19; // rax
  char *v20; // rax
  void *v21; // rbx
  NTSTATUS v22; // eax
  HANDLE v23; // rax
  WORD v24; // ax
  ULONG OutputBufferLength[2]; // [rsp+20h] [rbp-40h]
  _DWORD v27[2]; // [rsp+30h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  __int128 v29; // [rsp+48h] [rbp-18h]

  v2 = 0;
  v27[0] = a2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start) )
  {
    UserData.Ptr = (ULONGLONG)v27;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Start, 1u, &UserData);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, a2);
  }
  UserData = 0LL;
  v29 = 0LL;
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
          *(_QWORD *)&UserData.Size = 42LL;
          DWORD2(v29) = 17;
          UserData.Ptr = (ULONGLONG)v10;
          v12 = NtPowerInformation(UpdateBlackBoxRecorder, &UserData, 0x20u, 0LL, 0);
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
            v8 = 153;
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
          v8 = 152;
LABEL_15:
          WPP_SF_(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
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
      OutputBufferLength[0] = LastError;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x52u,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        a2,
        *(_QWORD *)OutputBufferLength);
    }
  }
  UserData = 0LL;
  v29 = 0LL;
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
          *(_QWORD *)&UserData.Size = 42LL;
          DWORD2(v29) = 17;
          UserData.Ptr = (ULONGLONG)v20;
          v22 = NtPowerInformation(UpdateBlackBoxRecorder, &UserData, 0x20u, 0LL, 0);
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
            v18 = 153;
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
          v18 = 152;
LABEL_39:
          WPP_SF_(*((_QWORD *)v17 + 2), v18, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
        }
      }
    }
  }
  if ( v2 )
  {
    v24 = 4;
    v27[0] = v2;
    v27[1] = a2;
    if ( v2 != 995 )
    {
      v24 = 1;
    }
    CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)a1, v24, 0xC0000FA4, 8u, v27, 0);
  }
  v27[0] = v2;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop) )
  {
    UserData.Ptr = (ULONGLONG)v27;
    *(_QWORD *)&UserData.Size = 4LL;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_ShutdownWindows_Stop, 1u, &UserData);
  }
  return v2;
}
