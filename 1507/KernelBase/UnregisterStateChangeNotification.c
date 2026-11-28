/*
 * XREFs of UnregisterStateChangeNotification @ 0x180005AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x180005AF4 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall UnregisterStateChangeNotification(struct StateSpace *a1)
{
  unsigned int v1; // edi
  ULONG v2; // ebx

  v1 = 1;
  if ( !a1 )
  {
    v2 = 6;
    goto LABEL_5;
  }
  v2 = StateChangeNotification::Unregister(a1);
  if ( v2 )
  {
LABEL_5:
    v1 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"UnregisterStateChangeNotification", v2);
  }
  RtlSetLastWin32Error(v2);
  return v1;
}
