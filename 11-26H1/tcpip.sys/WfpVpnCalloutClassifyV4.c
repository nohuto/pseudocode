/*
 * XREFs of WfpVpnCalloutClassifyV4
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpVpnHandleCalloutClassify
 */

void __fastcall WfpVpnCalloutClassifyV4(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char v5; // al
  _WORD *v6; // r9
  UINT32 v7; // r8d
  _BYTE *v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( *(_WORD *)a1 == 52 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    if ( *(_DWORD *)(v4 + 80) )
    {
      v5 = *(_BYTE *)(v4 + 88);
      if ( (v5 == 6 || v5 == 17) && (*(_DWORD *)a2 & 2) != 0 && !WfpPoolAllocNonPaged(0x120uLL, 'npvA', &v8) )
      {
        v6 = v8;
        v7 = vpnFlowCalloutIdv4;
        v8[18] = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 88LL);
        v6[12] = 2;
        v6[76] = 2;
        *((_DWORD *)v6 + 7) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 40LL));
        v6[13] = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 72LL), 8);
        *((_DWORD *)v6 + 39) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 104LL));
        v6[77] = __ROR2__(*(_WORD *)(*(_QWORD *)(a1 + 8) + 120LL), 8);
        *((_BYTE *)v6 + 17) = 1;
        if ( (int)WfpVpnHandleCalloutClassify(*(_QWORD *)(a2 + 32), 0x34u, v7, (UINT64)v6, &vpnFlowTriggerCountv4) < 0 )
        {
          WfpPoolFree((void **)&v8);
        }
      }
    }
  }
}
