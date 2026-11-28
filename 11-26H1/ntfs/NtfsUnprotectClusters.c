/*
 * XREFs of NtfsUnprotectClusters @ 0x1401495BC
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x140149950 (NtfsAddDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsUnprotectClusters(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  BASE_MCB *v6; // r14
  LONGLONG v9; // [rsp+68h] [rbp+10h] BYREF
  LONGLONG v10; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 > 0xFFFFFFFF || a3 < 1 || a3 > (__int64)(0x100000000LL - a2) )
    return 0;
  v9 = 0LL;
  v10 = 0LL;
  v6 = (BASE_MCB *)(a1 + 1864);
  if ( !FsRtlLookupBaseMcbEntry((PBASE_MCB)(a1 + 1864), a2, &v9, &v10, 0LL, 0LL, 0LL) || v9 == -1 || v10 < a3 )
    return 0;
  FsRtlRemoveBaseMcbEntry(v6, a2, a3);
  *(_QWORD *)(a1 + 1888) -= a3;
  return 1;
}
