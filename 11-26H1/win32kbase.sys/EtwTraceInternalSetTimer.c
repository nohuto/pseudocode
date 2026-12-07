/*
 * XREFs of EtwTraceInternalSetTimer
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceInternalSetTimer(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v4; // [rsp+20h] [rbp-28h]
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]

  if ( (Microsoft_Windows_Win32kEnableBits & 0x2000000) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 48);
    v6 = *(_DWORD *)(a1 + 44);
    v5 = *(_DWORD *)(a1 + 52);
    v4 = *(_DWORD *)(a1 + 112);
    return McTemplateK0pqqqq_EtwWriteTransfer(
             a1,
             &TimerInternalSetTimerCoalescing,
             a3,
             *(_QWORD *)(a1 + 104),
             v4,
             v5,
             v6,
             v7);
  }
  return result;
}
