/*
 * XREFs of IsRangeFullyContained @ 0x140156784
 * Callers:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14017E5A8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsRangeFullyContained(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r8
  bool result; // al
  unsigned __int16 v4; // r9
  unsigned __int16 v5; // dx
  unsigned __int16 v6; // cx

  v2 = *(_WORD *)(a2 + 8);
  result = 0;
  v4 = *(_WORD *)(a1 + 8);
  if ( v2 <= v4 )
  {
    v5 = *(_WORD *)(a2 + 24);
    if ( v5 >= v4 )
    {
      v6 = *(_WORD *)(a1 + 24);
      if ( v2 <= v6 )
        return v5 >= v6;
    }
  }
  return result;
}
