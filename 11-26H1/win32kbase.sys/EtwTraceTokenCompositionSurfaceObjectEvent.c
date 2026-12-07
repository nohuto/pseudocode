/*
 * XREFs of EtwTraceTokenCompositionSurfaceObjectEvent
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqxxxqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceTokenCompositionSurfaceObjectEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  NTSTATUS result; // eax
  int v10; // [rsp+28h] [rbp-40h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
  {
    v10 = a3;
    return McTemplateK0ppqxxxqqq_EtwWriteTransfer(a1, a2, a3, a1, a2, v10, a4, a5, a6, a7, a8, a9);
  }
  return result;
}
