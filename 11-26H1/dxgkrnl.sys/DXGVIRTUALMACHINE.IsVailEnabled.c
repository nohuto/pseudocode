/*
 * XREFs of ?IsVailEnabled@DXGVIRTUALMACHINE@@QEAAEXZ
 * Callers:
 *     ?VmBusGetInternalAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

bool __fastcall DXGVIRTUALMACHINE::IsVailEnabled(DXGVIRTUALMACHINE *this)
{
  bool v2; // di
  __int64 v3; // rax

  v2 = 0;
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 64));
  v3 = *((_QWORD *)this + 41);
  if ( v3 )
  {
    v2 = *(_QWORD *)(v3 + 96) != 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 8, 0);
  KeLeaveCriticalRegion();
  return v2;
}
