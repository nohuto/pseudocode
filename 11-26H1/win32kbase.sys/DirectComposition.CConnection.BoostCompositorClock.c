/*
 * XREFs of ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     DCompositionBoostCompositionClockForInput
 *     NtDCompositionBoostCompositorClock
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::BoostCompositorClock(DirectComposition::CConnection *this, int a2)
{
  unsigned int v4; // esi
  int v5; // eax
  char v6; // bl

  v4 = 0;
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 1;
  v5 = *((_DWORD *)this + 62);
  if ( a2 )
  {
    if ( v5 != -1 )
    {
      ++v5;
      goto LABEL_4;
    }
  }
  else if ( v5 )
  {
    --v5;
LABEL_4:
    *((_DWORD *)this + 62) = v5;
    goto LABEL_5;
  }
  v4 = -1073741823;
LABEL_5:
  v6 = v5 != 0;
  if ( (*((_DWORD *)this + 92) || !v5)
    && *((_BYTE *)this + 252) != v6
    && DirectComposition::CConnection::IsConnected(this) )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
    if ( (int)DirectComposition::CSystemChannel::BoostCompositorClock(
                *((DirectComposition::CSystemChannel **)this + 19),
                v6) >= 0 )
    {
      *((_BYTE *)this + 252) = v6;
    }
    DirectComposition::CChannel::Unlock(*((DirectComposition::CChannel **)this + 19));
  }
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return v4;
}
