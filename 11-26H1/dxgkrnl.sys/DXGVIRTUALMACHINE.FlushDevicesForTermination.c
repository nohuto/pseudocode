/*
 * XREFs of ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?FlushDevicesForTermination@DXGPROCESSVM@@QEAAXXZ
 */

void __fastcall DXGVIRTUALMACHINE::FlushDevicesForTermination(DXGVIRTUALMACHINE *this)
{
  unsigned __int64 *v1; // rbp
  DXGVIRTUALMACHINE *i; // rbx

  v1 = (unsigned __int64 *)((char *)this + 128);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 16);
  for ( i = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 3);
        i != (DXGVIRTUALMACHINE *)((char *)this + 24);
        i = *(DXGVIRTUALMACHINE **)i )
  {
    DXGPROCESSVM::FlushDevicesForTermination((DXGVIRTUALMACHINE *)((char *)i - 608));
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 36);
  ExReleasePushLockSharedEx(v1, 0);
  KeLeaveCriticalRegion();
}
