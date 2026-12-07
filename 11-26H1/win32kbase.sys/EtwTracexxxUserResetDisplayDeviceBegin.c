/*
 * XREFs of EtwTracexxxUserResetDisplayDeviceBegin
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTracexxxUserResetDisplayDeviceBegin(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
  {
    return McTemplateK0d_EtwWriteTransfer(a1, &xxxUserResetDisplayDeviceBegin, a3, a1);
  }
  return result;
}
