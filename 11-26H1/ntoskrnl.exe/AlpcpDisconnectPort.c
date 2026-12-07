/*
 * XREFs of AlpcpDisconnectPort
 * Callers:
 *     AlpcpDoPortCleanup
 *     NtAlpcDisconnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpLockBlobExclusive
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpSignalPortAndUnlock
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpWalkConnectionList
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpDisconnectPort(char *Object, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rdi
  char v6; // r15
  volatile signed __int64 *v7; // rbx
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rbx
  ULONG_PTR *v18; // r13
  void *v19; // r14
  ULONG_PTR *v21; // r12
  ULONG_PTR *v22; // r14
  ULONG_PTR *v23; // rax
  ULONG_PTR *v24; // r13
  int v25; // ebx
  int v26; // edi
  int v27; // ebx
  unsigned __int64 *v28; // rdi
  __int64 v29; // rbx
  struct _KLOCK_ENTRIES *v30; // r9
  AutoBoost *v31; // r15
  signed __int64 v32; // rdx
  __int128 v33; // [rsp+30h] [rbp-10h] BYREF
  __int64 v34; // [rsp+80h] [rbp+40h]
  ULONG_PTR *v35; // [rsp+98h] [rbp+58h]

  v4 = (unsigned __int64 *)*((_QWORD *)Object + 2);
  v6 = a2;
  v33 = 0LL;
  AlpcpLockBlobExclusive((__int64)v4, a2, a3, a4);
  v7 = (volatile signed __int64 *)(Object + 352);
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(Object + 352), 0LL, 0LL, v8);
  v11 = v9;
  if ( _interlockedbittestandset64((volatile signed __int32 *)Object + 88, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)Object + 44, v9, (struct _KTHREAD *)(Object + 352));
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
  if ( (v6 & 1) != 0 )
  {
    *((_DWORD *)Object + 104) |= 0x80u;
  }
  v12 = *((_DWORD *)Object + 104);
  if ( (v12 & 0x20) == 0 )
  {
    *((_DWORD *)Object + 104) = v12 | 0x20;
    if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)Object + 44);
    }
    KeAbPostRelease((ULONG_PTR)(Object + 352));
    if ( (*((_DWORD *)Object + 104) & 6) == 2 )
    {
      AlpcpWalkConnectionList((__int64)Object, v13, v14, v15);
    }
    if ( ((*((_DWORD *)Object + 104) >> 1) & 3) == 1 )
    {
      v16 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
    }
    else
    {
      if ( ((*((_DWORD *)Object + 104) >> 1) & 3) == 2 )
      {
        v16 = *v4;
        v17 = (unsigned __int64)Object;
      }
      else
      {
        v16 = v4[2];
        v17 = *v4;
      }
      if ( v16 )
      {
        v16 &= -(__int64)(ObReferenceObjectSafe((PVOID)v16) != 0);
      }
      v18 = (ULONG_PTR *)v16;
      if ( !v17 )
      {
        v19 = 0LL;
        v34 = 0LL;
LABEL_20:
        AlpcpUnlockBlobUncachedExclusive((__int64)v4);
        if ( v16 )
        {
          *((_QWORD *)&v33 + 1) = &v33;
          v21 = v18 + 18;
          *(_QWORD *)&v33 = &v33;
          v22 = v18 + 20;
          v23 = v18 + 26;
          v24 = v18 + 23;
          v35 = v23;
          do
          {
            v25 = AlpcpCancelMessagesByRequestor(
                    (__int64)Object,
                    (unsigned __int64 *)v16,
                    v21,
                    (struct _KLOCK_ENTRIES *)1,
                    (__int64)&v33);
            v26 = v25 | AlpcpCancelMessagesByRequestor(
                          (__int64)Object,
                          (unsigned __int64 *)v16,
                          v22,
                          (struct _KLOCK_ENTRIES *)2,
                          (__int64)&v33);
            v27 = v26 | AlpcpCancelMessagesByRequestor(
                          (__int64)Object,
                          (unsigned __int64 *)v16,
                          v24,
                          (struct _KLOCK_ENTRIES *)3,
                          (__int64)&v33);
          }
          while ( v27 | (unsigned int)AlpcpCancelMessagesByRequestor(
                                        (__int64)Object,
                                        (unsigned __int64 *)v16,
                                        v35,
                                        (struct _KLOCK_ENTRIES *)4,
                                        (__int64)&v33) );
          ObfDereferenceObject((PVOID)v16);
          v19 = (void *)v34;
          v28 = (unsigned __int64 *)(v34 + 352);
          while ( 1 )
          {
            v29 = v33;
            if ( (__int128 *)v33 == &v33 )
            {
              break;
            }
            *(_QWORD *)&v33 = *(_QWORD *)v33;
            *(_QWORD *)(v33 + 8) = &v33;
            AlpcpLockForCachedReferenceBlob(v29 - 80);
            if ( v34 )
            {
              v31 = (AutoBoost *)KeAbPreAcquire((__int64)v28, 0LL, 0LL, v30);
              v32 = 17LL;
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)v28, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx(v28, 0, v31, (struct _KLOCK_ENTRIES *)v28);
                v32 = 17LL;
              }
              if ( v31 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v31, (void *)0x11);
                }
                else
                {
                  *((_BYTE *)v31 + 10) = 1;
                }
              }
              if ( (*(_DWORD *)(v34 + 416) & 0x40) != 0 )
              {
                --*(_WORD *)(v29 - 110);
                if ( v32 != _InterlockedCompareExchange64((volatile signed __int64 *)v28, 0LL, v32) )
                {
                  ExfReleasePushLockShared(v28);
                }
                KeAbPostRelease((ULONG_PTR)v28);
              }
              else
              {
                *(_DWORD *)(v29 - 8) = _InterlockedIncrement((volatile signed __int32 *)Object + 100);
                *(_QWORD *)(v29 + 48) = *((_QWORD *)Object + 7);
                *(_QWORD *)(v29 - 24) = Object;
                *(_QWORD *)(v29 - 16) = v34;
                AlpcpInsertMessageCanceledQueue(v34, v29 - 80);
                AlpcpSignalPortAndUnlock(v34);
              }
            }
            else
            {
              --*(_WORD *)(v29 - 110);
            }
            AlpcpUnlockMessage(v29 - 80);
          }
        }
        if ( v19 )
        {
          ObfDereferenceObject(v19);
        }
        return 0LL;
      }
      v19 = (void *)(v17 & -(__int64)(ObReferenceObjectSafe((PVOID)v17) != 0));
    }
    v34 = (__int64)v19;
    goto LABEL_20;
  }
  if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)Object + 44);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 352));
  AlpcpUnlockBlobUncachedExclusive((__int64)v4);
  return 3221225527LL;
}
