/*
 * XREFs of DpiMiracastStopMiracastSessionSync
 * Callers:
 *     DpiFdoStopMiracastSession
 *     DpiMiracastStopMiracastSessionWork
 *     DpiMiracastTargetDeviceChange
 *     DxgkHandleMiracastEscape
 *     DxgkMiracastEnforceInactiveMonitorPolicy
 *     DxgkMiracastStopAllMiracastSessions
 *     DxgkMiracastStopMiracastSession
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastReleaseMiracastDeviceContext
 *     DpiMiracastSendAsyncUserModeRequest
 *     DpiMiracastTearDownAssociation
 *     McTemplateK0pxzqq_EtwWriteTransfer
 *     McTemplateK0qqqz_EtwWriteTransfer
 */

__int64 __fastcall DpiMiracastStopMiracastSessionSync(
        _QWORD *P,
        char a2,
        LARGE_INTEGER *a3,
        _KEVENT *a4,
        unsigned int a5,
        int a6)
{
  __int64 v8; // rax
  int v9; // edi
  unsigned int v10; // r15d
  __int64 v11; // r13
  char v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  char v17; // r14
  unsigned int v18; // r14d
  int v19; // eax
  _KEVENT *v20; // rcx
  _KEVENT *v21; // rcx
  _KEVENT *v22; // rcx
  __int64 v23; // rdx
  int v24; // edi
  int v25; // eax
  NTSTATUS v26; // eax
  __int64 v27; // rdi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A9h]
  char v30; // [rsp+60h] [rbp-69h]
  char DeviceObject; // [rsp+61h] [rbp-68h] BYREF
  char v32; // [rsp+62h] [rbp-67h]
  char v33; // [rsp+63h] [rbp-66h]
  LARGE_INTEGER Interval; // [rsp+68h] [rbp-61h] BYREF
  PLARGE_INTEGER v35; // [rsp+70h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-51h] BYREF
  _DWORD v37[2]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v38; // [rsp+98h] [rbp-31h]
  __int128 v39; // [rsp+A0h] [rbp-29h]
  __int64 v40; // [rsp+B0h] [rbp-19h]
  __int64 v41; // [rsp+B8h] [rbp-11h]
  int v42; // [rsp+C0h] [rbp-9h]
  unsigned int v43; // [rsp+C4h] [rbp-5h]
  int v44; // [rsp+C8h] [rbp-1h]
  int v45; // [rsp+CCh] [rbp+3h]

  v35 = a3;
  DeviceObject = 0;
  v33 = a2;
  _InterlockedIncrement((volatile signed __int32 *)P + 6);
  _InterlockedXor((volatile signed __int32 *)P + 7, (unsigned int)DpiMiracastStopSessionRequestCallback);
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)P + 6);
    _InterlockedXor((volatile signed __int32 *)P + 7, (unsigned int)DpiMiracastStopMiracastSessionSync);
  }
  AcquireMiniportListMutex();
  v8 = P[54];
  v9 = 2;
  if ( !v8 )
  {
    v10 = -1;
    v9 = -2147483642;
    WdLogSingleEntry1(4LL, (__int64)P);
    WdLogGlobalForLineNumber = 7355;
LABEL_49:
    DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)DpiMiracastStopSessionRequestCallback);
    goto LABEL_50;
  }
  v11 = *(_QWORD *)(v8 + 64);
  v12 = 1;
  v30 = 1;
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v11 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v11);
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 168), 1u);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(P + 4));
  P[11] = KeGetCurrentThread();
  v16 = *((_DWORD *)P + 102);
  if ( v16 != 2 )
  {
    if ( v16 != 1 )
    {
      v17 = 0;
      if ( v16 == 3 )
      {
        WdLogSingleEntry1(4LL, (__int64)P);
        WdLogGlobalForLineNumber = 7399;
        if ( a4 && !P[59] )
        {
          KeClearEvent(a4);
          P[59] = a4;
          a4 = 0LL;
        }
      }
      else
      {
        v9 = -2147483641;
        WdLogSingleEntry2(2LL, (__int64)P, -2147483641LL);
        WdLogGlobalForLineNumber = 7422;
      }
      goto LABEL_43;
    }
    v14 = P[53];
    if ( v14 )
    {
      IoCancelIrp((PIRP)v14);
    }
  }
  v18 = 8;
  if ( !*((_BYTE *)P + 591) )
  {
    v18 = a5;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    McTemplateK0pxzqq_EtwWriteTransfer(
      v14,
      &EventMiracastStopMiracastSession,
      v15,
      *(_QWORD *)(v11 + 48),
      P[12],
      P[19],
      v18,
      a6);
  }
  if ( v18 <= 8 && (v19 = 374, _bittest(&v19, v18))
    || v18 - 133 <= 0xB && (v14 = 2065LL, _bittest((const int *)&v14, v18 - 133)) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateK0qqqz_EtwWriteTransfer(
        v14,
        &EventMiracastStopMiracastSessionAbnormal,
        v15,
        v18,
        a6,
        *((_DWORD *)P + 50),
        (const wchar_t *)P[44]);
    }
  }
  *((_DWORD *)P + 103) = *((_DWORD *)P + 102);
  *((_DWORD *)P + 102) = 3;
  *((_DWORD *)P + 164) = v18;
  *((_DWORD *)P + 166) = a6;
  v32 = 1;
  *((_DWORD *)P + 104) = 2;
  DpiMiracastBroadcastDeviceStateChange((__int64)P, v13, v15);
  v20 = (_KEVENT *)P[59];
  if ( v20 )
  {
    KeSetEvent(v20, 0, 0);
    ObfDereferenceObject((PVOID)P[59]);
  }
  v21 = (_KEVENT *)P[58];
  P[59] = a4;
  KeClearEvent(v21);
  if ( a4 )
  {
    KeClearEvent(a4);
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  a4 = 0LL;
  KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
  v22 = (_KEVENT *)P[62];
  if ( v22 )
  {
    KeSetEvent(v22, 0, 0);
    P[62] = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v24 = 3;
  while ( 1 )
  {
    if ( v24 != 3 )
    {
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    LODWORD(Timeout) = 0;
    v25 = DpiMiracastSendAsyncUserModeRequest(
            P,
            v23,
            2295816LL,
            0LL,
            (size_t)Timeout,
            0LL,
            0,
            (__int64)DpiMiracastStopSessionRequestCallback,
            (__int64)P,
            (PDEVICE_OBJECT)&DeviceObject,
            0LL);
    if ( DeviceObject )
    {
      break;
    }
    if ( !--v24 )
    {
      goto LABEL_39;
    }
  }
  v30 = 0;
LABEL_39:
  if ( v25 >= 0 )
  {
    v41 = 0LL;
    v9 = 2;
    v44 = 2;
    v40 = 0LL;
    v37[0] = 6;
    v37[1] = 64;
    v38 = 0LL;
    v39 = 0LL;
    v42 = 71;
    v43 = v18;
    v45 = a6;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v37, 0x200000000LL);
  }
  else
  {
    v9 = -2147483647;
    WdLogSingleEntry1(2LL, v25);
    WdLogGlobalForLineNumber = 7614;
  }
  v12 = v30;
  v17 = v32;
LABEL_43:
  v10 = *((_DWORD *)P + 110);
  if ( v9 < 0 && v17 )
  {
    DpiMiracastTearDownAssociation((char *)P, v10, (unsigned int)v9, 0x82u, 1);
  }
  P[11] = 0LL;
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(P + 4));
  if ( *(_BYTE *)(v11 + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(v11 + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v11 + 168));
  KeLeaveCriticalRegion();
  if ( v12 )
  {
    goto LABEL_49;
  }
LABEL_50:
  ReleaseMiniportListMutex();
  if ( v33 )
  {
    if ( v9 == 2 )
    {
      v26 = KeWaitForSingleObject((PVOID)P[58], Executive, 0, 0, v35);
      v27 = v26;
      if ( v26 )
      {
        DpiMiracastTearDownAssociation((char *)P, v10, 2147483649LL, 0x81u, 0);
        WdLogSingleEntry1(2LL, v27);
        WdLogGlobalForLineNumber = 7721;
      }
      v9 = *((_DWORD *)P + 104);
    }
    DpiMiracastReleaseMiracastDeviceContext((int *)P, (unsigned int)DpiMiracastStopMiracastSessionSync);
  }
  if ( a4 )
  {
    KeSetEvent(a4, 0, 0);
    ObfDereferenceObject(a4);
  }
  return (unsigned int)v9;
}
