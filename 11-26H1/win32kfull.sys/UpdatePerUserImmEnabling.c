/*
 * XREFs of UpdatePerUserImmEnabling
 * Callers:
 *     NtUserUpdatePerUserImmEnabling
 * Callees:
 *     <none>
 */

__int64 UpdatePerUserImmEnabling()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8

  if ( (unsigned int)IsIMMEnabledSystem() )
  {
    _InterlockedOr(*(volatile signed __int32 **)(W32GetUserSessionState(v1, v0, v2) + 21040), 4u);
  }
  else
  {
    _InterlockedAnd(*(volatile signed __int32 **)(W32GetUserSessionState(v1, v0, v2) + 21040), 0xFFFFFFFB);
  }
  return 1LL;
}
