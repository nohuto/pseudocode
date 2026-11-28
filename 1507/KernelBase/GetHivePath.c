/*
 * XREFs of GetHivePath @ 0x1800041F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18003A784 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall GetHivePath(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  unsigned int v5; // edi
  int StateRootSubfolderPath; // eax
  ULONG v7; // ebx

  v5 = 1;
  if ( !a1 )
  {
    v7 = 6;
    goto LABEL_13;
  }
  if ( (unsigned int)(a2 - 1) > 1 || !a4 )
    goto LABEL_12;
  if ( *a4 )
  {
    if ( a3 )
    {
LABEL_11:
      if ( *a4 )
        goto LABEL_6;
    }
LABEL_12:
    v7 = 87;
LABEL_13:
    v5 = 0;
LABEL_15:
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"GetHivePath", v7);
    goto LABEL_9;
  }
  if ( a3 )
    goto LABEL_11;
LABEL_6:
  StateRootSubfolderPath = StateSpace::GetStateRootSubfolderPath(a1, L"\\Settings\\settings.dat", 0x16u, a3, a4);
  v7 = StateRootSubfolderPath;
  if ( StateRootSubfolderPath )
  {
    v5 = 0;
    if ( StateRootSubfolderPath != 122 || a3 )
      goto LABEL_15;
  }
LABEL_9:
  RtlSetLastWin32Error(v7);
  return v5;
}
