/*
 * XREFs of EtwTraceAntiStarvationBoost
 * Callers:
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiScanSharedReadyThreads
 * Callees:
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceAntiStarvationBoost(__int64 a1, char a2, char a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int16 v6; // [rsp+54h] [rbp+Ch]
  char v7; // [rsp+56h] [rbp+Eh]
  char v8; // [rsp+57h] [rbp+Fh]

  v5 = *(_DWORD *)(a1 + 1296);
  v6 = *(_DWORD *)(a1 + 536);
  v7 = a2;
  v8 = a3;
  v4[0] = &v5;
  v4[1] = 8LL;
  return EtwTraceKernelEvent((unsigned int)v4, 1, 1073741825, 1340, 5249026);
}
