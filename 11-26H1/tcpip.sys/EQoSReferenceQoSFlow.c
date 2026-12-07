/*
 * XREFs of EQoSReferenceQoSFlow
 * Callers:
 *     EQoSGetQoSProfileFlowHandle
 *     EQoSpGetQoSFlowHandle
 *     InetInspectQueryQoSFlowHandle
 *     IppInspectLocalDatagramsOut
 *     QimInspectCreateEndpoint
 *     TcpTcbHeaderSend
 * Callees:
 *     _guard_dispatch_icall
 *     RtlAcquireWriteLock
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  __int64 result; // rax
  int v2; // eax
  __int64 v3; // rax
  unsigned int v4; // edi
  void *v5; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  result = 0LL;
  v7 = 0LL;
  if ( a1 )
  {
    do
    {
      v2 = dword_140233020;
      if ( (dword_140233020 & 1) != 0 )
      {
        return 3221225558LL;
      }
    }
    while ( v2 != _InterlockedCompareExchange(&dword_140233020, dword_140233020 + 2, dword_140233020) );
    v3 = *(_QWORD *)(qword_140233018 + 8);
    v7 = a1;
    result = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v7);
    v4 = result;
    if ( _InterlockedExchangeAdd(&dword_140233020, 0xFFFFFFFE) == 3 )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v5 = *(void **)(qword_140233018 + 24);
      *(_QWORD *)(qword_140233018 + 24) = 0LL;
      RtlAcquireWriteLock((__int64)&qword_140233028, &LockHandle);
      qword_140233018 = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      NmrClientDetachProviderComplete(v5);
      return v4;
    }
  }
  return result;
}
