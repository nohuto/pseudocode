/*
 * XREFs of IopMcWaitAndCleanupBufferEntry
 * Callers:
 *     IopIoRingCleanupRegBufferArray
 *     IopIoRingDispatchRegisterBuffers
 * Callees:
 *     IopMcDereferenceBufferEntry
 *     IopMcTryUnlockMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 */

__int64 __fastcall IopMcWaitAndCleanupBufferEntry(ULONG_PTR BugCheckParameter2)
{
  signed __int32 v2; // ecx
  bool v3; // zf
  signed __int32 v4; // eax
  KIRQL v6; // al
  __int64 v7; // r9
  _QWORD *v8; // rdx

  v2 = *(_DWORD *)(BugCheckParameter2 + 12);
  if ( (v2 & 6) != 6 )
  {
    _m_prefetchw((const void *)(BugCheckParameter2 + 12));
    v2 = *(_DWORD *)(BugCheckParameter2 + 12);
    do
    {
      v4 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter2 + 12), v2 | 6, v2);
      v3 = v2 == v4;
      v2 = v4;
    }
    while ( !v3 );
  }
  if ( (v2 & 4) != 0 )
  {
    return 255LL;
  }
  if ( *(int *)(BugCheckParameter2 + 48) > 0 )
  {
    KeWaitForSingleObject((PVOID)(BugCheckParameter2 + 64), WrMdlCache, 0, 0, 0LL);
  }
  IopMcTryUnlockMdl(BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 56));
  v6 = KeAcquireSpinLockRaiseToDpc(&qword_140F86268);
  v7 = *(_QWORD *)(BugCheckParameter2 + 16);
  if ( *(_QWORD *)(v7 + 8) != BugCheckParameter2 + 16
    || (v8 = *(_QWORD **)(BugCheckParameter2 + 24), *v8 != BugCheckParameter2 + 16) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock(&qword_140F86268, v6);
  IopMcDereferenceBufferEntry(BugCheckParameter2);
  return 0LL;
}
