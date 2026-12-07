/*
 * XREFs of NtUserGetKeyboardLayout
 * Callers:
 *     <none>
 * Callees:
 *     _GetKeyboardLayout
 *     EnterSharedCrit
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserGetKeyboardLayout(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 KeyboardLayout; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  KeyboardLayout = GetKeyboardLayout(a1);
  UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
  return KeyboardLayout;
}
