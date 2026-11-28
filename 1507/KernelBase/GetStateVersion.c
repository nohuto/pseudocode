/*
 * XREFs of GetStateVersion @ 0x180003AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180003D3C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *a1, unsigned int *a2, int *a3)
{
  unsigned int v3; // edi
  ULONG StateVersion; // ebx

  v3 = 1;
  if ( !a1 )
  {
    StateVersion = 6;
    goto LABEL_5;
  }
  StateVersion = StateSpace::GetStateVersion(a1, a2, a3);
  if ( StateVersion )
  {
LABEL_5:
    v3 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetStateVersion", StateVersion);
  }
  RtlSetLastWin32Error(StateVersion);
  return v3;
}
