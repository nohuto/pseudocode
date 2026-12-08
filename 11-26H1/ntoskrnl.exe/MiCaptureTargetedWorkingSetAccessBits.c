/*
 * XREFs of MiCaptureTargetedWorkingSetAccessBits
 * Callers:
 *     MiWalkAllWorkingSets
 * Callees:
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCheckAndProcessCcAccessLog
 *     MiDrainOldAccessBuffers
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiCaptureTargetedWorkingSetAccessBits(__int64 a1, int a2)
{
  __int64 v4; // rbp
  char v5; // di
  __int64 v6; // rdx

  v4 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  v5 = MiLockWorkingSetShared((_KPROCESS *)a1);
  MiCaptureAndResetWorkingSetAccessBits(a1, v5, a2);
  MiDrainOldAccessBuffers(a1, SharedUserData.TickCountQuad);
  LOBYTE(v6) = v5;
  MiUnlockWorkingSetShared(a1, v6);
  MiCheckAndProcessCcAccessLog(v4, SharedUserData.TickCountQuad, 1);
}
