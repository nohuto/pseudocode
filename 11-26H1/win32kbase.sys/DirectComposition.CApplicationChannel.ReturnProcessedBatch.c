/*
 * XREFs of ?ReturnProcessedBatch@CApplicationChannel@DirectComposition@@QEAAXPEAVCBatch@2@@Z
 * Callers:
 *     ?ReturnToApplication@CBatch@DirectComposition@@QEAAX_N@Z
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?ReleaseHandle@CLinearObjectTableBase@DirectComposition@@QEAAXI@Z
 *     ?SetSynchronizationObject@CBatch@DirectComposition@@QEAAXPEBUSynchronizationObject@2@@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CApplicationChannel::ReturnProcessedBatch(
        _SLIST_HEADER *this,
        struct DirectComposition::CBatch *a2)
{
  ULONGLONG Region; // rdi
  int v5; // ebx
  ULONGLONG Alignment; // rcx
  _SLIST_HEADER::$F9F9EB832D628D73E611400623F67F2B v7; // [rsp+20h] [rbp-18h]

  DirectComposition::CBatch::SetSynchronizationObject(a2, 0LL);
  if ( *((_DWORD *)a2 + 5) == 6 )
  {
    Region = this[2].Region;
    v5 = *((_DWORD *)&this[1].HeaderX64 + 3);
    DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(Region + 80));
    DirectComposition::CLinearObjectTableBase::ReleaseHandle(
      (DirectComposition::CLinearObjectTableBase *)(Region + 24),
      v5);
    ExReleaseResourceLite(*(PERESOURCE *)(Region + 80));
    KeLeaveCriticalRegion();
    GreDeleteFastMutex((char *)a2);
    (*(void (__fastcall **)(_SLIST_HEADER *, __int64))(this->Alignment + 32))(this, 1LL);
  }
  else
  {
    LODWORD(this[27].Alignment) = *((_DWORD *)a2 + 4);
    if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    {
      *(_QWORD *)&v7 = *((unsigned int *)a2 + 4);
      *((_QWORD *)&v7 + 1) = *((_QWORD *)a2 + 6);
      *(_SLIST_HEADER::$F9F9EB832D628D73E611400623F67F2B *)((char *)&this[(*((_DWORD *)a2 + 4) & 0x7F) + 37].HeaderX64
                                                          + 8) = v7;
      Alignment = this[24].Alignment;
      if ( Alignment )
      {
        if ( !this[24].Region )
        {
          KeSetEvent(*(PRKEVENT *)(Alignment + 8), 1, 0);
        }
      }
    }
    if ( (*((_BYTE *)a2 + 32) & 8) != 0 )
    {
      *((_BYTE *)&this[16].HeaderX64 + 10) = 0;
    }
    ExpInterlockedPushEntrySList(this + 13, (PSLIST_ENTRY)a2);
    KeSetEvent(*(PRKEVENT *)(this[15].Alignment + 8), 1, 0);
  }
}
