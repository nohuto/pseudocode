/*
 * XREFs of ?GetLastEscalationCompletionTimeByType@CScenarioDef@Diagnostics@Microsoft@@UEAA_KW4ReservedStateOrdinal@@@Z @ 0x180058590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetLastEscalationCompletionTimeByType(
        __int64 a1,
        unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  int v3; // ebx
  __int64 v5; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 248);
  v3 = a2;
  v5 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  if ( v3 == 252 )
  {
    v5 = *(_QWORD *)(a1 + 320);
  }
  else if ( v3 == 253 )
  {
    v5 = *(_QWORD *)(a1 + 296);
  }
  LeaveCriticalSection(v2);
  return v5;
}
