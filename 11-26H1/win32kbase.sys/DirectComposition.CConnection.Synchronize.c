/*
 * XREFs of ?Synchronize@CConnection@DirectComposition@@QEAAJPEAX_N@Z
 * Callers:
 *     NtDCompositionSyncWait
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::Synchronize(DirectComposition::CConnection *this, void *a2, char a3)
{
  unsigned int v6; // ebx

  DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
  v6 = DirectComposition::CSystemChannel::Synchronize(*((DirectComposition::CSystemChannel **)this + 19), a2, a3);
  DirectComposition::CChannel::Unlock(*((DirectComposition::CChannel **)this + 19));
  return v6;
}
