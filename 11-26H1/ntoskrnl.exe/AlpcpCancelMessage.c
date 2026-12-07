/*
 * XREFs of AlpcpCancelMessage
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpDispatchReplyToPort
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendMessage
 *     NtAlpcCancelMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpClearOwnerPortMessage
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpRemoveMessageFromDirectQueue
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveMessagePort
 *     AlpcpSignalPortAndUnlock
 *     AlpcpTransferQuotaMessage
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall AlpcpCancelMessage(__int64 a1, ULONG_PTR a2, int a3)
{
  int v5; // r14d
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // edx
  int v9; // ecx
  __int64 v10; // rbp
  int v11; // r14d
  BOOL v12; // r12d
  __int64 *v13; // r12
  void *v14; // rdx
  AutoBoost *v15; // r13
  ULONG_PTR v16; // rcx
  int v17; // eax
  unsigned int v18; // r15d
  __int16 v19; // ax
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // r12
  int v27; // r14d
  __int64 *v28; // rdi
  volatile signed __int64 *v29; // r12
  void *v30; // rdx
  AutoBoost *v31; // r13
  void *v32; // rdx
  AutoBoost *v33; // r13
  __int64 *v34; // rcx
  void *v35; // rdx
  AutoBoost *v36; // r14
  signed __int64 v37; // r8
  struct _KTHREAD *v38; // rdi
  AutoBoost *v39; // rax
  void *v40; // rdx
  AutoBoost *v41; // r14
  AutoBoost *v42; // rax
  void *v43; // rdx
  AutoBoost *v44; // r14
  __int64 *v45; // rbp
  __int64 v46; // rax
  int v47; // eax
  int v48; // eax
  signed __int32 v49[8]; // [rsp+0h] [rbp-78h] BYREF
  BOOL v50; // [rsp+80h] [rbp+8h]
  int v51; // [rsp+88h] [rbp+10h]
  int v52; // [rsp+90h] [rbp+18h]
  __int64 v53; // [rsp+98h] [rbp+20h]

  v52 = a3;
  if ( (*(_DWORD *)(a2 + 40) & 0x80u) == 0 && !*(_QWORD *)(a2 + 24) )
  {
    __int2c();
  }
  if ( (a3 & 0xFFFEFFF0) != 0 )
  {
    __int2c();
  }
  if ( (a3 & 0x10001) == 0x10001 )
  {
    __int2c();
  }
  v5 = *(_DWORD *)(a2 + 40);
  v6 = 0LL;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = v5 & 7;
  v53 = v7;
  v9 = v5 & 0x80;
  v51 = v8;
  v10 = 0LL;
  if ( ((*(_DWORD *)(a1 + 416) >> 1) & 3) == 1 )
  {
    v27 = v5 & 0x78;
    v12 = v27 == 8;
    v50 = v12;
    if ( !v9 && v7 )
    {
      v28 = *(__int64 **)(a2 + 184);
      if ( !v28 )
      {
        if ( *(_QWORD *)(a2 + 192) )
        {
          __int2c();
        }
        goto LABEL_21;
      }
      v29 = v28 - 2;
      v31 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v28 - 2), 0LL);
      if ( _InterlockedCompareExchange64(v28 - 2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v28 - 2, 0LL, v31, v28 - 2);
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
      if ( *(_QWORD *)(a2 + 192) != a1 )
      {
        __int2c();
      }
      if ( a1 != *v28 )
      {
        __int2c();
      }
      if ( (*(_DWORD *)(a2 + 40) & 0x200) != 0 )
      {
        goto LABEL_66;
      }
      if ( v27 == 8 )
      {
        v28 += 2;
        v45 = v28;
      }
      else
      {
        v45 = v28 + 1;
      }
      v10 = *v45;
      goto LABEL_144;
    }
  }
  else
  {
    v11 = v5 & 0x78;
    v12 = 0;
    if ( ((*(_DWORD *)(a1 + 416) >> 1) & 3) == 2 )
    {
      LOBYTE(v12) = v11 == 16;
      v50 = v12;
      if ( v9 )
      {
        goto LABEL_22;
      }
      v13 = *(__int64 **)(a1 + 16);
      v15 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v13 - 2), 0LL);
      if ( _InterlockedCompareExchange64(v13 - 2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v13 - 2, 0LL, v15, v13 - 2);
      }
      if ( v15 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v15, v14);
        }
        else
        {
          *((_BYTE *)v15 + 10) = 1;
        }
      }
      if ( a1 != v13[2] )
      {
        __int2c();
      }
      if ( (*(_DWORD *)(a2 + 40) & 0x200) == 0 )
      {
        if ( v11 == 16 )
        {
          v6 = *v13;
          v10 = v13[1];
        }
        else
        {
          v6 = a1;
          v10 = a1;
        }
        if ( v6 )
        {
          v6 &= -(__int64)(ObReferenceObjectSafe((PVOID)v6) != 0);
        }
        if ( v10 )
        {
          v10 &= -(__int64)(ObReferenceObjectSafe((PVOID)v10) != 0);
        }
      }
      if ( _InterlockedCompareExchange64(v13 - 2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v13 - 2);
      }
      v16 = (ULONG_PTR)(v13 - 2);
      goto LABEL_20;
    }
    LOBYTE(v12) = v11 == 8;
    v50 = v12;
    if ( !v9 )
    {
      v28 = *(__int64 **)(a1 + 16);
      v29 = v28 - 2;
      v33 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v28 - 2), 0LL);
      if ( _InterlockedCompareExchange64(v28 - 2, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v28 - 2, 0LL, v33, v28 - 2);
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
      v34 = v28 + 1;
      if ( a1 != v28[1] )
      {
        __int2c();
      }
      if ( (*(_DWORD *)(a2 + 40) & 0x200) != 0 )
      {
        goto LABEL_66;
      }
      if ( v11 == 8 )
      {
        v28 += 2;
        v34 = v28;
      }
      v10 = *v34;
LABEL_144:
      v6 = *v28;
      if ( *v28 && !ObReferenceObjectSafe((PVOID)*v28) )
      {
        v6 = 0LL;
      }
      if ( v10 && !ObReferenceObjectSafe((PVOID)v10) )
      {
        v10 = 0LL;
      }
LABEL_66:
      if ( _InterlockedCompareExchange64(v29, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v29);
      }
      v16 = (ULONG_PTR)v29;
LABEL_20:
      KeAbPostRelease(v16);
      LOBYTE(a3) = v52;
      v8 = v51;
      v12 = v50;
LABEL_21:
      v7 = v53;
    }
  }
LABEL_22:
  if ( v12 )
  {
    if ( !v7 )
    {
      goto LABEL_69;
    }
    if ( *(_QWORD *)(a2 + 16) != v7 )
    {
      __int2c();
    }
    if ( v8 == 3 && (*(_DWORD *)(a2 + 40) & 0x2000) == 0 )
    {
      v17 = 1;
    }
    else
    {
LABEL_69:
      v17 = 0;
    }
    v18 = 259;
    if ( (a3 & 1) == 0 || v17 )
    {
      goto LABEL_30;
    }
  }
  else
  {
    if ( !v7 )
    {
      goto LABEL_153;
    }
    if ( *(_QWORD *)(a2 + 16) != v7 )
    {
      __int2c();
    }
    if ( v8 != 3 || (*(_DWORD *)(a2 + 40) & 0x2000) != 0 )
    {
      v48 = 0;
      v18 = 0;
    }
    else
    {
LABEL_153:
      v18 = 1073741870;
      v48 = 1;
    }
    if ( (a3 & 1) == 0 || !v48 )
    {
LABEL_30:
      v19 = *(_WORD *)(a2 + 244);
      *(_DWORD *)(a2 + 40) |= 0x80u;
      *(_DWORD *)(a2 + 240) = 2621440;
      *(_WORD *)(a2 + 244) = v19 & 0xFF00 | 0xC;
      AlpcpReleaseMessageAttributesOnCancel(a2);
      *(_WORD *)(a2 + 244) &= ~0x2000u;
      *(_DWORD *)(a2 + 40) |= 0x10200u;
      _InterlockedOr(v49, 0);
      AlpcpClearOwnerPortMessage(a2);
      AlpcpTransferQuotaMessage(a2);
      v21 = *(_QWORD *)(a2 + 208);
      if ( v21 )
      {
        PsReleaseProcessWakeCounter(v21, *(unsigned int *)(a2 + 264));
        *(_QWORD *)(a2 + 208) = 0LL;
      }
      v22 = *(_QWORD *)(a2 + 216);
      if ( v22 )
      {
        PsReleaseProcessWakeCounter(v22, *(unsigned int *)(a2 + 264));
        *(_QWORD *)(a2 + 216) = 0LL;
      }
      v23 = *(_QWORD *)(a2 + 32);
      if ( v23 )
      {
        v46 = _InterlockedExchange64((volatile __int64 *)(v23 + 1464), 0LL);
        if ( v46 == a2 )
        {
          *(_QWORD *)(a2 + 32) = 0LL;
          *(_WORD *)(a2 - 30) -= 2;
          KeReleaseSemaphoreEx(v23 + 1304, 1, 1, v20, 0, 0LL);
        }
        else if ( v46 )
        {
          __int2c();
        }
      }
      else if ( v6 && v10 )
      {
        if ( !v12 && (v52 & 2) == 0 )
        {
          goto LABEL_43;
        }
        if ( *(_QWORD *)(a2 + 64) || *(_QWORD *)(a2 + 56) )
        {
          __int2c();
        }
        v36 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v6 + 352), 0LL);
        v37 = 17LL;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 352), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v6 + 352, 0LL, v36, v6 + 352);
          v37 = 17LL;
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
        if ( (*(_DWORD *)(v6 + 416) & 0x40) != 0 )
        {
          if ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 352), 0LL, v37) )
          {
            ExfReleasePushLockShared(v6 + 352);
          }
          KeAbPostRelease(v6 + 352);
        }
        else
        {
          *(_QWORD *)(a2 + 64) = v6;
          *(_QWORD *)(a2 + 56) = v10;
          ++*(_WORD *)(a2 - 30);
          *(_DWORD *)(a2 + 72) = _InterlockedIncrement((volatile signed __int32 *)(v10 + 400));
          *(_QWORD *)(a2 + 128) = *(_QWORD *)(v10 + 56);
          AlpcpInsertMessageCanceledQueue(v6, a2);
          AlpcpSignalPortAndUnlock(v6);
        }
        v7 = v53;
      }
      if ( v12 && (v52 & 0x10000) != 0 )
      {
        if ( *(_QWORD *)(a2 + 16) != v7 )
        {
          __int2c();
        }
        if ( v7 )
        {
          v24 = *(_DWORD *)(a2 + 40) & 7;
          if ( v24 != 3 )
          {
            if ( v24 == 4 )
            {
              v38 = (struct _KTHREAD *)(v7 + 200);
              v39 = (AutoBoost *)KeAbPreAcquire(v38, 0LL);
              v41 = v39;
              if ( _interlockedbittestandset64(&v38->Header.Lock, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v38, v39, v38);
              }
              if ( v41 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v41, v40);
                }
                else
                {
                  *((_BYTE *)v41 + 10) = 1;
                }
              }
              v25 = v53;
              AlpcpRemoveMessageFromDirectQueue(v53, a2);
            }
            else
            {
              v38 = (struct _KTHREAD *)(v7 + 136);
              v42 = (AutoBoost *)KeAbPreAcquire(v38, 0LL);
              v44 = v42;
              if ( _interlockedbittestandset64(&v38->Header.Lock, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v38, v42, v38);
              }
              if ( v44 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v44, v43);
                }
                else
                {
                  *((_BYTE *)v44 + 10) = 1;
                }
              }
              v25 = v53;
              AlpcpRemoveMessagePort(v53, a2);
            }
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v38->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)&v38->Header.Lock);
            }
            KeAbPostRelease((ULONG_PTR)v38);
            --*(_WORD *)(a2 - 30);
            goto LABEL_44;
          }
          AlpcpRemoveMessageFromPendingQueue(a2);
        }
      }
LABEL_43:
      v25 = v53;
LABEL_44:
      if ( (*(_DWORD *)(a2 + 40) & 0x2000) != 0 )
      {
        v47 = *(_DWORD *)(a2 + 40) & 7;
        if ( v47 == 3 )
        {
          if ( !v25 )
          {
            __int2c();
          }
          if ( *(_QWORD *)(a2 + 16) != v25 )
          {
            __int2c();
          }
          AlpcpRemoveMessageFromPendingQueue(a2);
        }
        else if ( v47 )
        {
          __int2c();
        }
      }
    }
  }
  *(_DWORD *)(a2 + 40) &= ~0x10000u;
  AlpcpUnlockMessage(a2);
  if ( v6 )
  {
    ObfDereferenceObject((PVOID)v6);
  }
  if ( v10 )
  {
    ObfDereferenceObject((PVOID)v10);
  }
  return v18;
}
