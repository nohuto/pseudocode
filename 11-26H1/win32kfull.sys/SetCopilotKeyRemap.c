/*
 * XREFs of ?SetCopilotKeyRemap@@YA_NPEAX@Z
 * Callers:
 *     NtUserSetGUISystemInformation
 * Callees:
 *     ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 *     RtlCopyFromUser
 *     UserSetLastError
 */

char __fastcall SetCopilotKeyRemap(void *Source)
{
  __int16 v1; // bx
  int v2; // ecx
  __int64 v4; // rcx
  __int64 IOWinsta; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int16 Destination; // [rsp+48h] [rbp+10h] BYREF

  Destination = 0;
  RtlCopyFromUser(&Destination, Source, 2uLL);
  v1 = Destination;
  if ( Destination && Destination != 93 && Destination != 163 )
  {
    v2 = 87;
LABEL_5:
    UserSetLastError(v2);
    return 0;
  }
  EnterCrit(1LL, 0LL);
  xxxCompletePendingCopilotKeyBreak(1);
  IOWinsta = tagWINDOWSTATION::GetIOWinsta(v4);
  if ( !IOWinsta )
  {
    UserSessionSwitchLeaveCrit(v7, v6);
    v2 = 6;
    goto LABEL_5;
  }
  *(_WORD *)(IOWinsta + 224) = v1;
  UserSessionSwitchLeaveCrit(v7, v6);
  return 1;
}
