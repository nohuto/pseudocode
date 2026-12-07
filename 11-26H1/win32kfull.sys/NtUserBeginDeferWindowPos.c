/*
 * XREFs of NtUserBeginDeferWindowPos
 * Callers:
 *     <none>
 * Callees:
 *     _BeginDeferWindowPos
 */

HDWP NtUserBeginDeferWindowPos(ULONG NumWindowsHint)
{
  void **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rbx

  EnterCrit(0LL, 0LL);
  v2 = (void **)BeginDeferWindowPos(NumWindowsHint);
  v5 = 0LL;
  if ( v2 )
  {
    v5 = *v2;
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
