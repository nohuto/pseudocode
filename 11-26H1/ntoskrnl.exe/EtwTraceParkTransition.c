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

__int64 __fastcall EtwTraceParkTransition(__int64 a1, char a2, char a3)
{
  int v3; // eax
  int v5; // [rsp+30h] [rbp-28h] BYREF
  char v6; // [rsp+34h] [rbp-24h]
  char v7; // [rsp+35h] [rbp-23h]
  __int16 v8; // [rsp+36h] [rbp-22h]
  _QWORD v9[2]; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_DWORD *)(a1 + 36);
  v8 = 0;
  v5 = v3;
  v6 = a2;
  v7 = a3;
  v9[0] = &v5;
  v9[1] = 8LL;
  return EtwTraceKernelEvent((unsigned int)v9, 1, -1610604544, 3964, 514);
}
