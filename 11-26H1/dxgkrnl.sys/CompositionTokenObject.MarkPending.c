/*
 * XREFs of ?MarkPending@CompositionTokenObject@@QEAAJXZ
 * Callers:
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionTokenObject::MarkPending(CompositionTokenObject *this)
{
  unsigned int v2; // edi

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 11, 0);
  v2 = 0;
  if ( *((_DWORD *)this + 16) )
  {
    v2 = -1073741823;
  }
  else
  {
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 5) + 16LL))((char *)this + 40);
  }
  CPushLock::ReleaseLock((PULONG_PTR)this + 11);
  return v2;
}
