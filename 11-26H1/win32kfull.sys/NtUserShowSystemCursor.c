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
  __int64 v3; // r8
  __int64 v4; // r9
  BOOL v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx

  EnterSharedCrit(0LL, 1LL);
  v5 = 0;
  if ( (unsigned int)CheckWinstaAttributeAccess(16LL) )
  {
    v5 = EditionShowSystemCursor(a1, v2, v3, v4);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v5;
}
