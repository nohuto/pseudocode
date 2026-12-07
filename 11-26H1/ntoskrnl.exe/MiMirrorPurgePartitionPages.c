/*
 * XREFs of MiMirrorPurgePartitionPages
 * Callers:
 *     <none>
 * Callees:
 *     MiHugePurgeZeroList
 *     MiPurgePartitionStandby
 *     MiWalkAllFreeZeroLists
 */

char __fastcall MiMirrorPurgePartitionPages(__int64 a1, int a2)
{
  int v2; // esi
  char result; // al
  __int64 v6; // rdx

  v2 = dword_140E2F068;
  result = *(_BYTE *)(a1 + 16485);
  if ( result )
  {
    MiWalkAllFreeZeroLists(a1, (__int64)MiPurgeZeroListHeads, 0LL);
    result = MiHugePurgeZeroList(a1, v6);
    *(_BYTE *)(a1 + 16485) = 0;
    if ( v2 == 3 )
    {
      result = MiWalkAllFreeZeroLists(a1, (__int64)MiMoveHibernateFreeToZeroListHeads, 0LL);
    }
  }
  if ( a2 )
  {
    result = MiPurgePartitionStandby(a1, a2, 0LL, 1);
    *(_BYTE *)(a1 + 16484) = 0;
  }
  return result;
}
