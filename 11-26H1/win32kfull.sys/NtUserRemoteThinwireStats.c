/*
 * XREFs of NtUserRemoteThinwireStats
 * Callers:
 *     <none>
 * Callees:
 *     RemoteThinwireStats
 */

NTSTATUS NtUserRemoteThinwireStats(struct CACHE_STATISTICS *Stats)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(Stats) = RemoteThinwireStats(Stats, v2, v3);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (int)Stats;
}
