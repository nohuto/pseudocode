/*
 * XREFs of ?xxxCompletePendingCopilotKeyBreak@@YA_NW4CopilotBreakAction@@@Z
 * Callers:
 *     ?SetCopilotKeyRemap@@YA_NPEAX@Z
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ClearKeyboardStates
 * Callees:
 *     ?xxxSendSyntheticKeyEvent@@YAXGW4KeyAction@@W4SyntheticKeyFlags@@PEAUtagKbdLayer@@@Z
 */

char __fastcall xxxCompletePendingCopilotKeyBreak(char a1)
{
  __int64 IOWinsta; // rax
  __int16 v3; // dx

  IOWinsta = tagWINDOWSTATION::GetIOWinsta();
  if ( !IOWinsta )
  {
    return 0;
  }
  v3 = *(_WORD *)(IOWinsta + 226);
  if ( (v3 & 1) == 0 )
  {
    return 0;
  }
  *(_WORD *)(IOWinsta + 226) = v3 & 0xFFF8;
  if ( (a1 & 1) != 0 )
  {
    xxxSendSyntheticKeyEvent(*(unsigned __int16 *)(IOWinsta + 224), 1LL, 1LL, 0LL);
  }
  return 1;
}
