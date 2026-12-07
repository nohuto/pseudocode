/*
 * XREFs of ?AcquireShellResourceAccess@CConnection@DirectComposition@@QEAAJXZ
 * Callers:
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?EnsureShellPropertyAndTriggerAccess@CApplicationChannel@DirectComposition@@UEAAJXZ
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::AcquireShellResourceAccess(
        DirectComposition::CConnection *this,
        __int64 a2)
{
  unsigned int v3; // edi
  __int64 CurrentProcess; // rbp
  __int64 v5; // rax

  v3 = -1073741790;
  CurrentProcess = PsGetCurrentProcess(this, a2);
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 1;
  v5 = *((_QWORD *)this + 33);
  if ( v5 == CurrentProcess || !v5 )
  {
    ++*((_DWORD *)this + 64);
    v3 = 0;
    *((_QWORD *)this + 33) = CurrentProcess;
  }
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return v3;
}
