/*
 * XREFs of ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall IOCPDispatcher::Dispatch(unsigned int *a1, int a2, unsigned int a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned int *v6; // rbx
  HANDLE v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  void **v10; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r8
  void *v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-28h]
  void **v18; // [rsp+88h] [rbp+20h] BYREF

  if ( a2 != 0x80000000 )
  {
    if ( a2 == -2147483647 )
    {
      IOCPDispatcher::HandleThreadDispatcherSignal((IOCPDispatcher *)a1, a3);
      return;
    }
    v14 = a3;
    v15 = a2;
LABEL_13:
    LODWORD(v17) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, v15, v14, 0LL, 0LL, 0LL, 0LL, v17);
    return;
  }
  v4 = a3;
  if ( a3 >= a1[642] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3718);
    v14 = a1[642];
    v15 = v4;
    goto LABEL_13;
  }
  v5 = 0LL;
  v6 = &a1[10 * a3];
  v7 = (HANDLE)*((_QWORD *)v6 + 3);
  if ( !v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3736);
    v14 = 0LL;
    v15 = (__int64)(v6 + 2);
    goto LABEL_13;
  }
  LODWORD(v16) = a3;
  if ( IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)a1, v7, *((void **)v6 + 1), 0x80000000, v16) == v7 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v18, "HandleSensorDispatcherSignal", 0LL);
    (*((void (__fastcall **)(_QWORD, _QWORD))v6 + 4))(*((_QWORD *)v6 + 2), *((_QWORD *)v6 + 5));
    v10 = v18;
    if ( v18 )
    {
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9, v8);
      if ( CurrentThreadWin32Thread )
      {
        v5 = *CurrentThreadWin32Thread;
      }
      *(_QWORD *)(v5 + 376) = v10[6];
      InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v18, v12, v13);
    }
  }
  else
  {
    IOCPDispatcher::SensorIOCPWCP::Cleanup((IOCPDispatcher::SensorIOCPWCP *)(v6 + 2));
  }
}
