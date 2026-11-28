/*
 * XREFs of GetPerConnectionAleState @ 0x1400C9830
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpUpdateConnectionContext @ 0x1400C952C (WfpUpdateConnectionContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPerConnectionAleState(int a1, __int64 a2, __int64 a3)
{
  if ( a1 != 6 )
    return a3;
  if ( !a2 )
    return 0LL;
  if ( (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
    return a2;
  return a3;
}
