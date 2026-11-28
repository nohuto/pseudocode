/*
 * XREFs of SetTEBLangID @ 0x18000C2A0
 * Callers:
 *     ConsoleCommitState @ 0x18000B3CC (ConsoleCommitState.c)
 *     _KernelBaseBaseDllInitialize @ 0x18000BB10 (_KernelBaseBaseDllInitialize.c)
 *     SetConsoleOutputCP @ 0x1800AA490 (SetConsoleOutputCP.c)
 * Callees:
 *     ConsoleCallServer @ 0x18000C520 (ConsoleCallServer.c)
 */

void SetTEBLangID()
{
  NTSTATUS v0; // eax
  _BYTE v1[8]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v2; // [rsp+28h] [rbp-20h]

  v0 = ConsoleCallServer(0LL, v1, 16777224LL, 2LL);
  if ( v0 >= 0 )
    SetThreadLocale(v2);
  else
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
}
