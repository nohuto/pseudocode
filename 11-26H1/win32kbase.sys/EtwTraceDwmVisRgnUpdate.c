/*
 * XREFs of EtwTraceDwmVisRgnUpdate
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqt_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDwmVisRgnUpdate(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  NTSTATUS result; // eax
  int v5; // [rsp+28h] [rbp-30h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x1000000) != 0 )
  {
    v5 = a3;
    return McTemplateK0ppqt_EtwWriteTransfer(a1, a2, a3, a1, a2, v5, a4);
  }
  return result;
}
