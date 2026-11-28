/*
 * XREFs of ?GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ @ 0x1800C28A0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall CLayoutManager::GetBandWorkAreaCount(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID Ptr; // rbx

  v1 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[7].Ptr;
  ReleaseSRWLockShared(v1);
  return Ptr;
}
