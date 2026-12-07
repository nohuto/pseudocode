/*
 * XREFs of NtUserReleaseDC
 * Callers:
 *     <none>
 * Callees:
 *     EnterSharedCrit
 *     ReleaseCacheDC
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

_BOOL8 __fastcall NtUserReleaseDC(__int64 a1, __int64 a2, __int64 a3)
{
  _BOOL8 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  v4 = (unsigned int)ReleaseCacheDC(a1, 0) != 2;
  UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v7);
  return v4;
}
