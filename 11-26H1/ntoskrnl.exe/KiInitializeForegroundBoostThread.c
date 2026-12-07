/*
 * XREFs of KiInitializeForegroundBoostThread
 * Callers:
 *     KeStartThread
 * Callees:
 *     KiComputeThreadPriority
 *     KiReleaseThreadStateLock
 *     KiSetForegroundBoost
 *     KiUpdateSharedReadyQueueAffinityThread
 *     KiUpdateThreadPriority
 */

void __fastcall KiInitializeForegroundBoostThread(struct _KTHREAD *a1)
{
  _KPROCESS *Process; // rax
  int v3; // eax
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  Process = a1->Process;
  memset(v6, 0, sizeof(v6));
  if ( (*(_DWORD *)&Process->0 & 0x2000) != 0 && (*((_DWORD *)&a1->0 + 1) & 8) == 0 && a1->Priority > 0 )
  {
    KiSetForegroundBoost((__int64)a1);
    v3 = KiComputeThreadPriority(a1, 0, 0);
    if ( v3 > a1->Priority )
    {
      KiUpdateThreadPriority(0LL, v4, (__int64)a1, v3, 0);
      KiUpdateSharedReadyQueueAffinityThread(0LL, (__int64)a1);
      KiReleaseThreadStateLock(v5, (__int64)v6);
    }
  }
}
