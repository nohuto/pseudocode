/*
 * XREFs of EtwTraceStopPowerEventCalloutWorker
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     McTemplateK0qxq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceStopPowerEventCalloutWorker(__int64 a1, char a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    return McTemplateK0qxq_EtwWriteTransfer(a1, &StopPowerEventCalloutWorker, a3, a1, a2, a3);
  }
  return result;
}
