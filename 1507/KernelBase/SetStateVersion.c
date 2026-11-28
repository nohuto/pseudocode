/*
 * XREFs of SetStateVersion @ 0x1800B1410
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B19CC (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 */

__int64 __fastcall SetStateVersion(StateSpace *a1, unsigned int a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
LABEL_4:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"SetStateVersion", v3);
    goto LABEL_5;
  }
  v3 = StateSpace::SetStateVersion(a1, a2);
  if ( v3 )
    goto LABEL_4;
LABEL_5:
  RtlSetLastWin32Error(v3);
  return v2;
}
