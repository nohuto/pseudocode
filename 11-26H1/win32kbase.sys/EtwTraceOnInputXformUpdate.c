/*
 * XREFs of EtwTraceOnInputXformUpdate
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pxq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceOnInputXformUpdate(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+28h] [rbp-10h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x10000000) != 0 )
  {
    v4 = a3;
    return McTemplateK0pxq_EtwWriteTransfer(a1, a2, a3, a1, a2, v4);
  }
  return result;
}
