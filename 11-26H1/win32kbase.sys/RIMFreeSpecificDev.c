/*
 * XREFs of RIMFreeSpecificDev
 * Callers:
 *     RIMFreeDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     RIMIDERemoveInjectionDevice
 *     RIMUnregisterForInput
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimDoRimDevChange
 *     rimFreeSpecificDevFinal
 *     rimQueueRimDevChangeAsyncWorkItem
 */

void __fastcall RIMFreeSpecificDev(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  if ( !*(_QWORD *)(a2 + 320) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 908);
  }
  if ( a1 != *(struct RawInputManagerObject **)(a2 + 320) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 909);
  }
  if ( !*((_QWORD *)a1 + 104) || *((_DWORD *)a1 + 264) || (*(_DWORD *)(a2 + 168) & 0x2000) == 0 )
  {
    if ( !(unsigned int)GET_USERCRIT_DISPOSITION() )
    {
      rimQueueRimDevChangeAsyncWorkItem(a1, a2, 4);
      return;
    }
    rimDoRimDevChange((__int64)a1, a2, 4LL);
  }
  rimFreeSpecificDevFinal((__int64)a1, a2, a3);
}
