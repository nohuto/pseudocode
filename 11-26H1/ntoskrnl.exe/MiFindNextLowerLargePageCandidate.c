/*
 * XREFs of MiFindNextLowerLargePageCandidate
 * Callers:
 *     MiExpandPageSkipRange
 *     MiFindBestLargePageStealCandidates
 * Callees:
 *     RtlFindNextClearBitBackwardsEx
 */

__int64 __fastcall MiFindNextLowerLargePageCandidate(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  int v6; // esi
  unsigned __int64 v7; // rdi
  __int64 NextClearBitBackwards; // rax
  unsigned __int64 v9; // rdx
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 16486) )
  {
    return a2;
  }
  v4 = 0LL;
  do
  {
    if ( MiPageSizes[v4] == a3 )
    {
      break;
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 < 3 );
  if ( (unsigned int)v4 > 1 )
  {
    return a2;
  }
  v5 = a1 + 16LL * (unsigned int)v4;
  if ( !*(_QWORD *)(v5 + 16712) )
  {
    return a2;
  }
  v6 = MiLargePageShifts[v4];
  v7 = a2 >> v6;
  NextClearBitBackwards = RtlFindNextClearBitBackwardsEx(v5 + 16712, a2 >> v6);
  if ( NextClearBitBackwards == -1 )
  {
    return 0LL;
  }
  v9 = NextClearBitBackwards + 1;
  result = (NextClearBitBackwards + 1) << v6;
  if ( v9 >= v7 )
  {
    return a2;
  }
  return result;
}
