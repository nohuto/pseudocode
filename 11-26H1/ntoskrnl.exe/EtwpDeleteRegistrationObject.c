/*
 * XREFs of EtwpDeleteRegistrationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpReleaseProviderTraitsReference
 *     EtwpReleaseQueueEntry
 *     EtwpRundownNotifications
 *     EtwpSendNoReplyReply
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeRundownQueueEx
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall EtwpDeleteRegistrationObject(
        __int64 *BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // r14
  _QWORD *v6; // rbp
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  struct _KTHREAD *v11; // rax
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rdi
  __int64 *v15; // rcx
  __int64 **v16; // rax
  __int64 *v17; // rdx
  __int64 **v18; // rcx
  unsigned __int64 v19; // rax
  signed __int64 v20; // r8
  __int64 v21; // rtt
  __int64 v22; // r8
  struct _KLOCK_ENTRIES *v23; // r9
  unsigned __int64 v24; // rax
  signed __int64 v25; // r8
  __int64 v26; // rtt
  __int16 v27; // ax
  __int64 i; // rdi
  __int64 v29; // rsi
  __int64 result; // rax
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // rdi
  __int64 *v34; // rax
  __int64 **v35; // rdx
  void *v36; // r15
  __int64 v37; // rax
  _QWORD *v38; // rsi
  _QWORD *v39; // rdi
  volatile signed __int32 *v40; // rcx
  void *v41; // rbx

  v4 = BugCheckParameter2[4];
  v6 = (_QWORD *)BugCheckParameter2[5];
  if ( (*((_BYTE *)BugCheckParameter2 + 98) & 4) == 0 )
  {
    if ( v6 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v8 = (AutoBoost *)KeAbPreAcquire((__int64)(v6 + 83), 0LL, 0LL, a4);
      v10 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v6 + 166, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v6 + 83, v8, (struct _KTHREAD *)(v6 + 83));
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v9);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      v6[84] = KeGetCurrentThread();
    }
    v11 = KeGetCurrentThread();
    --v11->KernelApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire(v4 + 664, 0LL, 0LL, a4);
    v14 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 664), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 664), v12, (struct _KTHREAD *)(v4 + 664));
    }
    if ( v14 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v14, v13);
      }
      else
      {
        *((_BYTE *)v14 + 10) = 1;
      }
    }
    *(_QWORD *)(v4 + 672) = KeGetCurrentThread();
    v15 = (__int64 *)*BugCheckParameter2;
    if ( *(__int64 **)(*BugCheckParameter2 + 8) == BugCheckParameter2 )
    {
      v16 = (__int64 **)BugCheckParameter2[1];
      if ( *v16 == BugCheckParameter2 )
      {
        *v16 = v15;
        v15[1] = (__int64)v16;
        v17 = (__int64 *)BugCheckParameter2[2];
        if ( (__int64 *)v17[1] == BugCheckParameter2 + 2 )
        {
          v18 = (__int64 **)BugCheckParameter2[3];
          if ( *v18 == BugCheckParameter2 + 2 )
          {
            *v18 = v17;
            v17[1] = (__int64)v18;
            *(_QWORD *)(v4 + 672) = 0LL;
            _m_prefetchw((const void *)(v4 + 664));
            v19 = *(_QWORD *)(v4 + 664);
            v20 = v19 - 16;
            if ( v19 >> 4 <= 1 )
            {
              v20 = 0LL;
            }
            if ( (v19 & 2) != 0
              || (v21 = *(_QWORD *)(v4 + 664),
                  v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 664), v20, v19)) )
            {
              ExfReleasePushLock((_QWORD *)(v4 + 664));
            }
            KeAbPostRelease(v4 + 664);
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            if ( v6 )
            {
              v6[84] = 0LL;
              _m_prefetchw(v6 + 83);
              v24 = v6[83];
              v25 = v24 - 16;
              if ( v24 >> 4 <= 1 )
              {
                v25 = 0LL;
              }
              if ( (v24 & 2) != 0 || (v26 = v6[83], v26 != _InterlockedCompareExchange64(v6 + 83, v25, v24)) )
              {
                ExfReleasePushLock(v6 + 83);
              }
              KeAbPostRelease((ULONG_PTR)(v6 + 83));
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            }
            goto LABEL_28;
          }
        }
      }
    }
LABEL_39:
    __fastfail(3u);
  }
  v31 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpReplyListLock, 0LL, 0LL, a4);
  v33 = v31;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&EtwpReplyListLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpReplyListLock, v31, (struct _KTHREAD *)&EtwpReplyListLock);
  }
  if ( v33 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v33, v32);
    }
    else
    {
      *((_BYTE *)v33 + 10) = 1;
    }
  }
  v34 = (__int64 *)*BugCheckParameter2;
  if ( *(__int64 **)(*BugCheckParameter2 + 8) != BugCheckParameter2 )
  {
    goto LABEL_39;
  }
  v35 = (__int64 **)BugCheckParameter2[1];
  if ( *v35 != BugCheckParameter2 )
  {
    goto LABEL_39;
  }
  *v35 = v34;
  v34[1] = (__int64)v35;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpReplyListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EtwpReplyListLock);
  }
  KeAbPostRelease((ULONG_PTR)&EtwpReplyListLock);
LABEL_28:
  _InterlockedAnd16((volatile signed __int16 *)BugCheckParameter2 + 49, 0xFFBFu);
  v27 = *((_WORD *)BugCheckParameter2 + 49);
  if ( (v27 & 2) != 0 )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      v29 = _InterlockedExchange64(&BugCheckParameter2[i + 6], 0LL);
      if ( v29 )
      {
        EtwpSendNoReplyReply(*(_QWORD *)(v29 + 32), (__int128 *)(v4 + 40));
        EtwpReleaseQueueEntry((char *)v29, 2);
      }
    }
    EtwpRundownNotifications(BugCheckParameter2[10], BugCheckParameter2, v22, v23);
    ObfDereferenceObjectWithTag((PVOID)BugCheckParameter2[10], 'RwtE');
    EtwpReleaseProviderTraitsReference((__int64)BugCheckParameter2);
  }
  else
  {
    if ( (v27 & 4) == 0 )
    {
      KeBugCheckEx(0x11Du, 3uLL, (ULONG_PTR)BugCheckParameter2, *((unsigned __int16 *)BugCheckParameter2 + 49), 0LL);
    }
    v36 = (void *)BugCheckParameter2[6];
    v37 = KeRundownQueueEx((unsigned __int64)v36, 1);
    v38 = (_QWORD *)v37;
    if ( v37 )
    {
      v39 = (_QWORD *)v37;
      do
      {
        v40 = (volatile signed __int32 *)v39[2];
        v41 = v39;
        v39 = (_QWORD *)*v39;
        EtwpUnreferenceDataBlock(v40);
        ExFreePoolWithTag(v41, 0);
      }
      while ( v38 != v39 );
    }
    ExFreePoolWithTag(v36, 0);
  }
  result = EtwpUnreferenceGuidEntry((_QWORD *)v4);
  if ( v6 )
  {
    return EtwpUnreferenceGuidEntry(v6);
  }
  return result;
}
