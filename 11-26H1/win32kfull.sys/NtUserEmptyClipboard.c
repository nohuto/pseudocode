/*
 * XREFs of NtUserEmptyClipboard
 * Callers:
 *     <none>
 * Callees:
 *     xxxEmptyClipboard
 */

__int64 NtUserEmptyClipboard()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = (int)xxxEmptyClipboard(0LL);
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
