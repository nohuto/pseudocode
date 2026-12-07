/*
 * XREFs of NlShimCacheMatchedFwLayerFilterList
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimInspectvSwitchForwardDatagram
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall NlShimCacheMatchedFwLayerFilterList(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rax
  _QWORD *v14; // rbx
  int v15; // eax
  __int64 v16; // rcx
  _DWORD *v18; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+28h] [rbp-40h] BYREF

  v18 = 0LL;
  v19[0] = 0LL;
  v11 = WfpPoolAllocNonPaged(0x60uLL, 'cfsI', &v18);
  v12 = v11;
  if ( v11 || a7 && (v13 = FeCopyIncomingValues(a6, 0LL, (__int64)v19), v12 = v13, v13) )
  {
    v14 = v18;
  }
  else
  {
    v14 = v18;
    v18[22] = a2;
    if ( a3 )
    {
      v14[3] = *(_QWORD *)(**(_QWORD **)(a3 + 8) + 16LL);
      *((_DWORD *)v14 + 8) = *(_DWORD *)(**(_QWORD **)(a3 + 8) + 8LL);
      *((_DWORD *)v14 + 9) = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v14[5] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 16LL) + 16LL);
      *((_DWORD *)v14 + 12) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 16LL) + 8LL);
      *((_DWORD *)v14 + 13) = *(_DWORD *)(*(_QWORD *)(a3 + 8) + 24LL);
      v14[7] = *(_QWORD *)(a3 + 16);
      *((_DWORD *)v14 + 16) = *(_DWORD *)(a3 + 24);
      v14[9] = *(_QWORD *)(a3 + 32);
      *((_DWORD *)v14 + 20) = *(_DWORD *)(a3 + 40);
      *((_DWORD *)v14 + 21) = *(_DWORD *)(a3 + 44);
    }
    else
    {
      *((_DWORD *)v14 + 6) = a4;
    }
    v14[2] = v19[0];
    if ( *(_QWORD *)a5 == a5 )
    {
      v14[1] = v14;
      *v14 = v14;
    }
    else
    {
      *(_OWORD *)v14 = *(_OWORD *)a5;
      *(_QWORD *)(*v14 + 8LL) = v14;
      *(_QWORD *)v14[1] = v14;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *((_DWORD *)v14 + 23) = 2;
    v15 = NetioFlowAssociateContext(a1, a3 == 0, (__int64)NlShimForwardFlowEventCallback, (__int64)v14);
    if ( v15 )
    {
      v12 = WfpReportSysErrorAsNtStatus(v16, "NetioFlowAssociateContext", v15);
    }
    else
    {
      v14 = 0LL;
      v18 = 0LL;
    }
  }
  if ( v14 )
  {
    WfpPoolFree((void **)&v18);
  }
  return v12;
}
