/*
 * XREFs of NtUserShowSystemCursor
 * Callers:
 *     <none>
 * Callees:
 *     CheckWinstaAttributeAccess
 *     EditionShowSystemCursor
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserShowSystemCursor(unsigned int a1)
{
  __int64 v2; // rdx
  BOOL v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterSharedCrit(0LL, 1LL);
  v3 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    v3 = EditionShowSystemCursor(a1, v2);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
