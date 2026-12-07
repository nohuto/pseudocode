/*
 * XREFs of RaidGetAssociatedXrb
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidGetAssociatedXrb(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 2) == 40 )
  {
    return *(_QWORD *)(a1 + 96);
  }
  else
  {
    return *(_QWORD *)(a1 + 48);
  }
}
