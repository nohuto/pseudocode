/*
 * XREFs of NtfsAcquireSystemFile @ 0x1401C1ABC
 * Callers:
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsAcquireSystemFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx

  if ( (_BYTE)a3 )
  {
    v6 = *(_QWORD *)(a2 + 184);
    if ( *(_QWORD *)(v6 + 112) )
    {
      LOBYTE(a3) = 1;
      NtfsAcquirePagingResourceExclusive(a1, v6, a3);
    }
  }
  return NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 184), 0LL, 1);
}
