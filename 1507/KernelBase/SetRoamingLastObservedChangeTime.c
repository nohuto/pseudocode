/*
 * XREFs of SetRoamingLastObservedChangeTime @ 0x18006D400
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18003B1FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall SetRoamingLastObservedChangeTime(unsigned __int16 **a1, FILETIME *a2)
{
  unsigned int v2; // edi
  ULONG v3; // ebx

  v2 = 1;
  if ( !a1 )
  {
    v3 = 6;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v3 = 87;
    goto LABEL_7;
  }
  v3 = StateSpace::SetRoamingLastObservedChangeTime(a1, a2);
  if ( v3 )
  {
LABEL_7:
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"SetRoamingLastObservedChangeTime", v3);
  }
  RtlSetLastWin32Error(v3);
  return v2;
}
