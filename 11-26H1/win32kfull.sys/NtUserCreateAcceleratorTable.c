/*
 * XREFs of NtUserCreateAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     _CreateAcceleratorTable
 *     SetLastNtError
 *     UserSetLastError
 */

HACCEL NtUserCreateAcceleratorTable(LPACCEL paccel, LONG cAccel)
{
  unsigned __int64 v2; // rbx
  __int64 CurrentProcessWow64Process; // rax
  HACCEL *AcceleratorTable; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  HACCEL v7; // rbx

  v2 = cAccel;
  EnterCrit(0LL, 0LL);
  if ( (unsigned int)(v2 - 1) > 0x7FFE )
  {
    v7 = 0LL;
    UserSetLastError(87);
  }
  else
  {
    if ( v2 > 0x2AAAAAAAAAAAAAAALL )
    {
      ExRaiseAccessViolation();
    }
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(paccel, 6 * v2, 2 - (CurrentProcessWow64Process != 0));
    AcceleratorTable = (HACCEL *)CreateAcceleratorTable(paccel, 6 * (int)v2);
    v7 = 0LL;
    if ( AcceleratorTable )
    {
      v7 = *AcceleratorTable;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
