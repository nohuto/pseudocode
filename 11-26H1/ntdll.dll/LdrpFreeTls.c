/*
 * XREFs of LdrpFreeTls
 * Callers:
 *     LdrShutdownThread
 * Callees:
 *     LdrpCleanupThreadTlsData
 *     RtlAcquireSRWLockShared
 *     RtlFreeHeap_0
 *     RtlReleaseSRWLockShared
 */

void LdrpFreeTls()
{
  struct _TEB *v0; // rbx
  void **ThreadLocalStoragePointer; // rsi
  void **p_ThreadLocalStoragePointer; // rbx
  __int64 v3; // rbx
  unsigned int v4; // edi
  PVOID *v5; // r8

  v0 = NtCurrentTeb();
  RtlAcquireSRWLockShared(&LdrpTlsLock);
  ThreadLocalStoragePointer = (void **)v0->ThreadLocalStoragePointer;
  p_ThreadLocalStoragePointer = &v0->ThreadLocalStoragePointer;
  if ( ThreadLocalStoragePointer )
  {
    _InterlockedDecrement(&LdrpActiveThreadCount);
    *p_ThreadLocalStoragePointer = 0LL;
    RtlReleaseSRWLockShared(&LdrpTlsLock);
    if ( ThreadLocalStoragePointer != p_ThreadLocalStoragePointer )
    {
      v3 = 0LL;
      v4 = *((_DWORD *)ThreadLocalStoragePointer - 4);
      if ( v4 )
      {
        do
        {
          v5 = (PVOID *)ThreadLocalStoragePointer[v3];
          if ( v5 )
          {
            RtlFreeHeap_0(LdrpTlsHeap, 0, *(v5 - 1));
          }
          v3 = (unsigned int)(v3 + 1);
        }
        while ( (unsigned int)v3 < v4 );
      }
      RtlFreeHeap_0(LdrpTlsHeap, 0, ThreadLocalStoragePointer - 2);
    }
  }
  else
  {
    RtlReleaseSRWLockShared(&LdrpTlsLock);
  }
  LdrpCleanupThreadTlsData();
}
