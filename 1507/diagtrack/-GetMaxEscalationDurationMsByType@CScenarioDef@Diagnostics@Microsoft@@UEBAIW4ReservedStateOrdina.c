/*
 * XREFs of ?GetMaxEscalationDurationMsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAIW4ReservedStateOrdinal@@@Z @ 0x180058490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxEscalationDurationMsByType(
        __int64 a1,
        unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 332);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 308);
  return 0LL;
}
