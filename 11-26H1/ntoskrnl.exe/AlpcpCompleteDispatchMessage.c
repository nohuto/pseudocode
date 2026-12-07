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
  unsigned int v8; // ecx
  int v9; // ecx
  BOOL v10; // r14d
  __int64 v11; // rsi
  int v12; // edx
  _QWORD **v13; // r12
  __int64 v14; // r13
  char v15; // r14
  int v16; // r12d
  LONG_PTR result; // rax
  __int64 v18; // r9
  int v19; // r14d
  int v20; // esi
  int v21; // ecx
  __int64 v22; // r8
  unsigned __int64 v23; // rdx
  int v24; // esi
  int v25; // ecx
  int v26; // r14d
  int v27; // eax
  unsigned int CompletionBuffer; // eax
  __int64 v29; // r12
  unsigned __int16 *v30; // rdx
  char *v31; // rax
  char *v32; // r14
  char *v33; // rdx
  __int64 v34; // rax
  int v35; // r9d
  int v36; // edx
  int inserted; // eax
  unsigned __int64 v38; // rcx
  volatile signed __int64 *v39; // rsi
  AutoBoost *v40; // rax
  void *v41; // rdx
  AutoBoost *v42; // r14
  _QWORD *v43; // r14
  bool v44; // zf
  __int64 v45; // rcx
  _QWORD *v46; // rax
  __int64 v47; // r9
  void *v48; // r14
  int v49; // ecx
  __int16 v50; // dx
  __int16 v51; // r9
  __int16 v52; // r10
  char *v53; // [rsp+20h] [rbp-59h]
  char v54; // [rsp+30h] [rbp-49h]
  int v55; // [rsp+34h] [rbp-45h]
  __int64 v56; // [rsp+38h] [rbp-41h]
  int v57; // [rsp+40h] [rbp-39h]
  int v58; // [rsp+44h] [rbp-35h]
  int v59; // [rsp+48h] [rbp-31h]
  char *Buf2; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v61; // [rsp+58h] [rbp-21h]
  int v62; // [rsp+5Ch] [rbp-1Dh]
  int v63; // [rsp+60h] [rbp-19h]
  BOOL v64; // [rsp+64h] [rbp-15h]
  _WORD Source[2]; // [rsp+68h] [rbp-11h] BYREF
  __int16 v66; // [rsp+6Ch] [rbp-Dh]
  __int16 v67; // [rsp+6Eh] [rbp-Bh]
  int v68; // [rsp+70h] [rbp-9h]
  int v69; // [rsp+74h] [rbp-5h]
  int v70; // [rsp+78h] [rbp-1h]
  int v71; // [rsp+7Ch] [rbp+3h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v1 & 4;
  v56 = v2;
  v6 = v1 & 0x20000;
  v55 = (unsigned __int8)v5;
  v63 = v1 & 0x20000;
  v59 = v1 & 0x400000;
  v64 = (v1 & 0x400000) != 0;
  v8 = *(_DWORD *)(*(_QWORD *)a1 + 256LL);
  if ( (v8 & 0x400000) != 0 )
  {
    v9 = 2;
  }
  else
  {
    v9 = (v8 >> 21) & 1;
  }
  v10 = v6 || (v1 & 0x800000) != 0;
  if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0 )
  {
    v11 = 0LL;
    if ( (*(_QWORD *)(v3 + 24) & 1) == 0 )
    {
      v11 = *(_QWORD *)(v3 + 24);
    }
    if ( v11 )
    {
      if ( v10 || v9 || (AlpcpWakePolicyDefault & 1) == 0 )
      {
        v12 = 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v12 = 3;
          }
        }
        else if ( (AlpcpWakePolicyDefault & 1) != 0 )
        {
          v12 = 3;
          if ( (AlpcpWakePolicyDefault & 2) != 0 )
          {
            v12 = -2147483645;
          }
        }
        *(_QWORD *)(v4 + 208) = PsChargeProcessWakeCounter(v11, v12, 2, *(unsigned int *)(v4 + 264));
      }
      if ( KeHeteroSystem
        && v10
        && (!KeGetCurrentThread()->BamQosLevel
         || (unsigned int)KeGetProcessPpmPolicy((__int64)KeGetCurrentThread()->Process) == 3
         || KeGetCurrentThread()->PpmPolicy == 3) )
      {
        *(_QWORD *)(v4 + 216) = PsChargeProcessWakeCounter(v11, 0, 6, *(unsigned int *)(v4 + 264));
      }
    }
    v2 = v56;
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
      ExfReleasePushLockShared(v2 - 16);
    }
    KeAbPostRelease(v2 - 16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v3 + 352);
    }
    KeAbPostRelease(v3 + 352);
    result = ObfDereferenceObject((PVOID)v3);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( !v6 && !v5 )
    {
      v38 = *(_QWORD *)(a1 + 40);
      if ( v38 >= 4 )
      {
        KeSetEvent((PRKEVENT)(v38 & 0xFFFFFFFFFFFFFFFCuLL), 0, 0);
        result = AlpcpReleaseDirectAttribute(*(_QWORD *)(a1 + 40));
      }
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    return result;
  }
  v13 = (_QWORD **)(v3 + 232);
  if ( *v13 != v13 )
  {
    v39 = (volatile signed __int64 *)(v3 + 224);
    v40 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v3 + 224), 0LL);
    v42 = v40;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 224), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v3 + 224), v40, (struct _KTHREAD *)(v3 + 224));
    }
    if ( v42 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v42, v41);
      }
      else
      {
        *((_BYTE *)v42 + 10) = 1;
      }
    }
    v43 = *v13;
    if ( *v13 != v13 )
    {
      if ( *(_QWORD *)(v4 + 176) )
      {
        AlpcpCaptureMessageDataSafe(v4);
        *(_QWORD *)(v4 + 176) = 0LL;
      }
      AlpcpExposeAttributesInSenderContext((char *)v3, v4);
      if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0
        || ((unsigned int)sub_1409462B0((_QWORD *)(v4 + 104)) & *(_DWORD *)(v43 - 1)) != 0 )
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
      v44 = AlpcpLogEnabled == 0;
      *(v43 - 1) = v4;
      if ( !v44 )
      {
        AlpcpLogSendMessage(v4);
      }
      v45 = *v43;
      if ( *(_QWORD **)(*v43 + 8LL) != v43 || (v46 = (_QWORD *)v43[1], (_QWORD *)*v46 != v43) )
      {
        __fastfail(3u);
      }
      *v46 = v45;
      *(_QWORD *)(v45 + 8) = v46;
      *v43 = 0LL;
      *(_DWORD *)(v4 + 40) &= ~0x10000u;
      AlpcpUnlockMessage(v4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v56 - 16), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v56 - 16);
      }
      KeAbPostRelease(v56 - 16);
      if ( (_InterlockedExchangeAdd64(v39, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 224));
      }
      KeAbPostRelease(v3 + 224);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v3 + 352);
      }
      KeAbPostRelease(v3 + 352);
      ObfDereferenceObject((PVOID)v3);
      *(_QWORD *)(a1 + 32) = 0LL;
      if ( !v6 && !v55 )
      {
        return KeReleaseSemaphoreEx((__int64)(v43 - 22), 1, 1, v47, v59 != 0 ? 2 : 0, 0LL);
      }
      result = (LONG_PTR)(v43 - 185);
      *(_QWORD *)(a1 + 24) = v43 - 185;
      return result;
    }
    if ( (_InterlockedExchangeAdd64(v39, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 224));
    }
    KeAbPostRelease(v3 + 224);
  }
  if ( *(_QWORD *)(v3 + 32) )
  {
    v54 = 1;
    v58 = 0;
  }
  else
  {
    v54 = 0;
    v58 = (*(_DWORD *)(v3 + 416) >> 9) & 1;
  }
  v14 = *(_QWORD *)(v3 + 360);
  if ( !v14 )
  {
    goto LABEL_26;
  }
  v19 = *(_DWORD *)(v3 + 416);
  if ( (v19 & 0x10000) == 0 )
  {
    goto LABEL_26;
  }
  Buf2 = 0LL;
  v20 = sub_1409462B0((_QWORD *)(v4 + 104));
  if ( memcmp((const void *)(v4 + 168), &Buf2, 8uLL) )
  {
    v20 |= 0x2000000u;
  }
  v21 = *(_DWORD *)(v14 + 148);
  if ( (~v21 & v20) != 0 || (*(unsigned __int16 *)(v4 + 244) & 0xFFFF00FF) == 5 && (v21 & 0x20000000) == 0 )
  {
    goto LABEL_26;
  }
  v22 = *(unsigned __int16 *)(v4 + 242);
  if ( v21 )
  {
    v23 = ((-(__int64)((v19 & 0x800) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 7) & (v4 + v22);
    if ( v23 )
    {
      v24 = ((v19 & 0x800) != 0 ? 4 : 8) - v23;
    }
    else
    {
      v24 = 0;
    }
    v25 = v22 + v24 + *(_DWORD *)(v14 + 152);
  }
  else
  {
    v25 = *(unsigned __int16 *)(v4 + 242);
    v24 = 0;
  }
  v26 = v19 & 0x800;
  v61 = v26 != 0 ? 0x80000000 : 0;
  v27 = v25 - 16;
  if ( !v26 )
  {
    v27 = v25;
  }
  v62 = v27;
  CompletionBuffer = AlpcpAllocateCompletionBuffer(v3, v27);
  v29 = CompletionBuffer;
  if ( CompletionBuffer == -1 )
  {
    goto LABEL_26;
  }
  v30 = (unsigned __int16 *)(v4 + 240);
  v31 = (char *)(CompletionBuffer + *(_QWORD *)(v14 + 120));
  Buf2 = (char *)(v29 + *(_QWORD *)(v14 + 120));
  if ( v26 )
  {
    v49 = *v30;
    v50 = *(_WORD *)(v4 + 244);
    Source[0] = v49;
    v57 = v49 + 24;
    Source[1] = v49 + 24;
    v67 = 0;
    v66 = v50 | 0x1000;
    v68 = *(_DWORD *)(v4 + 248);
    v69 = *(_DWORD *)(v4 + 256);
    v70 = *(_DWORD *)(v4 + 264);
    v71 = *(_DWORD *)(v4 + 272);
    if ( (*(_DWORD *)(v3 + 256) & 0x1000) != 0 )
    {
      v66 = v50 & 0xC00F;
    }
    v32 = Buf2;
    RtlCopyVolatileMemory(Buf2, Source, 0x18uLL);
    v33 = v32 + 24;
  }
  else
  {
    v32 = v31;
    RtlCopyVolatileMemory(v31, v30, 0x28uLL);
    if ( _bittest((const signed __int32 *)(v3 + 256), 0xCu) )
    {
      *((_WORD *)v32 + 2) = *(_WORD *)(v4 + 244) & 0xC00F;
    }
    v33 = v32 + 40;
    v57 = *(unsigned __int16 *)(v4 + 242);
  }
  v34 = *(_QWORD *)(v4 + 176);
  if ( !v34 || (char *)(v34 & 0xFFFFFFFFFFFFFFFEuLL) == v33 )
  {
    AlpcpReadMessageData(v4, v33, 0);
  }
  else
  {
    AlpcpGetDataFromUserVaSafe(v4, v33, 0);
  }
  v35 = *(_DWORD *)(v14 + 148);
  if ( v35 )
  {
    v36 = v61;
    v53 = &v32[v57 + v24];
    *(_DWORD *)v53 = v35;
    *((_DWORD *)v53 + 1) = 0;
    AlpcpExposeAttributes((void *)v3, v36, v4, *(_DWORD *)(v14 + 148), (__int64)v53, 0);
  }
  inserted = AlpcpInsertCompletionListEntry(v3, v29);
  if ( !inserted )
  {
    AlpcpFreeBitmap(
      *(_QWORD *)(*(_QWORD *)(v3 + 360) + 104LL),
      0LL,
      (unsigned int)v29 >> 6,
      (unsigned int)(v62 + 63) >> 6);
LABEL_26:
    v15 = 0;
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
  v15 = 1;
  *(_DWORD *)(*(_QWORD *)(v14 + 80) + 72LL) = *(_DWORD *)(v4 + 264);
  *(_DWORD *)(*(_QWORD *)(v14 + 80) + 76LL) = *(_DWORD *)(v4 + 272);
  if ( v54 && (inserted & 2) == 0 )
  {
    v54 &= -(HIWORD(*(_QWORD *)(*(_QWORD *)(v14 + 80) + 64LL))
           + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v3 + 48) + 12LL) < *(unsigned int *)(v14 + 144));
  }
  if ( (*(_DWORD *)(v4 + 40) & 0x200) != 0 )
  {
    if ( (unsigned int)sub_1409462B0((_QWORD *)(v4 + 104)) )
    {
      *(_WORD *)(v4 + 244) = v51 | 0x2000;
      *(_WORD *)(v4 - 30) += v52;
      AlpcpInsertMessagePendingQueue(v3, v4);
    }
    else
    {
      *(_WORD *)(v4 + 244) = v51 & 0xDFFF;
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
  if ( v15 && AlpcpLogEnabled )
  {
    AlpcpLogReceiveMessage(v4);
  }
  v16 = v63;
  if ( v63 && AlpcpLogEnabled )
  {
    AlpcpLogWaitForReply(v4);
  }
  *(_DWORD *)(v4 + 40) &= ~0x10000u;
  AlpcpUnlockMessage(v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v56 - 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v56 - 16);
  }
  result = KeAbPostRelease(v56 - 16);
  if ( !v58 )
  {
    if ( v54 )
    {
      if ( v16 || v55 )
      {
        *(_BYTE *)(a1 + 56) = 1;
        *(_BYTE *)(a1 + 57) = v15;
        return result;
      }
      AlpcpQueueIoCompletionPort(v3, v15, 1, 0, v64);
    }
    else
    {
      v48 = *(void **)(v3 + 368);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v3 + 352);
      }
      KeAbPostRelease(v3 + 352);
      if ( v48 )
      {
        ExNotifyCallback(v48, *(PVOID *)(v3 + 376), (PVOID)*(unsigned int *)(a1 + 48));
      }
    }
    goto LABEL_122;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v3 + 352);
  }
  result = KeAbPostRelease(v3 + 352);
  if ( !v16 && !v55 )
  {
    KeReleaseSemaphoreEx(*(_QWORD *)(v3 + 248), 1, 1, v18, v59 != 0 ? 2 : 0, 0LL);
LABEL_122:
    result = ObfDereferenceObject((PVOID)v3);
    *(_QWORD *)(a1 + 32) = 0LL;
    return result;
  }
  *(_BYTE *)(a1 + 56) = 0;
  return result;
}
