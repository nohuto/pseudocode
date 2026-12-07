/*
 * XREFs of AlpcpReceiveMessagePort
 * Callers:
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCompleteDeferSignalRequestAndWait
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpLogReceiveMessage
 *     AlpcpLogWaitForNewMessage
 *     AlpcpQueryHeadLargeQueue
 *     AlpcpQueryHeadMainQueue
 *     AlpcpReferenceBlob
 *     AlpcpRemoveMessageCanceledQueue
 *     AlpcpRemoveMessagePort
 *     AlpcpTryLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     AlpcpWaitForSingleObject
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     sub_1409462B0
 */

__int64 __fastcall AlpcpReceiveMessagePort(__int64 *a1, char a2, LARGE_INTEGER *a3, struct _KLOCK_ENTRIES *a4, LONG a5)
{
  __int64 v5; // r13
  volatile signed __int32 *v6; // rbp
  volatile signed __int32 *v7; // r12
  volatile signed __int64 *v8; // rbx
  _QWORD *v9; // r14
  AutoBoost *v10; // rdi
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // rdx
  int v13; // r15d
  int v14; // eax
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  __int64 v18; // rdx
  _QWORD *HeadLargeQueue; // rdi
  __int64 v20; // r8
  struct _KLOCK_ENTRIES *v21; // r9
  _QWORD *v22; // rdi
  __int64 v23; // rax
  unsigned int v24; // edi
  __int64 result; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // rdi
  LIST_ENTRY *p_WaitListHead; // rdi
  struct _LIST_ENTRY *v32; // rax
  struct _KLOCK_ENTRIES *v33; // r9
  AutoBoost *v34; // rax
  void *v35; // rdx
  AutoBoost *v36; // rdi
  struct _KLOCK_ENTRIES *v37; // r9
  struct _KLOCK_ENTRIES *v38; // r9
  AutoBoost *v39; // r14
  signed __int64 v40; // rdx
  AutoBoost *v41; // rax
  void *v42; // rdx
  AutoBoost *v43; // r14
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned int v46; // r14d
  AutoBoost *v47; // rax
  void *v48; // rdx
  AutoBoost *v49; // rbx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rdx
  __int64 v52; // rcx
  struct _KLOCK_ENTRIES *v53; // r9
  AutoBoost *v54; // rax
  AutoBoost *v55; // rdi
  int v56; // edx
  struct _KLOCK_ENTRIES *v57; // r9
  AutoBoost *v58; // rax
  AutoBoost *v59; // rdi
  int v60; // edx
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-58h]

  v5 = *a1;
  CurrentThread = KeGetCurrentThread();
  v6 = (volatile signed __int32 *)(*a1 + 136);
  v7 = (volatile signed __int32 *)(*a1 + 224);
  v8 = (volatile signed __int64 *)(*a1 + 352);
  do
  {
    while ( 1 )
    {
LABEL_2:
      v9 = (_QWORD *)(v5 + 384);
      v10 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, a4);
      v12 = 17LL;
      if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(v5 + 352), 0, v10, (struct _KLOCK_ENTRIES *)(v5 + 352));
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, (void *)v12);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      v13 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          v14 = *(_DWORD *)(v5 + 416);
          if ( (v14 & 0x40) != 0 )
          {
            v24 = -1073740032;
            goto LABEL_40;
          }
          if ( (v14 & 0x10) != 0 )
          {
            v24 = -1073741759;
            goto LABEL_40;
          }
          v15 = (AutoBoost *)KeAbPreAcquire(v5 + 136, 0LL, 0LL, v11);
          v17 = v15;
          if ( _interlockedbittestandset64(v6, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 136), v15, (struct _KTHREAD *)(v5 + 136));
          }
          if ( v17 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v17, v16);
            }
            else
            {
              *((_BYTE *)v17 + 10) = 1;
            }
          }
          HeadLargeQueue = AlpcpQueryHeadLargeQueue(v5);
          if ( !HeadLargeQueue )
          {
            HeadLargeQueue = AlpcpQueryHeadMainQueue(v5);
            if ( !HeadLargeQueue )
            {
              break;
            }
          }
          if ( AlpcpTryLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue, v18, v20, v21) )
          {
            goto LABEL_17;
          }
          if ( !HeadLargeQueue[12] )
          {
            AlpcpReferenceBlob((ULONG_PTR)HeadLargeQueue);
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
            }
            KeAbPostRelease(v5 + 136);
            if ( v13 )
            {
              if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
              }
            }
            else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
            }
            KeAbPostRelease(v5 + 352);
            AlpcpLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue);
            --*((_WORD *)HeadLargeQueue - 15);
            v39 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, v37);
            v40 = 17LL;
            if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx((unsigned __int64 *)(v5 + 352), 0, v39, (struct _KLOCK_ENTRIES *)(v5 + 352));
              v40 = 17LL;
            }
            if ( v39 )
            {
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                AutoBoost::KiAbpPostAcquire(v39, (void *)0x11);
              }
              else
              {
                *((_BYTE *)v39 + 10) = 1;
              }
            }
            if ( (*(_DWORD *)(v5 + 416) & 0x50) != 0 )
            {
              if ( v40 != _InterlockedCompareExchange64(v8, 0LL, v40) )
              {
                ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
              }
            }
            else
            {
              v13 = 0;
              v41 = (AutoBoost *)KeAbPreAcquire(v5 + 136, 0LL, 0LL, v38);
              v43 = v41;
              if ( _interlockedbittestandset64(v6, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 136), v41, (struct _KTHREAD *)(v5 + 136));
              }
              if ( v43 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v43, v42);
                }
                else
                {
                  *((_BYTE *)v43 + 10) = 1;
                }
              }
              if ( !AlpcpQueryHeadLargeQueue(v5) && HeadLargeQueue == AlpcpQueryHeadMainQueue(v5)
                || HeadLargeQueue == AlpcpQueryHeadLargeQueue(v5) )
              {
LABEL_17:
                if ( (HeadLargeQueue[5] & 7) == 3 )
                {
                  __int2c();
                }
                if ( (HeadLargeQueue[5] & 7) == 4 )
                {
                  __int2c();
                }
                AlpcpRemoveMessagePort(v5, (__int64)HeadLargeQueue);
                if ( (HeadLargeQueue[5] & 0x200) == 0 || ((unsigned int)sub_1409462B0(HeadLargeQueue + 13) & a5) != 0 )
                {
                  *((_WORD *)HeadLargeQueue + 122) |= 0x2000u;
                  AlpcpInsertMessagePendingQueue(v5, (__int64)HeadLargeQueue);
                }
                else
                {
                  *((_WORD *)HeadLargeQueue + 122) &= ~0x2000u;
                  --*((_WORD *)HeadLargeQueue - 15);
                }
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
                }
                KeAbPostRelease(v5 + 136);
                if ( v13 )
                {
                  if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
                  }
                }
                else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
                {
                  ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
                }
                KeAbPostRelease(v5 + 352);
                goto LABEL_120;
              }
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
              }
              KeAbPostRelease(v5 + 136);
              if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
              }
            }
            KeAbPostRelease(v5 + 352);
            AlpcpUnlockMessage((ULONG_PTR)HeadLargeQueue);
            goto LABEL_2;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
          }
          KeAbPostRelease(v5 + 136);
          if ( v13 )
          {
            if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
            }
          }
          else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
          }
          KeAbPostRelease(v5 + 352);
          v58 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, v57);
          v59 = v58;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 352), v58, (struct _KTHREAD *)(v5 + 352));
          }
          v60 = 1;
          if ( v59 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v59, (void *)1);
            }
            else
            {
              *((_BYTE *)v59 + 10) = 1;
            }
          }
          v13 = v60;
        }
        v22 = (_QWORD *)*v9;
        if ( (_QWORD *)*v9 == v9 )
        {
          v22 = 0LL;
        }
        if ( ((unsigned __int64)(v22 - 10) & -(__int64)(v22 != 0LL)) == 0 )
        {
          break;
        }
        if ( AlpcpTryLockForCachedReferenceBlob((unsigned __int64)(v22 - 10) & -(__int64)(v22 != 0LL), v18, v20, v21) )
        {
          AlpcpRemoveMessageCanceledQueue(v5, (unsigned __int64)(v22 - 10) & -(__int64)(v22 != 0LL));
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
          }
          KeAbPostRelease(v5 + 136);
          if ( v13 )
          {
            if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
            }
          }
          else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
          }
          KeAbPostRelease(v5 + 352);
          v52 = -30LL;
          if ( v22 )
          {
            v52 = (__int64)v22 - 110;
          }
          --*(_WORD *)v52;
          a4->Thread = (_KTHREAD *)((unsigned __int64)(v22 - 10) & -(__int64)(v22 != 0LL));
          return 0LL;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
        }
        KeAbPostRelease(v5 + 136);
        if ( v13 )
        {
          if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
          }
        }
        else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
        }
        KeAbPostRelease(v5 + 352);
        v54 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, v53);
        v55 = v54;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 352), v54, (struct _KTHREAD *)(v5 + 352));
        }
        v56 = 1;
        if ( v55 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v55, (void *)1);
          }
          else
          {
            *((_BYTE *)v55 + 10) = 1;
          }
        }
        v13 = v56;
