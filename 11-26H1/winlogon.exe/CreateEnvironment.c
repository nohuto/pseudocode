/*
 * XREFs of ?CreateEnvironment@@YAKPEAPEAX@Z
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 * Callees:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 */

ULONG __fastcall CreateEnvironment(PWSTR *a1)
{
  int Environment; // eax

  Environment = RtlCreateEnvironment(1u, a1);
  if ( Environment < 0 )
  {
    return RtlNtStatusToDosError(Environment);
  }
  else
  {
    return UpdateEnvironment(a1);
  }
}
