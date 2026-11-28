/*
 * XREFs of ?SetLastEscalationCompletionTimeByType@CScenarioDef@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@_K@Z @ 0x180058520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CScenarioDef::SetLastEscalationCompletionTimeByType(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbp
  int v4; // ebx

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 248);
  v4 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 248));
  if ( v4 == 252 )
  {
    *(_QWORD *)(a1 + 320) = a3;
  }
  else if ( v4 == 253 )
  {
    *(_QWORD *)(a1 + 296) = a3;
  }
  LeaveCriticalSection(v3);
}
