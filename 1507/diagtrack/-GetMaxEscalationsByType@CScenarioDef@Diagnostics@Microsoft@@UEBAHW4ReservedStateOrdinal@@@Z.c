/*
 * XREFs of ?GetMaxEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAHW4ReservedStateOrdinal@@@Z @ 0x180058610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxEscalationsByType(__int64 a1, unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 316);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 292);
  return 0LL;
}
