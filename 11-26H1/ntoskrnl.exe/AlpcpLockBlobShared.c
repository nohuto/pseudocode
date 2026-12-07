/*
 * XREFs of AlpcpLockBlobShared
 * Callers:
 *     AlpcpDispatchNewMessage
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall AlpcpLockBlobShared(__int64 a1)
{
  volatile signed __int64 *v1; // rdi
  void *v2; // rdx
  AutoBoost *v3; // rbx

  v1 = (volatile signed __int64 *)(a1 - 16);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 - 16), 0LL);
  if ( _InterlockedCompareExchange64(v1, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v1, 0LL, v3, v1);
  }
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v3, v2);
    }
    else
    {
      *((_BYTE *)v3 + 10) = 1;
    }
  }
}
