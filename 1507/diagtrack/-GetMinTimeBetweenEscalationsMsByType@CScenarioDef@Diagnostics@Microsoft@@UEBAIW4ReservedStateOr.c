/*
 * XREFs of ?GetMinTimeBetweenEscalationsMsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAIW4ReservedStateOrdinal@@@Z @ 0x1800584C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMinTimeBetweenEscalationsMsByType(
        __int64 a1,
        unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 328);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 304);
  return 0LL;
}
