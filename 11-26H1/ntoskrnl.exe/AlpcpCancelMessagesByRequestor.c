/*
 * XREFs of AlpcpCancelMessagesByRequestor
 * Callers:
 *     AlpcpDisconnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpClearOwnerPortMessage
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpTransferQuotaMessage
 *     AlpcpTryLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseSemaphoreEx
 *     PsReleaseProcessWakeCounter
 */

__int64 __fastcall AlpcpCancelMessagesByRequestor(
        __int64 a1,
        unsigned __int64 *a2,
        ULONG_PTR *a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 a5)
{
  int v5; // r12d
  unsigned __int64 *v8; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rdi
  ULONG_PTR v12; // rbx
  volatile signed __int64 *v13; // r14
  unsigned int v14; // ebp
  __int64 v15; // rcx
  volatile signed __int64 *v16; // r15
  volatile signed __int64 *v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  __int64 v21; // r9
  __int64 v22; // rax
  struct _KLOCK_ENTRIES *v23; // r9
  void *v24; // rdx
  AutoBoost *v25; // rbp
  struct _KTHREAD *v26; // r8
  unsigned __int64 *v27; // rcx
  __int64 v28; // rax
  int v29; // ebp
  ULONG_PTR *i; // rax
  __int64 v31; // rax
  struct _KLOCK_ENTRIES *v32; // r9
  void *v33; // rdx
  AutoBoost *v34; // rbx
  struct _KTHREAD *v35; // r8
  unsigned __int64 *v36; // rcx
  ULONG_PTR v37; // r15
  int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42; // r12d
  int v43; // r12d
  __int64 v44; // rax
  _DWORD *v46; // [rsp+30h] [rbp-48h]
  int v49; // [rsp+98h] [rbp+20h]

  v5 = (int)a4;
  if ( (_DWORD)a4 == 1 || (_DWORD)a4 == 2 )
  {
    v8 = a2 + 17;
  }
  else if ( (_DWORD)a4 == 3 )
  {
    v8 = a2 + 22;
  }
  else
  {
    v8 = a2 + 25;
  }
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, a4);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = *a3;
  v13 = (volatile signed __int64 *)(a2 + 25);
  v49 = 0;
  v14 = 0;
  if ( (ULONG_PTR *)*a3 != a3 )
  {
    v15 = a1;
    v16 = (volatile signed __int64 *)(a2 + 22);
    v17 = (volatile signed __int64 *)(a2 + 17);
    while ( 1 )
    {
      v46 = (_DWORD *)(v12 + 40);
      if ( *(_QWORD *)(v12 + 24) == v15 )
      {
        break;
      }
      if ( (*(_DWORD *)(v12 + 40) & 0x10000) != 0 )
      {
        goto LABEL_19;
      }
      v12 = *(_QWORD *)v12;
LABEL_100:
      if ( (ULONG_PTR *)v12 == a3 )
      {
        v14 = v49;
        goto LABEL_102;
      }
    }
    v46 = (_DWORD *)(v12 + 40);
LABEL_19:
    AlpcpReferenceBlob(v12);
    if ( !AlpcpTryLockForCachedReferenceBlob(v12, v18, v19, v20) )
    {
      if ( v5 == 1 || v5 == 2 )
      {
        if ( (_InterlockedExchangeAdd64(v17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v17);
        }
        v22 = 17LL;
      }
      else if ( v5 == 3 )
      {
        if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v16);
        }
        v22 = 22LL;
      }
      else
      {
        if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)a2 + 25);
        }
        v22 = 25LL;
      }
      KeAbPostRelease((ULONG_PTR)&a2[v22]);
      AlpcpLockForCachedReferenceBlob(v12);
      if ( v5 == 1 || v5 == 2 )
      {
        v28 = KeAbPreAcquire((__int64)v17, 0LL, 0LL, v23);
        v27 = a2 + 17;
        v25 = (AutoBoost *)v28;
        if ( !_interlockedbittestandset64((volatile signed __int32 *)a2 + 34, 0LL) )
        {
          goto LABEL_42;
        }
        v26 = (struct _KTHREAD *)(a2 + 17);
      }
      else if ( v5 == 3 )
      {
        v25 = (AutoBoost *)KeAbPreAcquire((__int64)v16, 0LL, 0LL, v23);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
        {
          goto LABEL_42;
        }
        v26 = (struct _KTHREAD *)v16;
        v27 = (unsigned __int64 *)v16;
      }
      else
      {
        v25 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 25), 0LL, 0LL, v23);
        if ( !_interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
        {
          goto LABEL_42;
        }
        v26 = (struct _KTHREAD *)(a2 + 25);
        v27 = a2 + 25;
      }
      ExfAcquirePushLockExclusiveEx(v27, v25, v26);
