/*
 * XREFs of AlpcpEnterAllocationEventMessageLog
 * Callers:
 *     AlpcpSendLegacySynchronousRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpAllocateMessageLog
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpEnterAllocationEventMessageLog(__int64 a1)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  signed __int8 v4; // cf
  AutoBoost *v5; // rbx
  __int64 MessageLog; // rax
  __int64 v7; // r10
  __int64 *v9; // rax
  char *v10; // rdx
  char **v11; // rcx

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
  MessageLog = AlpcpAllocateMessageLog();
  v7 = MessageLog;
  if ( MessageLog )
  {
    *(_QWORD *)(MessageLog + 32) = a1;
    *(_DWORD *)(MessageLog + 40) = *(_DWORD *)(a1 + 264);
    *(_DWORD *)(MessageLog + 44) = 1;
    v9 = (__int64 *)qword_140F153E8;
    if ( *(__int64 **)qword_140F153E8 != &AlpcpMessageLogListHead
      || (*(_QWORD *)v7 = &AlpcpMessageLogListHead,
          *(_QWORD *)(v7 + 8) = v9,
          *v9 = v7,
          qword_140F153E8 = v7,
          v10 = (char *)AlpcpMessageLogLookupTable + 16 * ((*(_DWORD *)(v7 + 40) >> 2) & 0x3FF),
          v11 = (char **)*((_QWORD *)v10 + 1),
          *v11 != v10) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v7 + 24) = v11;
    *(_QWORD *)(v7 + 16) = v10;
    *v11 = (char *)(v7 + 16);
    *((_QWORD *)v10 + 1) = v7 + 16;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
  }
  return KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
}
