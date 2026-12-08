/*
 * XREFs of MiEmptyTargetedWorkingSet
 * Callers:
 *     MiWalkAllWorkingSets
 * Callees:
 *     MiCheckAndProcessCcAccessLog
 *     MiDrainOldAccessBuffers
 *     MiEmptyWorkingSetInitiate
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiEmptyTargetedWorkingSet(__int64 a1)
{
  __int64 v2; // rbp
  char v3; // bl
  __int64 v4; // rdx

  v2 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  MiEmptyWorkingSetInitiate(a1, 0, 0LL, -1LL);
  v3 = MiLockWorkingSetShared((_KPROCESS *)a1);
  MiDrainOldAccessBuffers(a1, SharedUserData.TickCountQuad);
  LOBYTE(v4) = v3;
  MiUnlockWorkingSetShared(a1, v4);
  MiCheckAndProcessCcAccessLog(v2, SharedUserData.TickCountQuad, 0);
}
