/*
 * XREFs of EtwTraceParkTransition
 * Callers:
 *     KeTransitionProcessorParkState
 *     KiParkCurrentProcessor
 *     KiSoftParkElectionUnparkProcessor
 *     KiTraceParkingRundown
 *     KiUnparkCurrentProcessor
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceParkTransition(struct _KPRCB *a1, char a2, char a3)
{
  unsigned int Number; // eax
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+34h] [rbp-24h]
  char v7; // [rsp+35h] [rbp-23h]
  __int16 v8; // [rsp+36h] [rbp-22h]
  _QWORD v9[2]; // [rsp+38h] [rbp-20h] BYREF

  Number = a1->Number;
  v8 = 0;
  v5 = Number;
  v6 = a2;
  v7 = a3;
  v9[0] = &v5;
  v9[1] = 8LL;
  EtwTraceKernelEvent((__int64)v9, 1u, 0xA0002000, 3964, 0x202u);
  return result;
}