LABEL_42:
      if ( v25 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v25, v24);
        }
        else
        {
          *((_BYTE *)v25 + 10) = 1;
        }
      }
      v29 = 1;
      v49 = 1;
      if ( *(_QWORD *)(v12 + 24) == a1 )
      {
        for ( i = (ULONG_PTR *)*a3; i != a3; i = (ULONG_PTR *)*i )
        {
          if ( i == (ULONG_PTR *)v12 )
          {
            goto LABEL_83;
          }
        }
      }
      --*(_WORD *)(v12 - 30);
      if ( v5 == 1 || v5 == 2 )
      {
        v17 = (volatile signed __int64 *)(a2 + 17);
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)a2 + 17);
        }
        v31 = 17LL;
      }
      else
      {
        if ( v5 == 3 )
        {
          if ( (_InterlockedExchangeAdd64(v16, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v16);
          }
          v31 = 22LL;
        }
        else
        {
          if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)a2 + 25);
          }
          v31 = 25LL;
        }
        v17 = (volatile signed __int64 *)(a2 + 17);
      }
      KeAbPostRelease((ULONG_PTR)&a2[v31]);
      AlpcpUnlockMessage(v12);
      if ( v5 == 1 || v5 == 2 )
      {
        v34 = (AutoBoost *)KeAbPreAcquire((__int64)v17, 0LL, 0LL, v32);
        if ( _interlockedbittestandset64((volatile signed __int32 *)v17, 0LL) )
        {
          v35 = (struct _KTHREAD *)v17;
          v36 = (unsigned __int64 *)v17;
          goto LABEL_73;
        }
      }
      else if ( v5 == 3 )
      {
        v34 = (AutoBoost *)KeAbPreAcquire((__int64)v16, 0LL, 0LL, v32);
        if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
        {
          v35 = (struct _KTHREAD *)v16;
          v36 = (unsigned __int64 *)v16;
          goto LABEL_73;
        }
      }
      else
      {
        v34 = (AutoBoost *)KeAbPreAcquire((__int64)(a2 + 25), 0LL, 0LL, v32);
        if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
        {
          v35 = (struct _KTHREAD *)(a2 + 25);
          v36 = a2 + 25;
LABEL_73:
          ExfAcquirePushLockExclusiveEx(v36, v34, v35);
        }
      }
      if ( v34 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v34, v33);
        }
        else
        {
          *((_BYTE *)v34 + 10) = 1;
        }
      }
      v12 = (ULONG_PTR)a3;
      goto LABEL_79;
    }
    if ( *(_QWORD *)(v12 + 24) != a1 )
    {
      --*(_WORD *)(v12 - 30);
      AlpcpUnlockMessage(v12);
LABEL_79:
      v12 = *(_QWORD *)v12;
LABEL_99:
      v15 = a1;
      goto LABEL_100;
    }
    v29 = 0;
LABEL_83:
    v37 = v12;
    if ( !*(_QWORD *)(v12 + 64) )
    {
      v38 = *(_DWORD *)(v12 + 40);
      if ( (v38 & 0x80u) == 0 )
      {
        v39 = *(_QWORD *)(v12 + 32);
        *(_BYTE *)(v12 + 244) = 0;
        *(_WORD *)(v12 + 244) |= 0xCu;
        *(_DWORD *)(v12 + 40) = v38 | 0x80;
        *(_DWORD *)(v12 + 240) = 2621440;
        if ( v39 )
        {
          if ( _InterlockedExchange64((volatile __int64 *)(v39 + 1464), 0LL) == v12 )
          {
            KeReleaseSemaphoreEx(*(_QWORD *)(v12 + 32) + 1304LL, 1, 1, v21, 0, 0LL);
            *(_WORD *)(v12 - 30) -= 3;
            *(_QWORD *)(v12 + 32) = 0LL;
            goto LABEL_91;
          }
        }
        else if ( (v38 & 0x200) == 0 )
        {
          *(_QWORD *)(v12 + 88) = *(_QWORD *)(a5 + 8);
          *(_QWORD *)(v12 + 80) = a5;
          **(_QWORD **)(a5 + 8) = v12 + 80;
          *(_QWORD *)(a5 + 8) = v12 + 80;
          goto LABEL_91;
        }
        --*(_WORD *)(v12 - 30);
      }
    }
LABEL_91:
    AlpcpReleaseMessageAttributesOnCancel(v12);
    *v46 |= 0x200u;
    *(_WORD *)(v12 + 244) &= ~0x2000u;
    AlpcpClearOwnerPortMessage(v12);
    AlpcpTransferQuotaMessage(v12);
    v40 = *(_QWORD *)(v12 + 208);
    if ( v40 )
    {
      PsReleaseProcessWakeCounter(v40, *(unsigned int *)(v12 + 264));
      *(_QWORD *)(v12 + 208) = 0LL;
    }
    v41 = *(_QWORD *)(v12 + 216);
    if ( v41 )
    {
      PsReleaseProcessWakeCounter(v41, *(unsigned int *)(v12 + 264));
      *(_QWORD *)(v12 + 216) = 0LL;
    }
    if ( v29 )
    {
      v12 = *a3;
    }
    else
    {
      v12 = *(_QWORD *)v12;
    }
    AlpcpUnlockMessage(v37);
    v16 = (volatile signed __int64 *)(a2 + 22);
    v17 = (volatile signed __int64 *)(a2 + 17);
    goto LABEL_99;
  }
LABEL_102:
  v42 = v5 - 1;
  if ( v42 && (v43 = v42 - 1) != 0 )
  {
    if ( v43 == 1 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 22, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)a2 + 22);
      }
      v44 = 22LL;
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)a2 + 25);
      }
      v44 = 25LL;
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 17, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a2 + 17);
    }
    v44 = 17LL;
  }
  KeAbPostRelease((ULONG_PTR)&a2[v44]);
  return v14;
}
