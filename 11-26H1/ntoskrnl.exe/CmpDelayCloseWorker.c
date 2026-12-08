/*
 * XREFs of CmpDelayCloseWorker
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDereferenceHive
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExAcquireFastMutex
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 */

_KAFFINITY_EX *__fastcall CmpDelayCloseWorker(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  int v3; // eax
  _QWORD *v4; // r8
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r15
  ULONG_PTR v10; // r14
  ULONG_PTR BugCheckParameter4; // rbx
  unsigned __int64 *v12; // r12
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // r13
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  unsigned int v18; // r14d
  unsigned __int8 *v19; // rcx
  __int64 v20; // rcx
  char *v21; // r12
  __int64 v22; // rax
  char *v23; // r14
  unsigned int v24; // edx
  struct _LIST_ENTRY *v25; // rbx
  signed __int64 Flink; // rax
  signed __int64 v27; // r8
  struct _LIST_ENTRY *v28; // rtt
  __int64 v30; // rdx
  char *v31; // [rsp+38h] [rbp-C8h]
  __int128 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_ENTRIES v37; // [rsp+A0h] [rbp-60h] BYREF

  v1 = a1;
  v35 = 0LL;
  v33 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v34 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v34);
  CmpAttachToRegistryProcess(&ApcState);
  CmpInitializeDelayDerefContext(&v33);
  CmpLockRegistry();
  if ( v1 )
  {
    goto LABEL_3;
  }
  do
  {
    _InterlockedExchange(&CmpDelayCloseWorkItemActive, 2);
    do
    {
LABEL_3:
      v2 = 0LL;
      ExAcquireFastMutex(&CmpDelayedCloseTableLock);
      do
      {
        v3 = CmpDelayedCloseElements;
        if ( CmpDelayedCloseElements <= (unsigned int)CmpDelayedCloseSize && (!v1 || !CmpDelayedCloseElements) )
        {
          break;
        }
        v4 = (_QWORD *)qword_140EFA4A8;
        if ( *(__int64 **)qword_140EFA4A8 == &CmpDelayedLRUListHead )
        {
          v5 = *(_QWORD **)(qword_140EFA4A8 + 8);
          if ( *v5 == qword_140EFA4A8 )
          {
            continue;
          }
        }
        __fastfail(3u);
        qword_140EFA4A8 = *(_QWORD *)(qword_140EFA4A8 + 8);
        v6 = 3 * v2;
        *v5 = &CmpDelayedLRUListHead;
        --qword_140FD9468;
        CmpDelayedCloseElements = v3 - 1;
        v7 = (char *)v37.Entries + 24 * v2;
        v2 = (unsigned int)(v2 + 1);
        *((_QWORD *)&v37.Thread + v6) = *(v4 - 24);
        *((_QWORD *)&v37.AvailableEntryBitmap + v6) = v4 - 28;
        *v7 = 0;
        *(_DWORD *)&v37.Entries[0].Reserved[8 * v6 + 3] = *((_DWORD *)v4 - 52);
        *((_BYTE *)v4 - 160) |= 4u;
        *v4 = v7;
      }
      while ( (unsigned int)v2 < 4 );
      KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
      v8 = 0LL;
      if ( (_DWORD)v2 )
      {
        do
        {
          v9 = (unsigned int)v8;
          v10 = *((_QWORD *)&v37.Thread + 3 * v8);
          BugCheckParameter4 = *(unsigned int *)&v37.Entries[0].Reserved[24 * v8 + 3];
          v31 = (char *)&v37 + 24 * v8;
          v12 = (unsigned __int64 *)(*(_QWORD *)(v10 + 1648)
                                   + 24LL
                                   * (((101027
                                      * ((unsigned int)BugCheckParameter4 ^ ((unsigned int)BugCheckParameter4 >> 9))) ^ ((101027 * ((unsigned int)BugCheckParameter4 ^ ((unsigned int)BugCheckParameter4 >> 9))) >> 9)) & (*(_DWORD *)(v10 + 1656) - 1)));
          v13 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, &v37);
          v15 = v13;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v12, v13, (struct _KTHREAD *)v12);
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
          v12[1] = (unsigned __int64)KeGetCurrentThread();
          _m_prefetchw((const void *)(v10 + 4240));
          v16 = *(_DWORD *)(v10 + 4240);
          do
          {
            if ( !v16 )
            {
              KeBugCheckEx(0x51u, 0x17uLL, v10, 0xCuLL, BugCheckParameter4);
            }
            v17 = v16;
            v16 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 4240), v16 + 1, v16);
          }
          while ( v17 != v16 );
          v18 = v8;
          v19 = &v37.Entries[0].Reserved[24 * v8 + 3];
          do
          {
            if ( *(_DWORD *)&v37.Entries[0].Reserved[24 * v9 + 3] == *(_DWORD *)v19
              && *((_QWORD *)&v37.Thread + 3 * v9) == *(_QWORD *)v31
              && !*((_BYTE *)&v37.Entries[0].CrossThreadReleasableAndBusyByte + 24 * v9) )
            {
              CmpLockKcbExclusive(*((_QWORD *)&v37.AvailableEntryBitmap + 3 * v9));
              v20 = *((_QWORD *)&v37.AvailableEntryBitmap + 3 * v9);
              v21 = 0LL;
              v22 = *(_QWORD *)(v20 + 192);
              if ( v22 )
              {
                v30 = *(_QWORD *)(v22 + 24);
                if ( v30 )
                {
                  v21 = *(char **)(v30 + 16);
                  CmpUnlockKcb((char *)v20);
                  CmpLockKcbExclusive((__int64)v21);
                  CmpLockKcbExclusive(*((_QWORD *)&v37.AvailableEntryBitmap + 3 * v9));
                }
              }
              CmpCleanUpKcbCacheWithLock(*((_QWORD *)&v37.AvailableEntryBitmap + 3 * v9), (__int64)&v33);
              CmpUnlockKcb(*((char **)&v37.AvailableEntryBitmap + 3 * v9));
              if ( v21 )
              {
                CmpUnlockKcb(v21);
              }
              v19 = &v37.Entries[0].Reserved[24 * v8 + 3];
              *((_BYTE *)&v37.Entries[0].CrossThreadReleasableAndBusyByte + 24 * v9) = 1;
            }
            ++v18;
            ++v9;
          }
          while ( v18 < (unsigned int)v2 );
          v23 = *(char **)v31;
          v24 = 101027 * (*(_DWORD *)v19 ^ (*(_DWORD *)v19 >> 9));
          v25 = (struct _LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)v31 + 1648LL)
                                     + 24LL * ((v24 ^ (v24 >> 9)) & (*(_DWORD *)(*(_QWORD *)v31 + 1656LL) - 1)));
          v25->Blink = 0LL;
          _m_prefetchw(v25);
          Flink = (signed __int64)v25->Flink;
          v27 = (signed __int64)&v25->Flink[-1];
          if ( (unsigned __int64)v25->Flink >> 4 <= 1 )
          {
            v27 = 0LL;
          }
          if ( (Flink & 2) != 0
            || (v28 = v25->Flink,
                v28 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v25, v27, Flink)) )
          {
            ExfReleasePushLock(v25);
          }
          KeAbPostRelease((ULONG_PTR)v25);
          CmpDereferenceHive(v23);
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < (unsigned int)v2 );
        v1 = a1;
      }
    }
    while ( (_DWORD)v2 == 4 );
  }
  while ( !v1 && _InterlockedCompareExchange(&CmpDelayCloseWorkItemActive, 0, 2) != 2 );
  CmpDrainDelayDerefContext(&v33, 0);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v34);
}
