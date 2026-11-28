/*
 * XREFs of USBPORT_AsyncTimerDpc @ 0x18003F370
 * Callers:
 *     USBPORT_AsyncTimerDpcHighRes @ 0x18003F600 (USBPORT_AsyncTimerDpcHighRes.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x180001AF0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_FreeHighResTimer @ 0x18000CB64 (USBPORT_FreeHighResTimer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_AsyncTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rbp
  ULONG_PTR v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  KIRQL v10; // al
  _QWORD *v11; // r8
  PVOID *v12; // rdx
  KIRQL v13; // bl
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r8d
  const wchar_t *v17; // r9
  __int64 v18; // rdx
  const wchar_t *v19; // rax
  unsigned __int16 v20; // ax
  LARGE_INTEGER TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  LARGE_INTEGER v22; // [rsp+48h] [rbp-30h]
  __int64 v23; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds.QuadPart = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = *((_QWORD *)DeferredContext + 3);
  v6 = *(_QWORD *)(v5 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1297381729;
    *(_QWORD *)(v8 + v9 + 8) = v5;
    *(_QWORD *)(v8 + v9 + 16) = DeferredContext;
    *(_QWORD *)(v8 + v9 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)DeferredContext, *((_DWORD *)DeferredContext + 4), 0x4D49546Du);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4712));
  v11 = *(_QWORD **)DeferredContext;
  if ( *(char **)(*(_QWORD *)DeferredContext + 8LL) != DeferredContext
    || (v12 = (PVOID *)*((_QWORD *)DeferredContext + 1), *v12 != DeferredContext) )
  {
    __fastfail(3u);
  }
  *v12 = v11;
  v11[1] = v12;
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 1) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4712), v10);
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4704));
  (*((void (__fastcall **)(_QWORD, char *))DeferredContext + 27))(*(_QWORD *)(v6 + 1088), DeferredContext + 240);
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4704), v13);
  DeferredContext[208] = 0;
  USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v6 + 16), (__int64 *)DeferredContext + 20, 1);
  v15 = *((_QWORD *)DeferredContext + 29);
  if ( v15 )
    USBPORT_FreeHighResTimer(v15, 0LL, v14);
  ExFreePoolWithTag(DeferredContext, 0x70627375u);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds.QuadPart )
  {
    v22 = USBPort_GetTimeStampInMicroSeconds();
    v17 = L"ASYNCTIMERDPC";
    v23 = v22.QuadPart - TimeStampInMicroSeconds.QuadPart;
    v18 = 0x7FFFLL;
    v19 = L"ASYNCTIMERDPC";
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    if ( v18 )
    {
      v20 = -2 - 2 * v18;
    }
    else
    {
      LODWORD(v17) = 0;
      v20 = 0;
    }
    if ( v18 )
      USBPORT_EtwWriteCodeExecutionTime(v5, (unsigned int)&TimeStampInMicroSeconds, v16, (_DWORD)v17, v20);
  }
}
