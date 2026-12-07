/*
 * XREFs of ?BeginTransaction@DXGVIRTUALMACHINE@@QEAAXPEAUDXGKVMB_GUEST_TRANSACTION@@@Z
 * Callers:
 *     ?DxgkpDuplicateHandleToVm@@YAJPEAU_D3DKMT_DUPLICATEHANDLE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

void __fastcall DXGVIRTUALMACHINE::BeginTransaction(DXGVIRTUALMACHINE *this, struct DXGKVMB_GUEST_TRANSACTION *a2)
{
  unsigned __int64 *v2; // rsi
  DXGVIRTUALMACHINE **v5; // rax

  v2 = (unsigned __int64 *)((char *)this + 344);
  DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALMACHINE *)((char *)this + 344));
  v5 = (DXGVIRTUALMACHINE **)*((_QWORD *)this + 48);
  if ( *v5 != (DXGVIRTUALMACHINE *)((char *)this + 376) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = (char *)this + 376;
  *((_QWORD *)a2 + 1) = v5;
  *v5 = a2;
  *((_QWORD *)this + 48) = a2;
  *((_QWORD *)this + 44) = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
