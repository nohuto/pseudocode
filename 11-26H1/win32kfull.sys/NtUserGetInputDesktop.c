/*
 * XREFs of NtUserGetInputDesktop
 * Callers:
 *     <none>
 * Callees:
 *     _GetInputDesktop
 */

HDESK NtUserGetInputDesktop(void)
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  HDESK InputDesktop; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  InputDesktop = (HDESK)GetInputDesktop(v1, v0, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return InputDesktop;
}
