/*
 * XREFs of NtUserSetClassWord
 * Callers:
 *     <none>
 * Callees:
 *     _SetClassWord
 */

USHORT NtUserSetClassWord(HWND WindowHandle, LONG Index, USHORT NewWord)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  USHORT v9; // bx

  EnterCrit(0LL, 0LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v9 = 0;
  if ( v6 )
  {
    v9 = SetClassWord(v6, Index, NewWord);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
