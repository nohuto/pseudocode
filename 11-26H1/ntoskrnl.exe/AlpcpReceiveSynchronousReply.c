/*
 * XREFs of AlpcpReceiveSynchronousReply
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveLegacyConnectionReply
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCancelMessage
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpLogReceiveMessage
 *     AlpcpSignalAndWait
 *     AlpcpUnlockMessage
 *     AlpcpWaitForSingleObject
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     sub_1409462B0
 */

__int64 __fastcall AlpcpReceiveSynchronousReply(__int64 a1, unsigned __int8 a2, __int64 *a3, int a4, LARGE_INTEGER *a5)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v8; // r13
  unsigned int v10; // edi
  __int64 v11; // rbx
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  __int16 v15; // r9
  __int16 v16; // r10
  __int16 v17; // r10
  _QWORD *v19; // rax
  volatile signed __int64 *v20; // rbp
  void *v21; // rdx
  AutoBoost *v22; // r14
  int v23; // ecx

  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)a1;
  v10 = AlpcpSignalAndWait(a1, &CurrentThread[1].KernelStack, WrLpcReply, a2, a5, 1u);
  v11 = _InterlockedExchange64((volatile __int64 *)&CurrentThread[1].RelativeTimerBias, 0LL);
  if ( !v11 )
  {
    if ( v10 )
    {
      AlpcpWaitForSingleObject(&CurrentThread[1].KernelStack, WrLpcReply, 0, 0, 0LL);
    }
    return 3221227265LL;
  }
  AlpcpLockForCachedReferenceBlob(v11);
  v12 = *(_DWORD *)(v11 + 40);
  if ( (v12 & 0x800) != 0 )
  {
    v12 &= ~0x800u;
    *(_DWORD *)(v11 + 40) = v12;
  }
  --*(_WORD *)(v11 - 30);
  if ( (v12 & 7) != 5 )
  {
    v19 = (_QWORD *)(v11 + 32);
    if ( *(struct _KTHREAD **)(v11 + 32) != CurrentThread )
    {
      goto LABEL_16;
    }
    if ( !v10 )
    {
      v10 = -1073740031;
    }
    goto LABEL_36;
  }
  v12 &= 0xFFFFFFF8;
  *(_DWORD *)(v11 + 40) = v12;
  if ( !v10 )
  {
    goto LABEL_6;
  }
  v19 = (_QWORD *)(v11 + 32);
  if ( *(struct _KTHREAD **)(v11 + 32) == CurrentThread )
  {
LABEL_36:
    *v19 = 0LL;
    --*(_WORD *)(v11 - 30);
    if ( (v12 & 0x80u) != 0 )
    {
      AlpcpUnlockMessage(v11);
    }
    else
    {
      AlpcpCancelMessage(v8, v11, 0);
    }
    return v10;
  }
  AlpcpWaitForSingleObject(&CurrentThread[1].KernelStack, WrLpcReply, 0, 0, 0LL);
  v10 = 0;
LABEL_6:
  v13 = *(_DWORD *)(v11 + 40);
  if ( (v13 & 0x80u) != 0 )
  {
LABEL_16:
    AlpcpUnlockMessage(v11);
    return 3221227265LL;
  }
  if ( (v13 & 0x200) != 0 )
  {
    v14 = sub_1409462B0((_QWORD *)(v11 + 104));
    v17 = v16 & 0xDFFF;
    if ( (v14 & a4) == 0 )
    {
      v15 = v17;
    }
    *(_WORD *)(v11 + 244) = v15;
    if ( (v14 & a4) == 0 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    *(_WORD *)(v11 + 244) |= 0x2000u;
  }
  v20 = (volatile signed __int64 *)(v8 + 352);
  v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v8 + 352), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 352), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8 + 352, 0LL, v22, v8 + 352);
  }
  if ( v22 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v22, v21);
    }
    else
    {
      *((_BYTE *)v22 + 10) = 1;
    }
  }
  v23 = *(_DWORD *)(v8 + 416);
  if ( (v23 & 0x40) != 0 )
  {
    if ( _InterlockedCompareExchange64(v20, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v8 + 352);
    }
    KeAbPostRelease(v8 + 352);
    AlpcpCancelMessage(v8, v11, 0);
    return 3221227264LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 48) & 2) == 0 )
    {
      if ( (*(_DWORD *)(v8 + 256) & 0x1000) == 0 || (v23 & 0x20) == 0 || !*(_QWORD *)(v11 + 32) )
      {
        ++*(_WORD *)(v11 - 30);
        AlpcpInsertMessagePendingQueue(v8, v11);
      }
      if ( _InterlockedCompareExchange64(v20, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v8 + 352);
      }
      KeAbPostRelease(v8 + 352);
LABEL_11:
      if ( AlpcpLogEnabled )
      {
        AlpcpLogReceiveMessage(v11);
      }
      *a3 = v11;
      return v10;
    }
    if ( _InterlockedCompareExchange64(v20, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v8 + 352);
    }
    KeAbPostRelease(v8 + 352);
    AlpcpCancelMessage(v8, v11, 0);
    return 3221227267LL;
  }
}
