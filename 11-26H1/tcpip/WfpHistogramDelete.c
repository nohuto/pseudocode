/*
 * XREFs of WfpHistogramDelete @ 0x140186924
 * Callers:
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     InetStopInspectionModule @ 0x14016F968 (InetStopInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x140170078 (WfpAddRemovePerProcessorContexts.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall WfpHistogramDelete(_QWORD *a1)
{
  void *v1; // rax
  void *v3; // [rsp+30h] [rbp+8h] BYREF
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  v1 = (void *)a1[2];
  a1[2] = 0LL;
  v4 = v1;
  WfpPoolFree(&v4);
  return WfpPoolFree(&v3);
}
