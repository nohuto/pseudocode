/*
 * XREFs of AlpcpInvokeLogCallbacks
 * Callers:
 *     AlpcpLogClosePort
 *     AlpcpLogConnectFail
 *     AlpcpLogConnectRequest
 *     AlpcpLogConnectSuccess
 *     AlpcpLogReceiveMessage
 *     AlpcpLogSendMessage
 *     AlpcpLogUnwait
 *     AlpcpLogWaitForNewMessage
 *     AlpcpLogWaitForReply
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInvokeLogCallbacks(__int64 a1, unsigned int a2)
{
  void *v4; // rdx
  AutoBoost *v5; // rbx
  PVOID *i; // rbx

  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AlpcpLogLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AlpcpLogLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&AlpcpLogLock, 0LL, v5, &AlpcpLogLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  for ( i = (PVOID *)AlpcpLogCallbackListHead; i != &AlpcpLogCallbackListHead; i = (PVOID *)*i )
  {
    guard_dispatch_icall_no_overrides(a1, a2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&AlpcpLogLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&AlpcpLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpLogLock);
}
