/*
 * XREFs of ?ReleaseExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 * Callers:
 *     ?ValidateDestroyAllocation@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IPEBIIPEAPEAVDXGALLOCATION@@PEAPEAVDXGRESOURCE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGAUTOPUSHLOCK::ReleaseExclusive(DXGAUTOPUSHLOCK *this)
{
  unsigned __int64 *v1; // rcx

  *((_DWORD *)this + 4) = 0;
  v1 = (unsigned __int64 *)*((_QWORD *)this + 1);
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
}
