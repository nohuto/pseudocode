/*
 * XREFs of NtUserGetPointerIdForPromotion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtUserGetPointerIdForPromotion()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterSharedCrit(0LL, 1LL);
  v3 = *(unsigned __int16 *)(W32GetUserSessionState(v1, v0, v2) + 17424);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
