/*
 * XREFs of AlpcpEnterFreeEventMessageLog
 * Callers:
 *     AlpcMessageDestroyProcedure
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpLocateMessageLog
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpEnterFreeEventMessageLog(__int64 a1)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rbx
  __int64 MessageLog; // rax

  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AlpcpMessageLogLock, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpMessageLogLock, 0LL);
  v5 = v2;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpMessageLogLock, v2, (struct _KTHREAD *)&AlpcpMessageLogLock);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v3);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  MessageLog = AlpcpLocateMessageLog(*(_DWORD *)(a1 + 264));
  if ( MessageLog )
  {
    *(_DWORD *)(MessageLog + 44) = 0;
    *(_QWORD *)(MessageLog + 32) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
}
