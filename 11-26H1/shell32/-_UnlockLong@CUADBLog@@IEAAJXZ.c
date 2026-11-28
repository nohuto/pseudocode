/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008D0D4
 * Callers:
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180088BE8 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008B270 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008CC64 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008CD9C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008CF84 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x1805169EC (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051760C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ @ 0x18008D610 (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CUADBLog::_UnlockLong(CUADBLog *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CUADBLog *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v2 + 8));
  LODWORD(v2) = CUADBLog::_ProcessQueuedDeletesAndRenames(v2);
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
