/*
 * XREFs of ?ReleaseShellResourceReference@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DirectComposition::CApplicationChannel::ReleaseShellResourceReference(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CResourceMarshaler *a2)
{
  __int64 v3; // rbx

  if ( (*(unsigned __int8 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    v3 = *((_QWORD *)this + 5);
    DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(v3 + 16));
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 200), 0);
    *(_BYTE *)(v3 + 208) = 1;
    if ( (*(_DWORD *)(v3 + 256))-- == 1 )
    {
      *(_QWORD *)(v3 + 264) = 0LL;
    }
    DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CPushLockCriticalSection *)(v3 + 200));
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 16));
    KeLeaveCriticalRegion();
  }
}
