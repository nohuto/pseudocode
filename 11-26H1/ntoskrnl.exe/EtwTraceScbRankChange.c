/*
 * XREFs of EtwTraceScbRankChange
 * Callers:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeSetSchedulingGroupRankBias
 *     KiProcessScbTracingList
 *     KiQueueReadyThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceScbRankChange(__int64 a1, int a2, int a3, char a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  int v9; // [rsp+50h] [rbp-18h]
  int v10; // [rsp+54h] [rbp-14h]

  v10 = 0;
  v6 = a1;
  v7 = a2;
  v8 = a3;
  v9 = a4 & 1;
  v5[1] = 24LL;
  v5[0] = &v6;
  return EtwTraceKernelEvent((unsigned int)v5, 1, -1610596352, 1383, 6295298);
}
