/*
 * XREFs of IPSecUnplumbSa
 * Callers:
 *     IPSecDeRefOffloadParams
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecDeallocateOffloadSaDelete
 *     IPSecDeallocateOffloadSaParams
 *     IPSecUninitOffloadParams
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecUnplumbSa(__int64 *a1)
{
  __int64 v2; // rax
  SIZE_T v3; // rcx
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
  {
    v3 = *(_BYTE *)(v2 + 32) != 0 ? 16LL : 8LL;
  }
  else
  {
    v3 = 24LL;
  }
  v4 = WfpPoolAllocNonPaged(v3, 'DotI', &v9);
  if ( v4 || (v4 = WfpPoolAllocNonPaged(0x28uLL, 'CotI', &v10)) != 0 )
  {
    WfpReportErrorIPSec(v4, "IPSecAllocateOffloadSaDelete", 1274LL);
LABEL_14:
    IPSecUninitOffloadParams(*a1);
    *(_QWORD *)(*a1 + 8) = 0LL;
    IPSecDeallocateOffloadSaParams((PVOID *)a1);
    IPSecDeallocateOffloadSaDelete((PVOID *)&v10, (PVOID *)&v9);
    if ( v4 )
    {
      WfpReportErrorIPSec(v4, "IPSecUnplumbSa", 1072LL);
    }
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
  result = IPSecAllocateAndQueueWorkItem((__int64)IPSecUnplumbHw, (__int64)v5);
  v4 = result;
  if ( result )
  {
    goto LABEL_14;
  }
  return result;
}
