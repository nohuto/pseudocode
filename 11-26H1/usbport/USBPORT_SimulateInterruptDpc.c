/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x180008F60
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x180008F40 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1800284A8 (USBPort_GetTimeStampInMicroSeconds.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x18003F960 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v5; // rbx
  int v6; // r8d
  const wchar_t *v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rax
  unsigned __int16 v10; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  TimeStampInMicroSeconds = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = DeferredContext[8];
  USBPORT_AssertSig(v5);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  USBPORT_Core_UnlinkAndFreeIoRequest((PVOID)_InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL));
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v12 = USBPort_GetTimeStampInMicroSeconds();
    v7 = L"SIMULATEDPC";
    v13 = v12 - TimeStampInMicroSeconds;
    v8 = 0x7FFFLL;
    v9 = L"SIMULATEDPC";
    do
    {
      if ( !*v9 )
        break;
      ++v9;
      --v8;
    }
    while ( v8 );
    if ( v8 )
    {
      v10 = -2 - 2 * v8;
    }
    else
    {
      LODWORD(v7) = 0;
      v10 = 0;
    }
    if ( v8 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v6,
        (_DWORD)v7,
        v10);
  }
}
