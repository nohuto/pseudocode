/*
 * XREFs of ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B1CF4
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B1C24 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x180037AF0 (CloseStateContainer.c)
 *     CreateStateContainer @ 0x18003DAE0 (CreateStateContainer.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005E328 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B202C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::FixStructuredRoamingTimestamps(
        _RTL_SRWLOCK *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  HKEY *StateContainer; // rax
  HKEY *v8; // rdi
  ULONG LastWin32Error; // ebx

  StateContainer = CreateStateContainer(a1, 2, 0LL, 1);
  v8 = StateContainer;
  if ( StateContainer )
  {
    LastWin32Error = WalkStructuredState::Walk(StateContainer, a2, a3, a4);
    CloseStateContainer(v8);
  }
  else
  {
    LastWin32Error = RtlGetLastWin32Error();
  }
  if ( LastWin32Error )
    Logging::LogEvent(
      &APPMODELSTATE_APISETERROR_EVENT,
      L"RoamingTimestampFixer::FixStructuredRoamingTimestamps",
      LastWin32Error);
  return LastWin32Error;
}
