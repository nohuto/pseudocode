/*
 * XREFs of IopSetRelationsTag
 * Callers:
 *     PiInvalidateSpeculativeRelations
 *     PnpChainDereferenceComplete
 *     PnpInvalidateRelationsInList
 * Callees:
 *     <none>
 */

__int64 __fastcall IopSetRelationsTag(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r8
  int i; // r9d

  v2 = *(_DWORD **)a1;
  for ( i = 0; ; ++i )
  {
    if ( i >= **(_DWORD **)a1 )
    {
      return 3221225486LL;
    }
    if ( a2 == *(_QWORD *)&v2[6 * i + 4] )
    {
      break;
    }
  }
  if ( i == -1 )
  {
    return 3221225486LL;
  }
  if ( (v2[6 * i + 8] & 1) != 0 )
  {
    --v2[2];
  }
  v2[6 * i + 8] |= 1u;
  ++*(_DWORD *)(*(_QWORD *)a1 + 8LL);
  return 0LL;
}
