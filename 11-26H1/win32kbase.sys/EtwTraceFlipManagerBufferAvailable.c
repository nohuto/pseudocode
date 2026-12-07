/*
 * XREFs of EtwTraceFlipManagerBufferAvailable
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qpt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerBufferAvailable(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0qpt_EtwWriteTransfer(a1, a2, a3, a1, a2, a3);
  }
  return result;
}
