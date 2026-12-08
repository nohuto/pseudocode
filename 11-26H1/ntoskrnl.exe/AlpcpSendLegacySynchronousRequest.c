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
  AutoBoost *v6; // r10
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // rsi
  char *v11; // r14
  unsigned __int64 v12; // rax
  size_t v13; // rdx
  volatile void *v14; // rcx
  struct _KLOCK_ENTRIES *v15; // r9
  int v16; // ebx
  unsigned __int64 *v17; // r13
  void *v18; // rdx
  struct _KLOCK_ENTRIES *v19; // r9
  AutoBoost *v20; // r14
  __int64 v21; // r13
  ULONG_PTR v22; // rax
  unsigned __int64 *v23; // r14
  AutoBoost *v24; // rcx
  signed __int64 v25; // rdx
  struct _KLOCK_ENTRIES *v26; // r9
  AutoBoost *v27; // rcx
  __int64 v28; // rdx
  struct _KTHREAD *v29; // rcx
  _QWORD *v30; // r12
  struct _KLOCK_ENTRIES *v31; // r9
  ULONG_PTR v32; // rcx
  AutoBoost *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // r14
  _QWORD *v36; // r14
  __int64 v37; // rdx
  _QWORD *v38; // rax
  AutoBoost *v39; // r15
  int v40; // ebx
  signed __int32 v41; // eax
  signed __int64 v42; // rax
  ULONG_PTR v43; // r14
  ULONG_PTR BugCheckParameter2[2]; // [rsp+20h] [rbp-C8h] BYREF
  AutoBoost *v45; // [rsp+30h] [rbp-B8h]
  AutoBoost *v46; // [rsp+40h] [rbp-A8h]
  _QWORD *v47; // [rsp+48h] [rbp-A0h]
  int v48; // [rsp+58h] [rbp-90h]
  __int128 Destination; // [rsp+60h] [rbp-88h] BYREF
  __int128 v50; // [rsp+70h] [rbp-78h]
  __int64 v51; // [rsp+80h] [rbp-68h]
  struct _KTHREAD *CurrentThread; // [rsp+88h] [rbp-60h]
  __int128 v53; // [rsp+90h] [rbp-58h]
  __int64 v54; // [rsp+A0h] [rbp-48h]

  v6 = a2;
  v46 = a2;
  v47 = (_QWORD *)a1;
  v45 = a2;
  Destination = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  BugCheckParameter2[0] = 0LL;
  if ( a4 )
  {
    v53 = 0LL;
    v54 = 0LL;
    RtlCopyFromUser(&Destination, a3, 0x28uLL);
    v6 = v46;
  }
  else
  {
    Destination = *(_OWORD *)a3;
    v50 = *((_OWORD *)a3 + 1);
    v51 = *((_QWORD *)a3 + 4);
  }
  if ( DWORD2(v50) )
  {
    return AlpcpSendMessage((__int64)v6, a3, 0LL, a4);
  }
  v8 = *(_DWORD *)(a1 + 416);
  if ( (v8 & 0x2000) == 0 || (v8 & 6) != 4 || (v8 & 0x38) != 0 || WORD3(Destination) )
  {
    return AlpcpSendMessage((__int64)v6, a3, 0LL, a4);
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
    v40 = *(_DWORD *)(v10 + 264) & 0x7FFFFFFF;
    memset_0((void *)v10, 0, 0x118uLL);
    *(_DWORD *)(v10 + 264) = v40;
    do
    {
      v41 = _InterlockedIncrement(&AlpcpNextCallbackId);
    }
    while ( !v41 );
    *(_DWORD *)(v10 + 272) = v41;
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
    v16 = AlpcpCaptureMessageData(v10, v13, v11, a4);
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
    v16 = 0;
  }
  v48 = v16;
  if ( v16 < 0 )
  {
    goto LABEL_87;
  }
  v47 = *(_QWORD **)(a1 + 16);
  v17 = v47 - 2;
  v20 = (AutoBoost *)KeAbPreAcquire((__int64)(v47 - 2), 0LL, 0LL, v15);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v17, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v17, 0, v20, (struct _KLOCK_ENTRIES *)v17);
  }
  if ( v20 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v20, v18);
    }
    else
    {
      *((_BYTE *)v20 + 10) = 1;
    }
  }
  v21 = *(_QWORD *)(a1 + 424);
  if ( v21 && (v22 = *(_QWORD *)(a1 + 432), (BugCheckParameter2[0] = v22) != 0) )
  {
    v23 = (unsigned __int64 *)(v22 + 352);
    v24 = (AutoBoost *)KeAbPreAcquire(v22 + 352, 0LL, 0LL, v19);
    v45 = v24;
    v25 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v23, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v23, 0, v24, (struct _KLOCK_ENTRIES *)v23);
      v24 = v45;
      v25 = 17LL;
    }
    if ( v24 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v24, (void *)0x11);
      }
      else
      {
        *((_BYTE *)v24 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2[0] + 416) & 0x20) != 0 )
    {
      v16 = -1073741769;
      v42 = v25;
    }
    else
    {
      *(_QWORD *)(v10 + 120) = *(_QWORD *)(BugCheckParameter2[0] + 56);
      if ( v25 != _InterlockedCompareExchange64((volatile signed __int64 *)v23, 0LL, v25) )
      {
        ExfReleasePushLockShared(v23);
      }
      KeAbPostRelease((ULONG_PTR)v23);
      v23 = (unsigned __int64 *)(v21 + 352);
      v27 = (AutoBoost *)KeAbPreAcquire(v21 + 352, 0LL, 0LL, v26);
      v45 = v27;
      v28 = 17LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v21 + 352), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(v21 + 352), 0, v27, (struct _KLOCK_ENTRIES *)(v21 + 352));
        v27 = v45;
      }
      if ( v27 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v27, (void *)v28);
        }
        else
        {
          *((_BYTE *)v27 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(v21 + 416) & 0x20) != 0 )
      {
        v16 = -1073741769;
      }
      else
      {
        *(_WORD *)(v10 - 30) += 3;
        v29 = CurrentThread;
        _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, v10);
        *(_QWORD *)(v10 + 32) = v29;
        AlpcpSetOwnerPortMessage(v10, (void *)a1);
        v30 = v47;
        AlpcpSetMessageCommunicationInfo(v10, (ULONG_PTR)v47);
        *(_QWORD *)(v10 + 192) = *v30;
        *((_QWORD *)v46 + 1) = v10;
        if ( AlpcpLogEnabled )
        {
          AlpcpLogSendMessage(v10);
          if ( AlpcpLogEnabled )
          {
            AlpcpLogWaitForReply(v10);
          }
        }
        v32 = 0LL;
        BugCheckParameter2[0] = 0LL;
        if ( *(_QWORD *)(v21 + 232) != v21 + 232 )
        {
          v33 = (AutoBoost *)KeAbPreAcquire(v21 + 224, 0LL, 0LL, v31);
          v35 = v33;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 224), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v21 + 224), v33, (struct _KTHREAD *)(v21 + 224));
          }
          if ( v35 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v35, v34);
            }
            else
            {
              *((_BYTE *)v35 + 10) = 1;
            }
          }
          v36 = *(_QWORD **)(v21 + 232);
          if ( v36 != (_QWORD *)(v21 + 232) )
          {
            AlpcpInsertMessagePendingQueue(v21, v10);
            ++*(_WORD *)(v10 - 30);
            *(_DWORD *)(v10 + 40) |= 0x2000u;
            *(v36 - 1) = v10;
            v37 = *v36;
            if ( *(_QWORD **)(*v36 + 8LL) != v36 || (v38 = (_QWORD *)v36[1], (_QWORD *)*v38 != v36) )
            {
              __fastfail(3u);
            }
            BugCheckParameter2[0] = (ULONG_PTR)(v36 - 185);
            *v38 = v37;
            *(_QWORD *)(v37 + 8) = v38;
            *v36 = 0LL;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 224), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v21 + 224));
          }
          KeAbPostRelease(v21 + 224);
          v23 = (unsigned __int64 *)(v21 + 352);
          v32 = BugCheckParameter2[0];
        }
        v39 = v46;
        *((_QWORD *)v46 + 4) = 0LL;
        *((_QWORD *)v39 + 3) = 0LL;
        *((_QWORD *)v39 + 5) = 0LL;
        if ( v32 )
        {
          *((_QWORD *)v39 + 3) = v32;
        }
        else
        {
          AlpcpInsertMessageMainQueue(v21, v10);
          if ( (*(_DWORD *)(v21 + 416) & 0x200) != 0 )
          {
            PsReferenceSiloContext((PVOID)v21);
            *((_QWORD *)v39 + 4) = v21;
            *((_BYTE *)v39 + 56) = 0;
          }
        }
        AlpcpUnlockMessage(v10);
      }
      v42 = 17LL;
    }
    if ( v42 != _InterlockedCompareExchange64((volatile signed __int64 *)v23, 0LL, v42) )
    {
      ExfReleasePushLockShared(v23);
    }
    KeAbPostRelease((ULONG_PTR)v23);
  }
  else
  {
    v16 = -1073741769;
  }
  v43 = (ULONG_PTR)v47;
  if ( _InterlockedCompareExchange64(v47 - 2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(v43 - 16));
  }
  KeAbPostRelease(v43 - 16);
  if ( v16 < 0 )
  {
LABEL_87:
    if ( v10 )
    {
      AlpcpUnlockMessage(v10);
    }
  }
  return (unsigned int)v16;
}
