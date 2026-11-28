/*
 * XREFs of ?GetAnchorViewPosition@CProjectionContext@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180445580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x1801BD1A0 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 */

__int64 __fastcall CProjectionContext::GetAnchorViewPosition(RTL_SRWLOCK *this, PVOID *a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&SRWLock, this + 5);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&this[13].Ptr);
  v4 = SRWLock;
  *a2 = this[13].Ptr;
  ReleaseSRWLockShared(v4);
  return 0LL;
}
