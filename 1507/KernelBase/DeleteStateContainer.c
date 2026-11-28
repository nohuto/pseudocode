/*
 * XREFs of DeleteStateContainer @ 0x1800065E0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180006660 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall DeleteStateContainer(StateContainer *a1, const unsigned __int16 *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_5;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_5;
  }
  if ( !*a2 )
  {
    v3 = 161;
    goto LABEL_5;
  }
  v3 = StateContainer::DeleteContainerKey(a1, a2);
  if ( v3 )
  {
LABEL_5:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"DeleteStateContainer", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
