/*
 * XREFs of ?GetCurrentEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAHW4ReservedStateOrdinal@@@Z @ 0x180058640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetCurrentEscalationsByType(__int64 a1, unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 312);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 288);
  return 0LL;
}
