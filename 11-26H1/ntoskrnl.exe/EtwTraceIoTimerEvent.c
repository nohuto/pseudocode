/*
 * XREFs of EtwTraceIoTimerEvent
 * Callers:
 *     IopDisableTimer
 *     IopEnableTimer
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceIoTimerEvent(__int16 a1, __int64 a2, __int64 a3)
{
  _QWORD v3[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v4[1] = a3;
  v4[0] = a2;
  v3[0] = v4;
  v3[1] = 16LL;
  EtwTraceKernelEvent((__int64)v3, 1u, 0x40800000u, a1, 0x601802u);
}
