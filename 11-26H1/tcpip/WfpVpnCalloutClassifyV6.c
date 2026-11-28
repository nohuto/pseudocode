/*
 * XREFs of WfpVpnCalloutClassifyV6 @ 0x14017AD10
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpVpnHandleCalloutClassify @ 0x14017B140 (WfpVpnHandleCalloutClassify.c)
 */

void __fastcall WfpVpnCalloutClassifyV6(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char v5; // al
  _BYTE *v6; // r9
  _BYTE *v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  if ( *(_WORD *)a1 == 54 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v4 + 80) )
    {
      v5 = *(_BYTE *)(v4 + 88);
      if ( (v5 == 6 || v5 == 17)
        && (*(_DWORD *)a2 & 2) != 0
        && !WfpPoolAllocNonPaged(288LL, 0x6E707641u, (__int64 *)&v7) )
      {
        v6 = v7;
        v7[18] = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 88LL);
        *((_WORD *)v6 + 12) = 23;
        *((_WORD *)v6 + 76) = 23;
        *((_OWORD *)v6 + 2) = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL);
        *((_WORD *)v6 + 13) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL), 8);
        *((_OWORD *)v6 + 10) = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL);
        *((_WORD *)v6 + 13) = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 120LL), 8);
        v6[17] = 0;
        if ( (int)WfpVpnHandleCalloutClassify(*(_QWORD *)(a2 + 32), (__int64)&vpnFlowTriggerCountv6) < 0 )
          WfpPoolFree((void **)&v7);
      }
    }
  }
}
