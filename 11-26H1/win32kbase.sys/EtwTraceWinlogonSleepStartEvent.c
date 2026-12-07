/*
 * XREFs of EtwTraceWinlogonSleepStartEvent
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceWinlogonSleepStartEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    return McTemplateK0d_EtwWriteTransfer(a1, &WinlogonSleepStartEvent, a3, a1);
  }
  return result;
}
