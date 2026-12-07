/*
 * XREFs of IsDeviceSelectedForPaging
 * Callers:
 *     ??1VIDMM_DEVICE@@QEAA@XZ
 * Callees:
 *     <none>
 */

char __fastcall IsDeviceSelectedForPaging(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rsi
  __int64 v4; // rbx
  bool v5; // zf

  v3 = (unsigned __int64 *)(a1 + 184);
  v4 = a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v5 = a2 == *(_QWORD *)(v4 + 16);
  v3[1] = 0LL;
  LOBYTE(v4) = v5;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v4;
}
