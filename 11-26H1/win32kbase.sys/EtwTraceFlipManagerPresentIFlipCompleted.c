/*
 * XREFs of EtwTraceFlipManagerPresentIFlipCompleted
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qxttxx_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceFlipManagerPresentIFlipCompleted(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0qxttxx_EtwWriteTransfer(a1, a2, a3, a1, a2, a3, a4, a5, a6);
  }
  return result;
}
