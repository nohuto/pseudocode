/*
 * XREFs of MiAnyPagesRemovalPending
 * Callers:
 *     MiInsertDemotedPages
 *     MiSetPfnRemovalRequested
 *     MiUpdateDemotedSubPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiAnyPagesRemovalPending(__int64 a1, int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdx

  v2 = 48 * a1 - 0x220000000000LL;
  v3 = 48 * (MiPageSizes[a2] + a1) - 0x220000000000LL;
  while ( 1 )
  {
    if ( v2 >= v3 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(v2 + 32) & 0x40000000) != 0 )
    {
      break;
    }
    v2 += 48LL;
  }
  return 1LL;
}
