/*
 * XREFs of EtwTraceXSchedulerPriorityKickReceive
 * Callers:
 *     KeSetThreadSchedulerAssist
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceXSchedulerPriorityKickReceive(__int64 a1, int a2)
{
  _QWORD v2[3]; // [rsp+30h] [rbp-18h] BYREF
  int v3; // [rsp+50h] [rbp+8h] BYREF
  int v4; // [rsp+54h] [rbp+Ch]

  v3 = *(_DWORD *)(a1 + 1296);
  v4 = a2;
  v2[0] = &v3;
  v2[1] = 8LL;
  EtwTraceKernelEvent((__int64)v2, 1u, 0xA0000020, 3956, 0x202u);
}
