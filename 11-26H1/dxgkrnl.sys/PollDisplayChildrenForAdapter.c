/*
 * XREFs of ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkPollDisplayChildrenInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DmmEnableModeResetOnMonitorEvent@@YAJQEAXE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?MonitorAcquireMonitorPendingEvent@@YAJPEAXPEAPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?MonitorReleaseMonitorPendingEvent@@YAJPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DpiPollDisplayChildren
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PollDisplayChildrenForAdapter(
        const struct _D3DKMT_POLLDISPLAYCHILDREN *a1,
        __int64 a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGADAPTER *v7; // rsi
  __int64 v8; // rbx
  __int64 CurrentProcess; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  D3DKMT_HANDLE hAdapter; // edx
  struct DXGADAPTER *v15; // r13
  int v16; // r8d
  PVOID v17; // rbx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v26; // eax
  int v27; // eax
  __int64 v28; // rsi
  int v29; // eax
  struct DXGADAPTER *v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+68h] [rbp-98h]
  const struct _D3DKMT_POLLDISPLAYCHILDREN *v35; // [rsp+70h] [rbp-90h]
  DXGADAPTER *v36[3]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v37[144]; // [rsp+90h] [rbp-70h] BYREF

  Timeout.QuadPart = (LONGLONG)a3;
  v32 = a2;
  v35 = a1;
  Current = DXGPROCESS::GetCurrent((__int64)a1, a2);
  v7 = 0LL;
  v8 = (__int64)Current;
  if ( Current )
  {
    hAdapter = a1->hAdapter;
    v31 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v36, hAdapter, Current, &v31, 1);
    v15 = v31;
    if ( v31 )
    {
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v37, v31, 0LL);
      LODWORD(v10) = COREADAPTERACCESS::AcquireExclusive((__int64)v37, v16 + 1, v16);
      if ( (int)v10 >= 0 )
      {
        v17 = (PVOID)*((_QWORD *)v15 + 27);
        v31 = 0LL;
        Object = v17;
        ObfReferenceObject(v17);
        if ( (*((_DWORD *)a1 + 1) & 2) != 0
          && (v19 = MonitorAcquireMonitorPendingEvent(v15, &v31, v18), v7 = v31, v10 = v19, v19 < 0) )
        {
          if ( v31 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1999;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pMonitorPendingEvent == NULL",
              1999LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          WdLogSingleEntry1(2LL, v10);
          WdLogGlobalForLineNumber = 2001;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in acquiring monitor pending event (Status == 0x%I64x)!",
            v10,
            0LL,
            0LL,
            0LL,
            0LL);
          v17 = Object;
        }
        else if ( (*((_DWORD *)v35 + 1) & 4) != 0 )
        {
          v20 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v15, 0);
          v10 = v20;
          if ( v20 < 0 )
          {
            WdLogSingleEntry1(2LL, v20);
            WdLogGlobalForLineNumber = 2017;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed in disabling mode reset on monitor event (Status == 0x%I64x)!",
              v10,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)v37);
        if ( (int)v10 >= 0 )
        {
          LODWORD(v10) = DpiPollDisplayChildren((__int64)v17, v32, (__int128 *)Timeout.QuadPart);
          ObfDereferenceObject(v17);
          if ( v7 )
          {
            if ( (int)v10 >= 0 )
            {
              Timeout.QuadPart = -10000000LL;
              PreviousMode = ExGetPreviousMode();
              v26 = KeWaitForSingleObject((char *)v7 + 24, UserRequest, PreviousMode, 0, &Timeout);
              v10 = v26;
              if ( v26 == STATUS_TIMEOUT )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 2064;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Monitor pending event wait has been timeouted!",
                  2064LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              else if ( v26 < 0 )
              {
                WdLogSingleEntry1(2LL, v26);
                WdLogGlobalForLineNumber = 2069;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
                  v10,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
            MonitorReleaseMonitorPendingEvent(v7, v23, v24);
          }
          if ( (*((_DWORD *)v35 + 1) & 4) != 0 )
          {
            v27 = COREADAPTERACCESS::AcquireExclusive((__int64)v37, 1, 0);
            v28 = v27;
            if ( v27 < 0 )
            {
              WdLogSingleEntry1(2LL, v27);
              WdLogGlobalForLineNumber = 2112;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
                v28,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            else
            {
              v29 = DmmEnableModeResetOnMonitorEvent((PERESOURCE *)v15, 1);
              v28 = v29;
              if ( v29 < 0 )
              {
                WdLogSingleEntry1(2LL, v29);
                WdLogGlobalForLineNumber = 2104;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in re-enabling mode reset on monitor event (Status == 0x%I64x)!",
                  v28,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)v37);
            }
            if ( !(_DWORD)v10 )
            {
              LODWORD(v10) = v28;
            }
          }
        }
        else
        {
          ObfDereferenceObject(v17);
          if ( v7 )
          {
            MonitorReleaseMonitorPendingEvent(v7, v21, v22);
          }
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
    }
    else
    {
      LODWORD(v10) = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, v8, a1->hAdapter);
      WdLogGlobalForLineNumber = 1965;
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    LODWORD(v10) = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1953;
    v13 = PsGetCurrentProcess(v12, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v13,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v10;
}
