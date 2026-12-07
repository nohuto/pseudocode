/*
 * XREFs of PerfInfoLogUnexpectedInterrupt
 * Callers:
 *     KiIsrLinkageDispatchTrap
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall PerfInfoLogUnexpectedInterrupt(int a1)
{
  _QWORD v1[3]; // [rsp+30h] [rbp-18h] BYREF
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1;
  v1[1] = 2LL;
  v1[0] = &v2;
  EtwTraceKernelEvent((__int64)v1, 1u, 0x20004000u, 3932, 0x500A02u);
}
