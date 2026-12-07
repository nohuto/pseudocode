/*
 * XREFs of RaInitializeDriver
 * Callers:
 *     StorPortInitialize
 * Callees:
 *     McGenEventRegister_EtwRegister
 *     RaDuplicateUnicodeString
 *     RaidAddPortDriver
 *     StorpRegisterTraceLogging
 */

__int64 __fastcall RaInitializeDriver(__int64 a1, __int64 a2, __int64 a3, const UNICODE_STRING *a4)
{
  if ( SharedUserData.QpcBypassEnabled )
  {
    UseQPCTime = 1;
  }
  if ( _InterlockedIncrement(&g_RaidEtwRefCount) == 1 )
  {
    McGenEventRegister_EtwRegister();
    StorpRegisterTraceLogging();
  }
  *(_QWORD *)(a2 + 112) = RaDriverCreateIrp;
  *(_QWORD *)(a2 + 128) = RaDriverCloseIrp;
  *(_QWORD *)(a2 + 136) = RaDriverIoIrp;
  *(_QWORD *)(a2 + 144) = RaDriverIoIrp;
  *(_QWORD *)(a2 + 184) = RaDriverFlushIrp;
  *(_QWORD *)(a2 + 240) = RaDriverShutdownIrp;
  *(_QWORD *)(a2 + 224) = RaDriverDeviceControlIrp;
  *(_QWORD *)(a2 + 232) = RaDriverScsiIrp;
  *(_QWORD *)(a2 + 328) = RaDriverPnpIrp;
  *(_QWORD *)(a2 + 288) = RaDriverPowerIrp;
  *(_QWORD *)(a2 + 296) = RaDriverSystemControlIrp;
  *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL) = RaDriverAddDevice;
  *(_QWORD *)(a2 + 104) = RaDriverUnload;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 16) = a3;
  RaDuplicateUnicodeString((PUNICODE_STRING)(a1 + 40), a4, a3, *(void **)(a2 + 8));
  RaidAddPortDriver(a3, a1);
  return 0LL;
}
