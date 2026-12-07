/*
 * XREFs of AlpcpSendLegacySynchronousRequest
 * Callers:
 *     AlpcpProcessSynchronousRequest
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpAllocateMessage
 *     AlpcpAvailableBufferSize
 *     AlpcpCaptureMessageData
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpLogSendMessage
 *     AlpcpLogWaitForReply
 *     AlpcpSendMessage
 *     AlpcpSetMessageCommunicationInfo
 *     AlpcpSetOwnerPortMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpSendLegacySynchronousRequest(ULONG_PTR a1, AutoBoost *a2, char *a3, char a4)
{
  __int64 v6; // r10
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // rsi
  char *v11; // r14
  unsigned __int64 v12; // rax
  size_t v13; // rdx
  volatile void *v14; // rcx
  int v15; // ebx
  volatile signed __int64 *v16; // r13
  void *v17; // rdx
  AutoBoost *v18; // r14
  __int64 v19; // r13
  ULONG_PTR v20; // rax
  volatile signed __int64 *v21; // r14
  AutoBoost *v22; // rcx
  signed __int64 v23; // rdx
  AutoBoost *v24; // rcx
  __int64 v25; // rdx
  struct _KTHREAD *v26; // rcx
  _QWORD *v27; // r12
  ULONG_PTR v28; // rcx
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // r14
  _QWORD *v32; // r14
  __int64 v33; // rdx
  _QWORD *v34; // rax
  AutoBoost *v35; // r15
  int v36; // ebx
  signed __int32 v37; // eax
  signed __int64 v38; // rax
  ULONG_PTR v39; // r14
  ULONG_PTR BugCheckParameter2[2]; // [rsp+20h] [rbp-C8h] BYREF
  AutoBoost *v41; // [rsp+30h] [rbp-B8h]
  AutoBoost *v42; // [rsp+40h] [rbp-A8h]
  _QWORD *v43; // [rsp+48h] [rbp-A0h]
  int v44; // [rsp+58h] [rbp-90h]
  __int128 Destination; // [rsp+60h] [rbp-88h] BYREF
  __int128 v46; // [rsp+70h] [rbp-78h]
  __int64 v47; // [rsp+80h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+88h] [rbp-60h]
  __int128 v49; // [rsp+90h] [rbp-58h]
  __int64 v50; // [rsp+A0h] [rbp-48h]

  v6 = (__int64)a2;
  v42 = a2;
  v43 = (_QWORD *)a1;
  v41 = a2;
  Destination = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  BugCheckParameter2[0] = 0LL;
  if ( a4 )
  {
    v49 = 0LL;
    v50 = 0LL;
    RtlCopyFromUser(&Destination, a3, 0x28uLL);
    v6 = (__int64)v42;
  }
  else
  {
    Destination = *(_OWORD *)a3;
    v46 = *((_OWORD *)a3 + 1);
    v47 = *((_QWORD *)a3 + 4);
  }
  if ( DWORD2(v46) )
  {
    return AlpcpSendMessage(v6, a3, 0LL, a4);
  }
  v8 = *(_DWORD *)(a1 + 416);
  if ( (v8 & 0x2000) == 0 || (v8 & 6) != 4 || (v8 & 0x38) != 0 || WORD3(Destination) )
  {
    return AlpcpSendMessage(v6, a3, 0LL, a4);
  }
  if ( (unsigned __int64)WORD1(Destination) > *(_QWORD *)(a1 + 272) )
  {
    return 3221225519LL;
  }
  if ( (unsigned __int16)Destination >= (unsigned __int16)(Destination + 40)
    || (unsigned __int64)(unsigned __int16)Destination + 40 > WORD1(Destination) )
  {
    return 3221225485LL;
  }
  WORD1(Destination) = Destination + 40;
  v10 = _InterlockedExchange64((volatile __int64 *)(a1 + 440), 0LL);
  BugCheckParameter2[0] = v10;
  if ( v10 )
  {
    AlpcpLockForCachedReferenceBlob(v10);
    --*(_WORD *)(v10 - 30);
    v36 = *(_DWORD *)(v10 + 264) & 0x7FFFFFFF;
    memset_0((void *)v10, 0, 0x118uLL);
    *(_DWORD *)(v10 + 264) = v36;
    do
    {
      v37 = _InterlockedIncrement(&AlpcpNextCallbackId);
    }
    while ( !v37 );
    *(_DWORD *)(v10 + 272) = v37;
    if ( AlpcpMessageLogEnabled )
    {
      AlpcpEnterAllocationEventMessageLog(v10);
    }
  }
  else
  {
    result = AlpcpAllocateMessage((__int64 *)BugCheckParameter2, 0LL, 0);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = BugCheckParameter2[0];
  }
  CurrentThread = KeGetCurrentThread();
  *(_OWORD *)(v10 + 248) = *(_OWORD *)&CurrentThread[1].CycleTime;
  *(_DWORD *)(v10 + 240) = Destination;
  *(_WORD *)(v10 + 244) = 8193;
  v11 = a3 + 40;
  v12 = AlpcpAvailableBufferSize(v10);
  if ( v13 > v12 )
  {
    v15 = AlpcpCaptureMessageData(v10, v13, v11, a4);
  }
  else
  {
    v14 = (volatile void *)(v10 + 280);
    if ( a4 )
    {
      RtlCopyFromUser(v14, v11, v13);
    }
    else
    {
      RtlCopyVolatileMemory(v14, v11, v13);
    }
    v15 = 0;
  }
  v44 = v15;
  if ( v15 < 0 )
  {
    goto LABEL_87;
  }
  v43 = *(_QWORD **)(a1 + 16);
  v16 = v43 - 2;
  v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v43 - 2), 0LL);
  if ( _InterlockedCompareExchange64(v16, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v16, 0LL, v18, v16);
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v17);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  v19 = *(_QWORD *)(a1 + 424);
  if ( v19 && (v20 = *(_QWORD *)(a1 + 432), (BugCheckParameter2[0] = v20) != 0) )
  {
    v21 = (volatile signed __int64 *)(v20 + 352);
    v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v20 + 352), 0LL);
    v41 = v22;
    v23 = 17LL;
    if ( _InterlockedCompareExchange64(v21, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v21, 0LL, v22, v21);
      v22 = v41;
      v23 = 17LL;
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v22, (void *)0x11);
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2[0] + 416) & 0x20) != 0 )
    {
      v15 = -1073741769;
      v38 = v23;
    }
    else
    {
      *(_QWORD *)(v10 + 120) = *(_QWORD *)(BugCheckParameter2[0] + 56);
      if ( v23 != _InterlockedCompareExchange64(v21, 0LL, v23) )
      {
        ExfReleasePushLockShared(v21);
      }
      KeAbPostRelease((ULONG_PTR)v21);
      v21 = (volatile signed __int64 *)(v19 + 352);
      v24 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v19 + 352), 0LL);
      v41 = v24;
      v25 = 17LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v19 + 352), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v19 + 352, 0LL, v24, v19 + 352);
        v24 = v41;
      }
      if ( v24 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v24, (void *)v25);
        }
        else
        {
          *((_BYTE *)v24 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(v19 + 416) & 0x20) != 0 )
      {
        v15 = -1073741769;
      }
      else
      {
        *(_WORD *)(v10 - 30) += 3;
        v26 = CurrentThread;
        _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, v10);
        *(_QWORD *)(v10 + 32) = v26;
        AlpcpSetOwnerPortMessage(v10, (void *)a1);
        v27 = v43;
        AlpcpSetMessageCommunicationInfo(v10, (ULONG_PTR)v43);
        *(_QWORD *)(v10 + 192) = *v27;
        *((_QWORD *)v42 + 1) = v10;
        if ( AlpcpLogEnabled )
        {
          AlpcpLogSendMessage(v10);
          if ( AlpcpLogEnabled )
          {
            AlpcpLogWaitForReply(v10);
          }
        }
        v28 = 0LL;
        BugCheckParameter2[0] = 0LL;
        if ( *(_QWORD *)(v19 + 232) != v19 + 232 )
        {
          v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v19 + 224), 0LL);
          v31 = v29;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 224), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v19 + 224), v29, (struct _KTHREAD *)(v19 + 224));
          }
          if ( v31 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v31, v30);
            }
            else
            {
              *((_BYTE *)v31 + 10) = 1;
            }
          }
          v32 = *(_QWORD **)(v19 + 232);
          if ( v32 != (_QWORD *)(v19 + 232) )
          {
            AlpcpInsertMessagePendingQueue(v19, v10);
            ++*(_WORD *)(v10 - 30);
            *(_DWORD *)(v10 + 40) |= 0x2000u;
            *(v32 - 1) = v10;
            v33 = *v32;
            if ( *(_QWORD **)(*v32 + 8LL) != v32 || (v34 = (_QWORD *)v32[1], (_QWORD *)*v34 != v32) )
            {
              __fastfail(3u);
            }
            BugCheckParameter2[0] = (ULONG_PTR)(v32 - 185);
            *v34 = v33;
            *(_QWORD *)(v33 + 8) = v34;
            *v32 = 0LL;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 224), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v19 + 224));
          }
          KeAbPostRelease(v19 + 224);
          v21 = (volatile signed __int64 *)(v19 + 352);
          v28 = BugCheckParameter2[0];
        }
        v35 = v42;
        *((_QWORD *)v42 + 4) = 0LL;
        *((_QWORD *)v35 + 3) = 0LL;
        *((_QWORD *)v35 + 5) = 0LL;
        if ( v28 )
        {
          *((_QWORD *)v35 + 3) = v28;
        }
        else
        {
          AlpcpInsertMessageMainQueue(v19, v10);
          if ( (*(_DWORD *)(v19 + 416) & 0x200) != 0 )
          {
            PsReferenceSiloContext((PVOID)v19);
            *((_QWORD *)v35 + 4) = v19;
            *((_BYTE *)v35 + 56) = 0;
          }
        }
        AlpcpUnlockMessage(v10);
      }
      v38 = 17LL;
    }
    if ( v38 != _InterlockedCompareExchange64(v21, 0LL, v38) )
    {
      ExfReleasePushLockShared(v21);
    }
    KeAbPostRelease((ULONG_PTR)v21);
  }
  else
  {
    v15 = -1073741769;
  }
  v39 = (ULONG_PTR)v43;
  if ( _InterlockedCompareExchange64(v43 - 2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v39 - 16);
  }
  KeAbPostRelease(v39 - 16);
  if ( v15 < 0 )
  {
LABEL_87:
    if ( v10 )
    {
      AlpcpUnlockMessage(v10);
    }
  }
  return (unsigned int)v15;
}