LABEL_78:
        v9 = (_QWORD *)(v5 + 384);
      }
      v23 = *(_QWORD *)(v5 + 360);
      if ( v23 && (*(_QWORD *)(*(_QWORD *)(v23 + 80) + 64LL) & 0xFFFFFFLL) != 0xFFFFFF )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
        }
        KeAbPostRelease(v5 + 136);
        v24 = 1073741872;
        goto LABEL_40;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 136));
      }
      KeAbPostRelease(v5 + 136);
      if ( *(_QWORD *)(v5 + 32) )
      {
        goto LABEL_39;
      }
      if ( (*(_DWORD *)(v5 + 416) & 0x200) != 0 )
      {
        break;
      }
      if ( *(_QWORD *)(v5 + 368) )
      {
        v24 = 258;
LABEL_40:
        if ( v13 )
        {
          if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
          }
        }
        else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
        }
        KeAbPostRelease(v5 + 352);
        return v24;
      }
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x20) != 0 )
      {
        goto LABEL_39;
      }
      if ( !v13 )
      {
        if ( _InterlockedCompareExchange64(v8, 1LL, 17LL) != 17 )
        {
          if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
          }
          KeAbPostRelease(v5 + 352);
          v34 = (AutoBoost *)KeAbPreAcquire(v5 + 352, 0LL, 0LL, v33);
          v36 = v34;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 352), v34, (struct _KTHREAD *)(v5 + 352));
          }
          if ( v36 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v36, v35);
            }
            else
            {
              *((_BYTE *)v36 + 10) = 1;
            }
          }
        }
        v13 = 1;
        goto LABEL_78;
      }
      CurrentThread[1].Timer.Header.LockNV = a5;
      v28 = (AutoBoost *)KeAbPreAcquire(v5 + 224, 0LL, 0LL, v11);
      v30 = v28;
      if ( _interlockedbittestandset64(v7, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 224), v28, (struct _KTHREAD *)(v5 + 224));
      }
      if ( v30 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v30, v29);
        }
        else
        {
          *((_BYTE *)v30 + 10) = 1;
        }
      }
      p_WaitListHead = &CurrentThread[1].Timer.Header.WaitListHead;
      if ( CurrentThread[1].Timer.Header.WaitListHead.Flink )
      {
        __int2c();
      }
      v32 = *(struct _LIST_ENTRY **)(v5 + 240);
      if ( v32->Flink != (struct _LIST_ENTRY *)(v5 + 232) )
      {
        goto LABEL_68;
      }
      CurrentThread[1].Timer.Header.WaitListHead.Blink = v32;
      p_WaitListHead->Flink = (struct _LIST_ENTRY *)(v5 + 232);
      v32->Flink = p_WaitListHead;
      *(_QWORD *)(v5 + 240) = p_WaitListHead;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 224));
      }
      KeAbPostRelease(v5 + 224);
      if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
      }
      KeAbPostRelease(v5 + 352);
      if ( AlpcpLogEnabled )
      {
        AlpcpLogWaitForNewMessage(v5);
      }
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x20) != 0 )
      {
        __int2c();
      }
      LOBYTE(v45) = a2;
      v46 = AlpcpCompleteDeferSignalRequestAndWait((__int64)a1, &CurrentThread[1].KernelStack, v44, v45, a3);
      if ( v46 )
      {
        v47 = (AutoBoost *)KeAbPreAcquire(v5 + 224, 0LL, 0LL, a4);
        v49 = v47;
        if ( _interlockedbittestandset64(v7, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v5 + 224), v47, (struct _KTHREAD *)(v5 + 224));
        }
        if ( v49 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v49, v48);
          }
          else
          {
            *((_BYTE *)v49 + 10) = 1;
          }
        }
        Flink = p_WaitListHead->Flink;
        if ( p_WaitListHead->Flink )
        {
          *(_QWORD *)&CurrentThread[1].Timer.Header.Lock = 0LL;
          if ( Flink->Blink != p_WaitListHead
            || (Blink = CurrentThread[1].Timer.Header.WaitListHead.Blink, Blink->Flink != p_WaitListHead) )
          {
LABEL_68:
            __fastfail(3u);
          }
          Blink->Flink = Flink;
          Flink->Blink = Blink;
          p_WaitListHead->Flink = 0LL;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 224));
          }
          KeAbPostRelease(v5 + 224);
          return v46;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 224));
        }
        KeAbPostRelease(v5 + 224);
        if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x20) != 0 )
        {
          __int2c();
        }
        AlpcpWaitForSingleObject(&CurrentThread[1].KernelStack, WrLpcReceive, 0, 0, 0LL);
        HeadLargeQueue = *(_QWORD **)&CurrentThread[1].Timer.Header.Lock;
        *(_QWORD *)&CurrentThread[1].Timer.Header.Lock = 0LL;
        if ( !HeadLargeQueue )
        {
          return v46;
        }
        AlpcpLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue);
        if ( !_bittest((const signed __int32 *)HeadLargeQueue + 10, 0xDu) )
        {
LABEL_118:
          __int2c();
        }
