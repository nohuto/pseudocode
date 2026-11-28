/*
 * XREFs of IPSecUnplumbSa @ 0x140272050
 * Callers:
 *     IPSecDeRefOffloadParams @ 0x1402689F4 (IPSecDeRefOffloadParams.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecUninitOffloadParams @ 0x140268A90 (IPSecUninitOffloadParams.c)
 *     IPSecDeallocateOffloadSaParams @ 0x140268C6C (IPSecDeallocateOffloadSaParams.c)
 *     IPSecDeallocateOffloadSaDelete @ 0x140271560 (IPSecDeallocateOffloadSaDelete.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPSecUnplumbSa(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  v9 = 0LL;
  v2 = *a1;
  if ( !*(_QWORD *)(*a1 + 8) )
  {
    v4 = 0LL;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v2 + 24) == 1 )
    v3 = *(_BYTE *)(v2 + 32) != 0 ? 16LL : 8LL;
  else
    v3 = 24LL;
  v4 = WfpPoolAllocNonPaged(v3, 0x446F7449u, (__int64 *)&v9);
  if ( v4 || (v4 = WfpPoolAllocNonPaged(40LL, 0x436F7449u, (__int64 *)&v10)) != 0 )
  {
    WfpReportErrorIPSec(v4, (int)"IPSecAllocateOffloadSaDelete", 1274);
LABEL_14:
    IPSecUninitOffloadParams(*a1);
    *(_QWORD *)(*a1 + 8) = 0LL;
    IPSecDeallocateOffloadSaParams((PVOID *)a1);
    IPSecDeallocateOffloadSaDelete((PVOID *)&v10, (PVOID *)&v9);
    if ( v4 )
      WfpReportErrorIPSec(v4, (int)"IPSecUnplumbSa", 1072);
    return v4;
  }
  v5 = v10;
  v6 = v9;
  v10[4] = *a1;
  v7 = *a1;
  if ( *(_DWORD *)(*a1 + 24) == 1 )
  {
    *v6 = *(_QWORD *)(v7 + 8);
  }
  else
  {
    *(_DWORD *)v6 = 1573248;
    v6[1] = 0LL;
    v6[2] = *(_QWORD *)(v7 + 8);
  }
  v5[2] = v6;
  result = IPSecAllocateAndQueueWorkItem(IPSecUnplumbHw);
  v4 = result;
  if ( result )
    goto LABEL_14;
  return result;
}
