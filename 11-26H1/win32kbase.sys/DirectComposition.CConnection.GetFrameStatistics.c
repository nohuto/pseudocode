/*
 * XREFs of ?GetFrameStatistics@CConnection@DirectComposition@@QEAAJPEAUDCOMPOSITION_FRAME_STATISTICS@@PEAUCOMPOSITION_CAPABILITY_INFO@@@Z
 * Callers:
 *     NtDCompositionGetFrameStatistics
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::GetFrameStatistics(
        DirectComposition::CConnection *this,
        LARGE_INTEGER *a2,
        struct COMPOSITION_CAPABILITY_INFO *a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v7; // r8
  LONGLONG v8; // rcx

  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *((_QWORD *)this + 21);
  a2->QuadPart = v7;
  a2[1].LowPart = *((_DWORD *)this + 46);
  a2[1].HighPart = *((_DWORD *)this + 44);
  a2[2] = PerformanceCounter;
  a2[3] = *(LARGE_INTEGER *)((char *)this + 184);
  v8 = -1LL;
  if ( PerformanceCounter.QuadPart >= v7 )
  {
    v8 = (PerformanceCounter.QuadPart - v7) / *((_QWORD *)this + 22);
  }
  a2[4].QuadPart = v7 + *((_QWORD *)this + 22) * (v8 + 2);
  *(_OWORD *)a3 = *((_OWORD *)this + 22);
  *((_DWORD *)a3 + 4) = *((_DWORD *)this + 92);
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return 0LL;
}