LABEL_119:
        --*((_WORD *)HeadLargeQueue - 15);
        *((_DWORD *)HeadLargeQueue + 10) &= ~0x2000u;
LABEL_120:
        if ( AlpcpLogEnabled )
        {
          AlpcpLogReceiveMessage((__int64)HeadLargeQueue);
        }
        a4->Thread = (_KTHREAD *)HeadLargeQueue;
        return 0LL;
      }
      if ( p_WaitListHead->Flink )
      {
        __int2c();
      }
      HeadLargeQueue = *(_QWORD **)&CurrentThread[1].Timer.Header.Lock;
      *(_QWORD *)&CurrentThread[1].Timer.Header.Lock = 0LL;
      if ( HeadLargeQueue )
      {
        AlpcpLockForCachedReferenceBlob((ULONG_PTR)HeadLargeQueue);
        if ( !_bittest((const signed __int32 *)HeadLargeQueue + 10, 0xDu) )
        {
          goto LABEL_118;
        }
        goto LABEL_119;
      }
    }
    if ( (*(_DWORD *)(v5 + 256) & 0x1000) == 0 )
    {
LABEL_39:
      v24 = -1073741823;
      goto LABEL_40;
    }
    if ( v13 )
    {
      if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v5 + 352));
      }
    }
    else if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v5 + 352));
    }
    KeAbPostRelease(v5 + 352);
    if ( AlpcpLogEnabled )
    {
      AlpcpLogWaitForNewMessage(v5);
    }
    LOBYTE(v27) = a2;
    result = AlpcpCompleteDeferSignalRequestAndWait((__int64)a1, *(void **)(v5 + 248), v26, v27, a3);
  }
  while ( !(_DWORD)result );
  return result;
}
