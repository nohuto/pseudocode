/*
 * XREFs of AlpcpCompleteDispatchMessage
 * Callers:
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcpAllocateCompletionBuffer
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpExposeAttributes
 *     AlpcpExposeAttributesInSenderContext
 *     AlpcpFreeBitmap
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLogReceiveMessage
 *     AlpcpLogSendMessage
 *     AlpcpLogWaitForReply
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReadMessageData
 *     AlpcpReleaseDirectAttribute
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExNotifyCallback
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetProcessPpmPolicy
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     memcmp
 *     ObfDereferenceObject
 *     PsChargeProcessWakeCounter
 *     RtlCopyVolatileMemory
 *     sub_1409462B0
 */

LONG_PTR __fastcall AlpcpCompleteDispatchMessage(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rsi
  __int64 v3; // rdi
  ULONG_PTR v4; // rbx
  int v5; // r12d
  int v6; // r13d
  __int64 v7; // r9
  unsigned int v9; // ecx
  int v10; // ecx
  BOOL v11; // r14d
  __int64 v12; // rsi
  int v13; // edx
  _QWORD **v14; // r12
  __int64 v15; // r13
  char v16; // r14
  int v17; // r12d
  LONG_PTR result; // rax
  __int64 v19; // r9
  int v20; // r14d
  int v21; // esi
  int v22; // ecx
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  int v25; // esi
  int v26; // ecx
  int v27; // r14d
  int v28; // eax
  unsigned int CompletionBuffer; // eax
  __int64 v30; // r12
  unsigned __int16 *v31; // rdx
  char *v32; // rax
  char *v33; // r14
  char *v34; // rdx
  __int64 v35; // rax
  int v36; // r9d
  int v37; // edx
  int inserted; // eax
  unsigned __int64 v39; // rcx
  volatile signed __int64 *v40; // rsi
  AutoBoost *v41; // rax
  void *v42; // rdx
  AutoBoost *v43; // r14
  _QWORD *v44; // r14
  bool v45; // zf
  __int64 v46; // rcx
  _QWORD *v47; // rax
  __int64 v48; // r9
  void *v49; // r14
  int v50; // ecx
  __int16 v51; // dx
  __int16 v52; // r9
  __int16 v53; // r10
  char *v54; // [rsp+20h] [rbp-59h]
  char v55; // [rsp+30h] [rbp-49h]
  int v56; // [rsp+34h] [rbp-45h]
  __int64 v57; // [rsp+38h] [rbp-41h]
  int v58; // [rsp+40h] [rbp-39h]
  int v59; // [rsp+44h] [rbp-35h]
  int v60; // [rsp+48h] [rbp-31h]
  char *Buf2; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v62; // [rsp+58h] [rbp-21h]
  int v63; // [rsp+5Ch] [rbp-1Dh]
  int v64; // [rsp+60h] [rbp-19h]
  BOOL v65; // [rsp+64h] [rbp-15h]
  _WORD Source[2]; // [rsp+68h] [rbp-11h] BYREF
  __int16 v67; // [rsp+6Ch] [rbp-Dh]
  __int16 v68; // [rsp+6Eh] [rbp-Bh]
  int v69; // [rsp+70h] [rbp-9h]
  int v70; // [rsp+74h] [rbp-5h]
  int v71; // [rsp+78h] [rbp-1h]
  int v72; // [rsp+7Ch] [rbp+3h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v1 & 4;
  v57 = v2;
  v6 = v1 & 0x20000;
  v56 = (unsigned __int8)v5;
  v64 = v1 & 0x20000;
  v60 = v1 & 0x400000;
  v7 = 1LL;
  v65 = (v1 & 0x400000) != 0;
  v9 = *(_DWORD *)(*(_QWORD *)a1 + 256LL);
  if ( (v9 & 0x400000) != 0 )
  {
    v10 = 2;
  }
  else
  {
    v10 = (v9 >> 21) & 1;
  }
  v11 = v6 || (v1 & 0x800000) != 0;
  if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0 )
  {
    v12 = 0LL;
    if ( (*(_QWORD *)(v3 + 24) & 1) == 0 )
    {
      v12 = *(_QWORD *)(v3 + 24);
    }
    if ( v12 )
    {
      if ( v11 || v10 || (AlpcpWakePolicyDefault & 1) == 0 )
      {
        v13 = 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v13 = 3;
          }
        }
        else if ( (AlpcpWakePolicyDefault & 1) != 0 )
        {
          v13 = 3;
          if ( (AlpcpWakePolicyDefault & 2) != 0 )
          {
            v13 = -2147483645;
          }
        }
        *(_QWORD *)(v4 + 208) = PsChargeProcessWakeCounter(v12, v13, 2, *(unsigned int *)(v4 + 264));
      }
      if ( KeHeteroSystem
        && v11
        && (!KeGetCurrentThread()->BamQosLevel
         || (unsigned int)KeGetProcessPpmPolicy((__int64)KeGetCurrentThread()->Process) == 3
         || KeGetCurrentThread()->PpmPolicy == 3) )
      {
        *(_QWORD *)(v4 + 216) = PsChargeProcessWakeCounter(v12, 0, 6, *(unsigned int *)(v4 + 264));
      }
    }
    v2 = v57;
  }
  if ( (*(_DWORD *)(a1 + 48) & 8) != 0 )
  {
    if ( *(_QWORD *)(v4 + 176) )
    {
      AlpcpCaptureMessageDataSafe(v4);
      *(_QWORD *)(v4 + 176) = 0LL;
    }
    AlpcpExposeAttributesInSenderContext((char *)v3, v4);
    ++*(_WORD *)(v4 - 30);
    AlpcpInsertMessageDirectQueue(v3, v4);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v4 + 160);
    *(_DWORD *)(v4 + 40) &= ~0x10000u;
    *(_QWORD *)(v4 + 160) = 0LL;
    AlpcpUnlockMessage(v4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 - 16), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v2 - 16));
    }
    KeAbPostRelease(v2 - 16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(v3 + 352));
    }
    KeAbPostRelease(v3 + 352);
    result = ObfDereferenceObject((PVOID)v3);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( !v6 && !v5 )
    {
      v39 = *(_QWORD *)(a1 + 40);
      if ( v39 >= 4 )
      {
        KeSetEvent((PRKEVENT)(v39 & 0xFFFFFFFFFFFFFFFCuLL), 0, 0);
        result = AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
      }
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    return result;
  }
  v14 = (_QWORD **)(v3 + 232);
  if ( *v14 != v14 )
  {
    v40 = (volatile signed __int64 *)(v3 + 224);
    v41 = (AutoBoost *)KeAbPreAcquire(v3 + 224, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v7);
    v43 = v41;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 224), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 224), v41, (struct _KTHREAD *)(v3 + 224));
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
    v44 = *v14;
    if ( *v14 != v14 )
    {
      if ( *(_QWORD *)(v4 + 176) )
      {
        AlpcpCaptureMessageDataSafe(v4);
        *(_QWORD *)(v4 + 176) = 0LL;
      }
      AlpcpExposeAttributesInSenderContext((char *)v3, v4);
      if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0
        || ((unsigned int)sub_1409462B0((_QWORD *)(v4 + 104)) & *(_DWORD *)(v44 - 1)) != 0 )
      {
        *(_WORD *)(v4 + 244) |= 0x2000u;
        ++*(_WORD *)(v4 - 30);
        AlpcpInsertMessagePendingQueue(v3, v4);
      }
      else
      {
        *(_WORD *)(v4 + 244) &= ~0x2000u;
      }
      ++*(_WORD *)(v4 - 30);
      *(_DWORD *)(v4 + 40) |= 0x2000u;
      v45 = AlpcpLogEnabled == 0;
      *(v44 - 1) = v4;
      if ( !v45 )
      {
        AlpcpLogSendMessage(v4);
      }
      v46 = *v44;
      if ( *(_QWORD **)(*v44 + 8LL) != v44 || (v47 = (_QWORD *)v44[1], (_QWORD *)*v47 != v44) )
      {
        __fastfail(3u);
      }
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      *v44 = 0LL;
      *(_DWORD *)(v4 + 40) &= ~0x10000u;
      AlpcpUnlockMessage(v4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v57 - 16), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v57 - 16));
      }
      KeAbPostRelease(v57 - 16);
      if ( (_InterlockedExchangeAdd64(v40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 224));
      }
      KeAbPostRelease(v3 + 224);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v3 + 352));
      }
      KeAbPostRelease(v3 + 352);
      ObfDereferenceObject((PVOID)v3);
      *(_QWORD *)(a1 + 32) = 0LL;
      if ( !v6 && !v56 )
      {
        return KeReleaseSemaphoreEx((_KSEMAPHORE *)(v44 - 22), 1, 1, v48, v60 != 0 ? 2 : 0, 0LL);
      }
      result = (LONG_PTR)(v44 - 185);
      *(_QWORD *)(a1 + 24) = v44 - 185;
      return result;
    }
    if ( (_InterlockedExchangeAdd64(v40, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 224));
    }
    KeAbPostRelease(v3 + 224);
  }
  if ( *(_QWORD *)(v3 + 32) )
  {
    v55 = 1;
    v59 = 0;
  }
  else
  {
    v55 = 0;
    v59 = (*(_DWORD *)(v3 + 416) >> 9) & 1;
  }
  v15 = *(_QWORD *)(v3 + 360);
  if ( !v15 )
  {
    goto LABEL_26;
  }
  v20 = *(_DWORD *)(v3 + 416);
  if ( (v20 & 0x10000) == 0 )
  {
    goto LABEL_26;
  }
  Buf2 = 0LL;
  v21 = sub_1409462B0((_QWORD *)(v4 + 104));
  if ( memcmp((const void *)(v4 + 168), &Buf2, 8uLL) )
  {
    v21 |= 0x2000000u;
  }
  v22 = *(_DWORD *)(v15 + 148);
  if ( (~v22 & v21) != 0 || (*(unsigned __int16 *)(v4 + 244) & 0xFFFF00FF) == 5 && (v22 & 0x20000000) == 0 )
  {
    goto LABEL_26;
  }
  v23 = *(unsigned __int16 *)(v4 + 242);
  if ( v22 )
  {
    v24 = ((-(__int64)((v20 & 0x800) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 7) & (v4 + v23);
    if ( v24 )
    {
      v25 = ((v20 & 0x800) != 0 ? 4 : 8) - v24;
    }
    else
    {
      v25 = 0;
    }
    v26 = v23 + v25 + *(_DWORD *)(v15 + 152);
  }
  else
  {
    v26 = *(unsigned __int16 *)(v4 + 242);
    v25 = 0;
  }
  v27 = v20 & 0x800;
  v62 = v27 != 0 ? 0x80000000 : 0;
  v28 = v26 - 16;
  if ( !v27 )
  {
    v28 = v26;
  }
  v63 = v28;
  CompletionBuffer = AlpcpAllocateCompletionBuffer(v3, v28);
  v30 = CompletionBuffer;
  if ( CompletionBuffer == -1 )
  {
    goto LABEL_26;
  }
  v31 = (unsigned __int16 *)(v4 + 240);
  v32 = (char *)(CompletionBuffer + *(_QWORD *)(v15 + 120));
  Buf2 = (char *)(v30 + *(_QWORD *)(v15 + 120));
  if ( v27 )
  {
    v50 = *v31;
    v51 = *(_WORD *)(v4 + 244);
    Source[0] = v50;
    v58 = v50 + 24;
    Source[1] = v50 + 24;
    v68 = 0;
    v67 = v51 | 0x1000;
    v69 = *(_DWORD *)(v4 + 248);
    v70 = *(_DWORD *)(v4 + 256);
    v71 = *(_DWORD *)(v4 + 264);
    v72 = *(_DWORD *)(v4 + 272);
    if ( (*(_DWORD *)(v3 + 256) & 0x1000) != 0 )
    {
      v67 = v51 & 0xC00F;
    }
    v33 = Buf2;
    RtlCopyVolatileMemory(Buf2, Source, 0x18uLL);
    v34 = v33 + 24;
  }
  else
  {
    v33 = v32;
    RtlCopyVolatileMemory(v32, v31, 0x28uLL);
    if ( _bittest((const signed __int32 *)(v3 + 256), 0xCu) )
    {
      *((_WORD *)v33 + 2) = *(_WORD *)(v4 + 244) & 0xC00F;
    }
    v34 = v33 + 40;
    v58 = *(unsigned __int16 *)(v4 + 242);
  }
  v35 = *(_QWORD *)(v4 + 176);
  if ( !v35 || (char *)(v35 & 0xFFFFFFFFFFFFFFFEuLL) == v34 )
  {
    AlpcpReadMessageData(v4, v34, 0);
  }
  else
  {
    AlpcpGetDataFromUserVaSafe(v4, v34, 0);
  }
  v36 = *(_DWORD *)(v15 + 148);
  if ( v36 )
  {
    v37 = v62;
    v54 = &v33[v58 + v25];
    *(_DWORD *)v54 = v36;
    *((_DWORD *)v54 + 1) = 0;
    AlpcpExposeAttributes((void *)v3, v37, (_KTHREAD *)v4, *(_DWORD *)(v15 + 148), (__int64)v54, 0);
  }
  inserted = AlpcpInsertCompletionListEntry(v3, v30);
  if ( !inserted )
  {
    AlpcpFreeBitmap(
      *(_QWORD *)(*(_QWORD *)(v3 + 360) + 104LL),
      0LL,
      (unsigned int)v30 >> 6,
      (unsigned int)(v63 + 63) >> 6);
LABEL_26:
    v16 = 0;
    if ( *(_QWORD *)(v4 + 176) )
    {
      AlpcpCaptureMessageDataSafe(v4);
      *(_QWORD *)(v4 + 176) = 0LL;
    }
    AlpcpExposeAttributesInSenderContext((char *)v3, v4);
    ++*(_WORD *)(v4 - 30);
    AlpcpInsertMessageMainQueue(v3, v4);
    goto LABEL_29;
  }
  v16 = 1;
  *(_DWORD *)(*(_QWORD *)(v15 + 80) + 72LL) = *(_DWORD *)(v4 + 264);
  *(_DWORD *)(*(_QWORD *)(v15 + 80) + 76LL) = *(_DWORD *)(v4 + 272);
  if ( v55 && (inserted & 2) == 0 )
  {
    v55 &= -(HIWORD(*(_QWORD *)(*(_QWORD *)(v15 + 80) + 64LL))
           + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v3 + 48) + 12LL) < *(unsigned int *)(v15 + 144));
  }
  if ( (*(_DWORD *)(v4 + 40) & 0x200) != 0 )
  {
    if ( (unsigned int)sub_1409462B0((_QWORD *)(v4 + 104)) )
    {
      *(_WORD *)(v4 + 244) = v52 | 0x2000;
      *(_WORD *)(v4 - 30) += v53;
      AlpcpInsertMessagePendingQueue(v3, v4);
    }
    else
    {
      *(_WORD *)(v4 + 244) = v52 & 0xDFFF;
    }
  }
  else
  {
    *(_WORD *)(v4 + 244) |= 0x2000u;
    ++*(_WORD *)(v4 - 30);
    AlpcpInsertMessagePendingQueue(v3, v4);
  }
