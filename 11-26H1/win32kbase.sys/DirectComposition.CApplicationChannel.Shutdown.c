/*
 * XREFs of ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Clear@CBatch@DirectComposition@@QEAAXXZ
 *     ?ClearPointerListEntries@CInputManager@@SAXI@Z
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?PostBatch@CConnection@DirectComposition@@QEAAXPEAVCBatch@2@0@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ReleaseAllResources@CApplicationChannel@DirectComposition@@QEAAXPEA_N@Z
 *     ?ReleaseCrossChannelVisuals@CApplicationChannel@DirectComposition@@KAXPEAVCConnection@2@PEAUCrossChannelVisualData@2@@Z
 *     ?ReleaseHandle@CLinearObjectTableBase@DirectComposition@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CApplicationChannel::Shutdown(DirectComposition::CApplicationChannel *this)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // rdx
  char *v5; // rcx
  char *v6; // rbx
  DirectComposition::CBatch *v7; // rcx
  char *v8; // rcx
  _DWORD *v9; // rcx
  struct DirectComposition::CrossChannelVisualData *v10; // rdx
  struct DirectComposition::CConnection *v11; // rcx
  __int64 v12; // rbp
  char v13; // r14
  __int64 v14; // rdi
  int v15; // eax
  __int64 v16; // rcx
  int v17; // ebx

  DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
  v2 = 6;
  v3 = *((_QWORD *)this + 5);
  if ( *((int *)this + 6) <= 2 )
  {
    v2 = 2;
  }
  *((_DWORD *)this + 6) = v2;
  ExReleaseResourceLite(*(PERESOURCE *)(v3 + 16));
  KeLeaveCriticalRegion();
  if ( *((_DWORD *)this + 6) == 2 )
  {
    LOBYTE(v4) = 1;
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 48LL))(this, v4);
  }
  DirectComposition::CApplicationChannel::ReleaseAllResources((RTL_GENERIC_TABLE *)this, 0LL);
  if ( *((_QWORD *)this + 30) )
  {
    DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  }
  v5 = (char *)*((_QWORD *)this + 24);
  if ( v5 )
  {
    do
    {
      v6 = *(char **)v5;
      GreDeleteFastMutex(v5);
      *((_QWORD *)this + 24) = v6;
      v5 = v6;
    }
    while ( v6 );
  }
  v7 = (DirectComposition::CBatch *)*((_QWORD *)this + 22);
  if ( v7 )
  {
    DirectComposition::CBatch::Clear(v7);
    v8 = (char *)*((_QWORD *)this + 22);
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
    }
    *((_QWORD *)this + 22) = 0LL;
  }
  v9 = (_DWORD *)*((_QWORD *)this + 47);
  if ( v9 )
  {
    DirectComposition::CAnimationBinding::DetachAndDelete(v9, this);
    *((_QWORD *)this + 47) = 0LL;
  }
  v10 = (struct DirectComposition::CrossChannelVisualData *)*((_QWORD *)this + 55);
  if ( v10 )
  {
    v11 = (struct DirectComposition::CConnection *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 55) = 0LL;
    DirectComposition::CApplicationChannel::ReleaseCrossChannelVisuals(v11, v10);
  }
  CInputManager::ClearPointerListEntries(*((_DWORD *)this + 688));
  if ( *((_DWORD *)this + 7) )
  {
    v12 = *((_QWORD *)this + 5);
    v13 = *((_BYTE *)this + 48) & 1;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    }
    DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(v12 + 16));
    if ( (*((_BYTE *)this + 48) & 2) != 0 )
    {
      v14 = *((_QWORD *)this + 23);
      *(_DWORD *)(v14 + 20) = 6;
      v15 = ++*((_DWORD *)this + 106);
      *(_BYTE *)(v14 + 32) &= ~1u;
      v16 = *(_QWORD *)(v14 + 144);
      *(_DWORD *)(v14 + 16) = v15;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 136) + 56LL) + v16 + 16) = *((_DWORD *)this + 7);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 51, 0);
      *((_BYTE *)this + 416) = 1;
      *((_DWORD *)this + 107) = *((_DWORD *)this + 106);
      DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CApplicationChannel *)((char *)this + 408));
      *((_QWORD *)this + 23) = 0LL;
      DirectComposition::CConnection::PostBatch(
        (_SLIST_HEADER *)v12,
        (_SLIST_ENTRY *)v14,
        (struct DirectComposition::CBatch *)v14);
    }
    else
    {
      v17 = *((_DWORD *)this + 7);
      DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(v12 + 80));
      DirectComposition::CLinearObjectTableBase::ReleaseHandle(
        (DirectComposition::CLinearObjectTableBase *)(v12 + 24),
        v17);
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 80));
      KeLeaveCriticalRegion();
      (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 16));
    KeLeaveCriticalRegion();
    if ( v13 )
    {
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v12);
    }
  }
  else
  {
    (*(void (__fastcall **)(DirectComposition::CApplicationChannel *, __int64))(*(_QWORD *)this + 32LL))(this, 1LL);
  }
}
