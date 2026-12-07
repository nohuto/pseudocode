/*
 * XREFs of ?DxgkWaitForMonitorEventDoneInternal@@YAJPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorReleaseMonitorPendingEvent@@YAJPEAU_MONITOR_PENDING_EVENT@@@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkWaitForMonitorEventDoneInternal(struct DXGADAPTER *a1)
{
  int v2; // eax
  void *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rbx
  int v9; // ebx
  __int64 v10; // rdi
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 result; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v20[144]; // [rsp+60h] [rbp-B8h] BYREF

  if ( a1 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v20, a1, 0LL);
    if ( *((_QWORD *)a1 + 404) )
    {
      v2 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v20, 0LL);
      if ( v2 >= 0 )
      {
        v3 = (void *)*((_QWORD *)a1 + 27);
        ObfReferenceObject(v3);
        v7 = 0LL;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v5, v4, v6) + 24) = a1;
        WdLogGlobalForLineNumber = 4971;
        if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4994;
        }
        v8 = *((_QWORD *)a1 + 404);
        if ( !v8 )
        {
          WdLogSingleEntry1(2LL, (__int64)a1);
          v9 = -1073741637;
          WdLogGlobalForLineNumber = 4998;
          v10 = -1073741637LL;
          goto LABEL_8;
        }
        v17 = *(_QWORD *)(v8 + 112);
        if ( v17 )
        {
          if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(v17 + 24)) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 911;
          }
          v18 = *(_QWORD *)(v17 + 752);
          if ( v18 )
          {
            if ( *(int *)(v18 + 16) <= 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 920;
            }
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 752) + 16LL));
          }
          v7 = *(_QWORD *)(v17 + 752);
          if ( v7 )
          {
            v9 = 0;
            v10 = 0LL;
LABEL_8:
            ObfDereferenceObject(v3);
            if ( v9 < 0 )
            {
              if ( v7 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2201;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"pMonitorPendingEvent == NULL",
                  2201LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              WdLogSingleEntry1(2LL, v10);
              WdLogGlobalForLineNumber = 2203;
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
            }
            else
            {
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)v20);
              Timeout.QuadPart = -1000000LL;
              PreviousMode = ExGetPreviousMode();
              v12 = KeWaitForSingleObject((PVOID)(v7 + 24), UserRequest, PreviousMode, 0, &Timeout);
              v15 = v12;
              if ( v12 == STATUS_TIMEOUT )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 2230;
              }
              else if ( v12 < 0 )
              {
                WdLogSingleEntry1(2LL, v12);
                WdLogGlobalForLineNumber = 2235;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed in waiting for pending monitor event (Status == 0x%I64x)!",
                  v15,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              MonitorReleaseMonitorPendingEvent((struct _MONITOR_PENDING_EVENT *)v7, v13, v14);
              v9 = v15;
            }
            goto LABEL_13;
          }
          v10 = -1073741823LL;
        }
        else
        {
          WdLogSingleEntry1(2LL, (__int64)a1);
          WdLogGlobalForLineNumber = 5011;
          v10 = -1073741811LL;
        }
        v9 = v10;
        goto LABEL_8;
      }
      v9 = v2;
    }
    else
    {
      v9 = -1073741637;
      WdLogSingleEntry2(2LL, (__int64)a1, -1073741637LL);
      WdLogGlobalForLineNumber = 2164;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkWaitForMonitorEventDoneInternal is called on a render only adapter 0x%I64x, returning 0x%I64x!",
        (__int64)a1,
        -1073741637LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_13:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v20);
    return (unsigned int)v9;
  }
  WdLogSingleEntry2(3LL, -1073741811LL, 0LL);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 2149;
  return result;
}
