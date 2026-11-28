/*
 * XREFs of GetStateRootFolder @ 0x180003B90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180003E10 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetStateRootFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v3; // edi
  int StateRootFolder; // eax
  ULONG v5; // ebx

  v3 = 1;
  if ( !a1 )
  {
    v5 = 6;
    goto LABEL_13;
  }
  if ( !a3 )
    goto LABEL_12;
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
LABEL_12:
    v5 = 87;
LABEL_13:
    v3 = 0;
LABEL_15:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetStateRootFolder", v5);
    goto LABEL_7;
  }
  if ( !a2 )
    goto LABEL_6;
LABEL_5:
  if ( !*a3 )
    goto LABEL_12;
LABEL_6:
  StateRootFolder = StateSpace::GetStateRootFolder(a1, a2, a3);
  v5 = StateRootFolder;
  if ( StateRootFolder )
  {
    v3 = 0;
    if ( StateRootFolder != 122 )
      goto LABEL_15;
  }
LABEL_7:
  RtlSetLastWin32Error(v5);
  return v3;
}
