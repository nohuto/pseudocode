/*
 * XREFs of ?Cancel@CImageDownloadTask@@UEAAJXZ @ 0x18021C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

__int64 __fastcall CImageDownloadTask::Cancel(RTL_SRWLOCK *this)
{
  PVOID v2; // rbx
  __int64 Ptr; // rdx
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  PVOID v7; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 9, &v8);
  Ptr = (__int64)this[12].Ptr;
  this[12].Ptr = 0LL;
  Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(&v6, Ptr);
  LOBYTE(this[10].Ptr) = 1;
  if ( this[11].Ptr )
  {
    v2 = this[11].Ptr;
    v7 = v2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v8);
  if ( v2 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v2 + 24LL))(v2);
  v4 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, LODWORD(this[5].Ptr));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( v2 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v2 + 16LL))(v2);
  return 0LL;
}
