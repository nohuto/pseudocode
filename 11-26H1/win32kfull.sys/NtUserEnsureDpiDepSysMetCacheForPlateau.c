/*
 * XREFs of NtUserEnsureDpiDepSysMetCacheForPlateau
 * Callers:
 *     <none>
 * Callees:
 *     _EnsureDpiDepSysMetCacheForPlateau
 */

LOGICAL NtUserEnsureDpiDepSysMetCacheForPlateau(ULONG Dpi)
{
  LOGICAL v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = EnsureDpiDepSysMetCacheForPlateau(Dpi);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
