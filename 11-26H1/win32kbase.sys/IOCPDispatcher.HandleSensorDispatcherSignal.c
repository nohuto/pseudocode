/*
 * XREFs of ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 * Callers:
 *     UserKSTWait
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall IOCPDispatcher::HandleSensorDispatcherSignal(IOCPDispatcher *this, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  char *v5; // rbx
  HANDLE v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  void **v9; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  void *v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-28h]
  void **v17; // [rsp+70h] [rbp+8h] BYREF
  int v18; // [rsp+78h] [rbp+10h]

  v3 = a2;
  if ( a2 >= *((_DWORD *)this + 642) )
  {
    v18 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3718);
    v13 = *((unsigned int *)this + 642);
    v14 = v3;
    goto LABEL_10;
  }
  v4 = 0LL;
  v5 = (char *)this + 40 * a2;
  v6 = (HANDLE)*((_QWORD *)v5 + 3);
  if ( !v6 )
  {
    v18 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3736);
    v13 = 0LL;
    v14 = (__int64)(v5 + 8);
LABEL_10:
    LODWORD(v16) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v14, v13, 0LL, 0LL, 0LL, 0LL, v16);
    return;
  }
  LODWORD(v15) = a2;
  if ( IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, v6, *((void **)v5 + 1), 0x80000000, v15) == v6 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v17, "HandleSensorDispatcherSignal", 0LL);
    (*((void (__fastcall **)(_QWORD, _QWORD))v5 + 4))(*((_QWORD *)v5 + 2), *((_QWORD *)v5 + 5));
    v9 = v17;
    if ( v17 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
      if ( CurrentThreadWin32Thread )
      {
        v4 = *CurrentThreadWin32Thread;
      }
      *(_QWORD *)(v4 + 376) = v9[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v17, v11, v12);
    }
  }
  else
  {
    IOCPDispatcher::SensorIOCPWCP::Cleanup((IOCPDispatcher::SensorIOCPWCP *)(v5 + 8));
  }
}
