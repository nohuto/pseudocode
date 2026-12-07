/*
 * XREFs of UserReleaseDC
 * Callers:
 *     GrepDeleteDC
 * Callees:
 *     EnterSharedCrit
 *     ReleaseCacheDC
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserReleaseDC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  EnterSharedCrit(0LL, 1LL, a3);
  LODWORD(a1) = ReleaseCacheDC(a1, 0) != 2;
  UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v6);
  return (unsigned int)a1;
}