LABEL_29:
  if ( AlpcpLogEnabled )
  {
    AlpcpLogSendMessage(v4);
  }
  if ( v16 && AlpcpLogEnabled )
  {
    AlpcpLogReceiveMessage(v4);
  }
  v17 = v64;
  if ( v64 && AlpcpLogEnabled )
  {
    AlpcpLogWaitForReply(v4);
  }
  *(_DWORD *)(v4 + 40) &= ~0x10000u;
  AlpcpUnlockMessage(v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v57 - 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(v57 - 16));
  }
  KeAbPostRelease(v57 - 16);
  if ( !v59 )
  {
    if ( v55 )
    {
      if ( v17 || v56 )
      {
        *(_BYTE *)(a1 + 56) = 1;
        *(_BYTE *)(a1 + 57) = v16;
        return result;
      }
      AlpcpQueueIoCompletionPort(v3, v16, 1, 0, v65);
    }
    else
    {
      v49 = *(void **)(v3 + 368);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v3 + 352));
      }
      KeAbPostRelease(v3 + 352);
      if ( v49 )
      {
        ExNotifyCallback(v49, *(PVOID *)(v3 + 376), (PVOID)*(unsigned int *)(a1 + 48));
      }
    }
    goto LABEL_122;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)(v3 + 352));
  }
  KeAbPostRelease(v3 + 352);
  if ( !v17 && !v56 )
  {
    KeReleaseSemaphoreEx(*(_KSEMAPHORE **)(v3 + 248), 1, 1, v19, v60 != 0 ? 2 : 0, 0LL);
LABEL_122:
    result = ObfDereferenceObject((PVOID)v3);
    *(_QWORD *)(a1 + 32) = 0LL;
    return result;
  }
  *(_BYTE *)(a1 + 56) = 0;
  return result;
}
