/*
 * XREFs of MiGetStandbyPageType
 * Callers:
 *     MiFindSuitableLookasideReplacement
 *     MiRebuildStandbyLookasideList
 * Callees:
 *     MiGetPfnSlabType
 */

__int64 __fastcall MiGetStandbyPageType(ULONG_PTR a1)
{
  __int64 v1; // rcx

  if ( a1 >= qword_140E34B70 && a1 < qword_140E34B70 + 2048 )
  {
    return 1LL;
  }
  v1 = 48 * a1 - 0x220000000000LL;
  if ( (*(_DWORD *)(v1 + 32) & 0x8000000) != 0 && (unsigned int)MiGetPfnSlabType(v1) == 9 )
  {
    return 2LL;
  }
  else
  {
    return 0LL;
  }
}
