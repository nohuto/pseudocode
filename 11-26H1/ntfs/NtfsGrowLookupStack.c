/*
 * XREFs of NtfsGrowLookupStack @ 0x140200F90
 * Callers:
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x140135B10 (AddToIndex.c)
 *     NtfsPushIndexRoot @ 0x1401392B4 (NtfsPushIndexRoot.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C91D4 (NtfsAttachRepairInfo_IndexCycle.c)
 */

char *__fastcall NtfsGrowLookupStack(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned __int16 v4; // bp
  unsigned __int16 v6; // ax
  char *PoolWithTag; // rsi
  void *v11; // rcx
  char *result; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-28h]

  v4 = *(_WORD *)(a2 + 744);
  v6 = *(_WORD *)(a3 + 328);
  if ( v4 <= v6 )
  {
    if ( v6 >= 0x65u )
    {
      NtfsAttachRepairInfo_IndexCycle(a1, a2, (_LIST_ENTRY *)0x16F00140FEALL, (__int64)a4, v16, a2, a3, *a4 - 64LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140FEAu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1314794LL);
    }
    v4 = v6 + 14;
    *(_WORD *)(a2 + 744) = v6 + 14;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int64)v4 << 6, 0x4946744Eu);
  memset(PoolWithTag, 0, (unsigned __int64)v4 << 6);
  memmove(PoolWithTag, *(const void **)(a3 + 96), (unsigned __int64)*(unsigned __int16 *)(a3 + 328) << 6);
  v11 = *(void **)(a3 + 96);
  if ( v11 != (void *)(a3 + 112) )
    ExFreePoolWithTag(v11, 0);
  result = PoolWithTag + 64;
  v13 = &PoolWithTag[-*(_QWORD *)(a3 + 96)];
  *(_QWORD *)(a3 + 304) += v13;
  *(_QWORD *)(a3 + 104) += v13;
  *a4 += v13;
  if ( PoolWithTag + 64 < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a3 + 328)] )
  {
    do
    {
      v14 = *((_QWORD *)result + 6);
      if ( v14 )
        *((_QWORD *)result + 6) = &v13[v14];
      v15 = *((_QWORD *)result + 7);
      if ( v15 )
        *((_QWORD *)result + 7) = &v13[v15];
      result += 64;
    }
    while ( result < &PoolWithTag[64 * (unsigned __int64)*(unsigned __int16 *)(a3 + 328)] );
  }
  *(_QWORD *)(a3 + 96) = PoolWithTag;
  *(_WORD *)(a3 + 328) = v4;
  return result;
}
