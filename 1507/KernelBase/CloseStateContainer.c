/*
 * XREFs of CloseStateContainer @ 0x180037AF0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800B1A78 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B1CF4 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800B1E6C (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B202C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800379B4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 */

__int64 __fastcall CloseStateContainer(HKEY *a1)
{
  ULONG v1; // ebx
  unsigned int v2; // edi

  v1 = 0;
  v2 = 1;
  if ( a1 )
  {
    StateContainer::`scalar deleting destructor'(a1);
  }
  else
  {
    v1 = 6;
    v2 = 0;
    Logging::LogEvent(&APPMODELSTATE_APISETERROR_EVENT, L"CloseStateContainer", 6);
  }
  RtlSetLastWin32Error(v1);
  return v2;
}
