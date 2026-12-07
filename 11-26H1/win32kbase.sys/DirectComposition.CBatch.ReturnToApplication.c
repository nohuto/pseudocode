/*
 * XREFs of ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 * Callers:
 *     ?ConfirmFrame@CConnection@DirectComposition@@QEAAJPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 *     ?Disconnect@CConnection@DirectComposition@@QEAAXXZ
 *     ?ReturnToApplication@CBatchListProxy@CBatch@DirectComposition@@UEAAX_N@Z
 *     ?SubmitBatch@CApplicationChannel@DirectComposition@@IEAAXPEAVCBatch@2@0_NPEBUSynchronizationObject@2@@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ReturnProcessedBatch@CApplicationChannel@DirectComposition@@QEAAXPEAVCBatch@2@@Z
 */

void __fastcall DirectComposition::CBatch::ReturnToApplication(DirectComposition::CBatch *this, char a2)
{
  _SLIST_HEADER **v2; // rsi
  int v3; // r14d
  _SLIST_HEADER *v5; // rbx
  _ERESOURCE *v6; // rcx
  ULONGLONG Region; // rbp
  _ERESOURCE *v8; // rbx
  bool v9; // zf

  v2 = (_SLIST_HEADER **)((char *)this + 8);
  v3 = *((_DWORD *)this + 29);
  *((_BYTE *)this + 32) = *((_BYTE *)this + 32) & 0xFD | (2 * (a2 ^ 1));
  if ( v3 )
  {
    Region = (*v2)[2].Region;
    v8 = *(_ERESOURCE **)(Region + 16);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v8, 1u);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(Region + 200), 0);
    *(_BYTE *)(Region + 208) = 1;
    v9 = *(_DWORD *)(Region + 256) == v3;
    *(_DWORD *)(Region + 256) -= v3;
    if ( v9 )
    {
      *(_QWORD *)(Region + 264) = 0LL;
    }
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CPushLockCriticalSection *)(Region + 200));
    ExReleaseResourceLite(*(PERESOURCE *)(Region + 16));
    KeLeaveCriticalRegion();
    *((_DWORD *)this + 29) = 0;
  }
  if ( (*((_BYTE *)this + 32) & 4) == 0 )
  {
    v5 = *v2;
    if ( *((_DWORD *)this + 5) == 7 )
    {
      v6 = (_ERESOURCE *)v5[24].Region;
      if ( v6 )
      {
        DirectComposition::CCriticalSection::AcquireExclusive(v6);
        v9 = (*((_DWORD *)&v5[15].HeaderX64 + 2))-- == 1;
        if ( v9 )
        {
          KeSetEvent(*(PRKEVENT *)(v5[24].Alignment + 8), 1, 0);
        }
        ExReleaseResourceLite((PERESOURCE)v5[24].Region);
        KeLeaveCriticalRegion();
      }
    }
  }
  DirectComposition::CApplicationChannel::ReturnProcessedBatch(*v2, this);
}
