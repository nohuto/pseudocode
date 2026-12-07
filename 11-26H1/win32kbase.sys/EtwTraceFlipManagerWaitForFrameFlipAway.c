/*
 * XREFs of EtwTraceFlipManagerWaitForFrameFlipAway
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qxxq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerWaitForFrameFlipAway(__int64 a1, _QWORD *a2, __int64 a3, char a4)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0qxxq_EtwWriteTransfer(a1, &FlipManagerWaitForFrameFlipAway, a3, a1, *a2, a3, a4);
  }
  return result;
}
