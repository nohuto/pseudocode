/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C00B5AFC
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C0164384 (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C0006080 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C00062EC (NtfsAreClustersUnprotected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddDelayedAllocation @ 0x1C00909C8 (NtfsAddDelayedAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5CB0 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        __int64 a1,
        BASE_MCB *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  signed __int64 v15; // rbp
  NTSTATUS v16; // edx
  int v17; // r8d
  int v18; // [rsp+20h] [rbp-28h]

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_3:
  v14 = (_DWORD)result == 0;
  while ( 1 )
  {
    if ( v14 )
      goto LABEL_5;
    if ( v13 == a4 )
      break;
    if ( v13 - a4 > 16 )
      v13 += (v13 - a4) / -2;
    else
      v13 = a4;
LABEL_5:
    if ( v13 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741437, 265154);
      ExRaiseStatus(-1073741437);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 265159);
      ExRaiseStatus(-1073741437);
    }
    if ( v15 > (__int64)a2[225].Mapping )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 265163);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v16 = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v16 )
      NtfsStatusTraceAndDebugInternal(0LL, v16, 265167);
    result = NtfsCheckForAvailableSpace(a1, (__int64)a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v15 >= (__int64)a2[11].Mapping && v13 != a4 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 265184;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      if ( !NtfsAreClustersUnprotected(a2, a3, v13) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v17 = 265195;
LABEL_38:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741791, v17);
        }
LABEL_39:
        result = 3221225505LL;
        goto LABEL_3;
      }
      LOBYTE(v18) = 0;
      result = NtfsRunIsClearOrSet(a1, (_DWORD)a2, a3, v13, v18, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( a2[337].Mapping )
          result = NtfsSetTPMap(a1, a3, v13, 1LL);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_16;
      }
    }
  }
  if ( (int)result < 0 )
    return result;
LABEL_16:
  if ( a6 )
    NtfsAddDelayedAllocation((_QWORD *)a1, a8, a7, v13, a3);
  else
    NtfsAllocateBitmapRun(a1, a2, a3, v13, 0);
  if ( a5 )
    *a5 = v13;
  return 0LL;
}
