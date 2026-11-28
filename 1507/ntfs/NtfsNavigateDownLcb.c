/*
 * XREFs of NtfsNavigateDownLcb @ 0x1C0092220
 * Callers:
 *     NtfsGetNextScb @ 0x1C00DA3A4 (NtfsGetNextScb.c)
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C0014690 (NtfsGetNextParentLcb.c)
 */

__int64 __fastcall NtfsNavigateDownLcb(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  __int64 NextParentLcb; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v1 + 160) & 0x10000000) != 0 && (*(_BYTE *)(*(_QWORD *)(a1 + 208) + 65LL) & 3) == 2 )
  {
    v3 = 0LL;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v1, v3);
      v3 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) == 1 )
        return 0LL;
    }
  }
  return 1LL;
}
