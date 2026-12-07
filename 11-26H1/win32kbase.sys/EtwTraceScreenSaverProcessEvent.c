/*
 * XREFs of EtwTraceScreenSaverProcessEvent
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceScreenSaverProcessEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    return McTemplateK0d_EtwWriteTransfer(a1, &ScreenSaverProcessEvent, a3, a1);
  }
  return result;
}
