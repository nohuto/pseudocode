/*
 * XREFs of WfpHistogramCreate @ 0x140186838
 * Callers:
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x140170078 (WfpAddRemovePerProcessorContexts.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 */

_DWORD *WfpHistogramCreate()
{
  int v0; // ebx
  _DWORD *v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+58h] [rbp+20h] BYREF

  v0 = wfpHistogramTicksPerSample;
  v7[0] = 0LL;
  v8 = 0LL;
  if ( WfpPoolAllocNonPaged(24LL, 0x70707746u, (__int64 *)&v8) || WfpPoolAllocNonPaged(320LL, 0x70707746u, v7) )
  {
    if ( v8 )
      WfpPoolFree((void **)&v8);
    return 0LL;
  }
  else
  {
    v1 = v8;
    v2 = 0LL;
    v3 = v7[0];
    *v8 = 5;
    v1[1] = 10;
    *((_QWORD *)v1 + 2) = v3;
    v1[2] = v0;
    do
    {
      v4 = *((_QWORD *)v1 + 2);
      v5 = v2 * ((4LL * (unsigned int)v1[1] + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      ++v2;
      *(_QWORD *)(v5 + v4) = 0LL;
      *(_QWORD *)(v5 + v4 + 8) = 0LL;
      *(_QWORD *)(v5 + v4 + 16) = 0LL;
      *(_OWORD *)(v5 + v4 + 24) = 0LL;
      *(_OWORD *)(v5 + v4 + 40) = 0LL;
      *(_QWORD *)(v5 + v4 + 56) = 0LL;
    }
    while ( v2 != 5 );
    return v1;
  }
}
