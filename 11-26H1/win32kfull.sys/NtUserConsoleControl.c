/*
 * XREFs of NtUserConsoleControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastStatus
 *     xxxConsoleControl
 */

NTSTATUS NtUserConsoleControl(CONSOLECONTROL Command, PVOID ConsoleInformation, ULONG ConsoleInformationLength)
{
  size_t v3; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  size_t v9; // rsi
  __int128 Destination; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]

  v3 = ConsoleInformationLength;
  Destination = 0LL;
  v12 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned int)Command <= ConsoleSetWindowOwner )
  {
    if ( (unsigned int)v3 <= 0x18 )
    {
      if ( ConsoleInformation && (_DWORD)v3 )
      {
        if ( ((unsigned __int8)ConsoleInformation & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v9 = v3;
        RtlCopyFromUser(&Destination, ConsoleInformation, v3);
        v8 = xxxConsoleControl(Command, (struct _CONSOLE_PROCESS_INFO *)&Destination, (unsigned int)v3);
        RtlCopyToUser(ConsoleInformation, &Destination, v9);
      }
      else
      {
        v8 = STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v8 = STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v8 = STATUS_UNSUCCESSFUL;
    UserSetLastStatus(STATUS_INVALID_PARAMETER, 1);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
