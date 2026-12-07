/*
 * XREFs of AlpcpUnlockMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpDisconnectPort
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFormatConnectionRequest
 *     AlpcpLookupMessage
 *     AlpcpPortQueryServerInfo
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyConnectionReply
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendCloseMessage
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcReserveDestroyProcedure
 *     NtAlpcCancelMessage
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 *     NtAlpcQueryInformationMessage
 *     NtSecureConnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     AlpcpAllocateSnapshotMessageLog
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memcmp
 */

void __fastcall AlpcpUnlockMessage(ULONG_PTR BugCheckParameter2)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rsi
  char v5; // al
  int v6; // ecx
  signed __int64 BugCheckParameter4; // rdx
  __int64 v8; // rsi
  void *v9; // rcx
  _QWORD *v10; // rbp
  __int64 SnapshotMessageLog; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char *v15; // rcx
  __int64 i; // rsi
  __int64 v17; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !AlpcpMessageLogEnabled )
  {
    goto LABEL_11;
  }
  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&AlpcpMessageLogLock, 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&AlpcpMessageLogLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpMessageLogLock, v2, (struct _KTHREAD *)&AlpcpMessageLogLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  if ( AlpcpMessageLogLookupTable )
  {
    v15 = (char *)AlpcpMessageLogLookupTable + 16 * ((*(_DWORD *)(BugCheckParameter2 + 264) >> 2) & 0x3FF);
    for ( i = *((_QWORD *)v15 + 1); ; i = *(_QWORD *)(i + 8) )
    {
      if ( (char *)i == v15 )
      {
        goto LABEL_8;
      }
      if ( *(_DWORD *)(i + 28) && *(_DWORD *)(i + 24) == *(_DWORD *)(BugCheckParameter2 + 264) )
      {
        break;
      }
    }
    if ( i != 16 )
    {
      v10 = (_QWORD *)(i + 32);
      if ( (_QWORD *)*v10 == v10
        || (v17 = *(_QWORD *)(i + 40)) == 0
        || *(_DWORD *)(v17 + 16) != *(_DWORD *)(BugCheckParameter2 + 40)
        || *(_QWORD *)(v17 + 24) != *(_QWORD *)(BugCheckParameter2 + 24)
        || *(_QWORD *)(v17 + 32) != *(_QWORD *)(BugCheckParameter2 + 16)
        || *(_QWORD *)(v17 + 48) != *(_QWORD *)(BugCheckParameter2 + 32)
        || *(_QWORD *)(v17 + 40) != *(_QWORD *)(BugCheckParameter2 + 64)
        || *(_QWORD *)(v17 + 56) != *(_QWORD *)(BugCheckParameter2 + 104)
        || *(_QWORD *)(v17 + 64) != *(_QWORD *)(BugCheckParameter2 + 112)
        || memcmp((const void *)(v17 + 80), (const void *)(BugCheckParameter2 + 240), 0x28uLL) )
      {
        SnapshotMessageLog = AlpcpAllocateSnapshotMessageLog();
        v12 = (_QWORD *)SnapshotMessageLog;
        if ( *(_DWORD *)(i + 28) )
        {
          *(_DWORD *)(SnapshotMessageLog + 16) = *(_DWORD *)(BugCheckParameter2 + 40);
          *(_QWORD *)(SnapshotMessageLog + 24) = *(_QWORD *)(BugCheckParameter2 + 24);
          *(_QWORD *)(SnapshotMessageLog + 32) = *(_QWORD *)(BugCheckParameter2 + 16);
          *(_QWORD *)(SnapshotMessageLog + 40) = *(_QWORD *)(BugCheckParameter2 + 64);
          *(_QWORD *)(SnapshotMessageLog + 48) = *(_QWORD *)(BugCheckParameter2 + 32);
          *(_QWORD *)(SnapshotMessageLog + 56) = *(_QWORD *)(BugCheckParameter2 + 104);
          *(_QWORD *)(SnapshotMessageLog + 64) = *(_QWORD *)(BugCheckParameter2 + 112);
          *(_QWORD *)(SnapshotMessageLog + 72) = retaddr;
          *(_DWORD *)(SnapshotMessageLog + 20) = 0;
          *(_OWORD *)(SnapshotMessageLog + 80) = *(_OWORD *)(BugCheckParameter2 + 240);
          *(_OWORD *)(SnapshotMessageLog + 96) = *(_OWORD *)(BugCheckParameter2 + 256);
          *(_QWORD *)(SnapshotMessageLog + 112) = *(_QWORD *)(BugCheckParameter2 + 272);
          v13 = *(_QWORD **)(i + 40);
          if ( (_QWORD *)*v13 == v10 )
          {
            *v12 = v10;
            v12[1] = v13;
            *v13 = v12;
            *(_QWORD *)(i + 40) = v12;
            goto LABEL_8;
          }
        }
        else
        {
          v14 = (_QWORD *)qword_140F15408;
          if ( *(__int64 **)qword_140F15408 == &AlpcpFreeMessageSnapshotListHead )
          {
            *v12 = &AlpcpFreeMessageSnapshotListHead;
            v12[1] = v14;
            *v14 = v12;
            qword_140F15408 = (__int64)v12;
            goto LABEL_8;
          }
        }
        __fastfail(3u);
      }
    }
  }
LABEL_8:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpMessageLogLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpMessageLogLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpMessageLogLock);
LABEL_11:
  v5 = *(_BYTE *)(BugCheckParameter2 - 32);
  if ( (v5 & 1) != 0
    && (v6 = *(__int16 *)(BugCheckParameter2 - 30),
        *(_BYTE *)(BugCheckParameter2 - 32) = v5 & 0xFE,
        *(_WORD *)(BugCheckParameter2 - 30) = 0,
        0x10000 - v6 > 0)
    && (BugCheckParameter4 = v6
                           - 0x10000
                           + _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(BugCheckParameter2 - 24),
                               v6 - 0x10000),
        BugCheckParameter4 <= 0) )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x28uLL, BugCheckParameter4);
    }
    v8 = AlpcpRegisteredTypes[*(unsigned __int8 *)(BugCheckParameter2 - 31)];
    guard_dispatch_icall_no_overrides(BugCheckParameter2);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 - 16));
    }
    KeAbPostRelease(BugCheckParameter2 - 16);
    if ( (int)guard_dispatch_icall_no_overrides(BugCheckParameter2) >= 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 - 32) & 2) != 0 )
      {
        ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v8 + 8), (PVOID)(BugCheckParameter2 - 48));
      }
      else
      {
        v9 = (void *)(BugCheckParameter2 - 48);
        if ( *(_QWORD *)(v8 + 48) )
        {
          guard_dispatch_icall_no_overrides((__int64)v9);
        }
        else
        {
          ExFreePoolWithTag(v9, *(_DWORD *)(v8 + 4));
        }
      }
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 - 16));
    }
    KeAbPostRelease(BugCheckParameter2 - 16);
  }
}
