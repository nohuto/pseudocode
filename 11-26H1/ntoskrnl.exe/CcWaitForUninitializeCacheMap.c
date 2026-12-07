/*
 * XREFs of CcWaitForUninitializeCacheMap
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     CcFreeWorkQueueEntry
 *     CcWriteBehind
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeLeaveCriticalRegion
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWaitForSingleObject
 */

void __fastcall CcWaitForUninitializeCacheMap(__int64 a1)
{
  __int64 v2; // rsi
  char v3; // r12
  char v4; // r14
  unsigned __int64 v5; // rbx
  __int64 v6; // rdi
  char v7; // r15
  __int64 v8; // rdx
  unsigned __int64 *i; // rcx
  int v10; // eax
  int v11; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int128 Object; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-98h] BYREF
  _KLOCK_QUEUE_HANDLE v19; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE v22; // [rsp+78h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-48h] BYREF
  LARGE_INTEGER Timeout; // [rsp+E0h] [rbp+8h] BYREF

  Object = 0LL;
  v18 = 0LL;
  v2 = 0LL;
  Timeout.QuadPart = 0LL;
  v20 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v19, 0, sizeof(v19));
  memset(&v22, 0, sizeof(v22));
  v21 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL) )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0LL;
    BYTE10(Object) = 6;
    HIDWORD(Object) = 0;
    *((_QWORD *)&v18 + 1) = &v18;
    *(_QWORD *)&v18 = &v18;
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    if ( v6 )
    {
      v2 = *(_QWORD *)(v6 + 536);
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 768), &v19);
      v7 = 1;
      if ( *(_QWORD *)(v6 + 232) == v6 + 232 )
      {
        v10 = *(_DWORD *)(v6 + 152);
        if ( (v10 & 0x100) == 0 )
        {
          v3 = 1;
          *(_DWORD *)(v6 + 152) = v10 | 0x10000;
          *(_QWORD *)&Object = *(_QWORD *)(v6 + 280);
          *(_QWORD *)(v6 + 280) = (char *)&Object + 1;
          v11 = *(_DWORD *)(v6 + 152);
          if ( (v11 & 0x20) != 0 )
          {
            if ( *(_QWORD *)(v6 + 504) )
            {
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 832), &v22);
              v15 = *(_QWORD *)(v6 + 504);
              if ( v15 )
              {
                v5 = v15 & 0xFFFFFFFFFFFFFFFEuLL;
                v13 = *(_QWORD *)(v15 & 0xFFFFFFFFFFFFFFFEuLL);
                if ( *(_QWORD *)(v13 + 8) != (v15 & 0xFFFFFFFFFFFFFFFEuLL) || (v14 = *(_QWORD **)(v5 + 8), *v14 != v5) )
                {
                  __fastfail(3u);
                }
                *v14 = v13;
                *(_QWORD *)(v13 + 8) = v14;
                *(_QWORD *)(v5 + 8) = 0LL;
                *(_QWORD *)v5 = 0LL;
                *(_QWORD *)(v6 + 504) = 0LL;
                v4 = 1;
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v22);
            }
          }
          else
          {
            *(_DWORD *)(v6 + 152) = v11 | 0x20;
            v4 = 1;
          }
        }
      }
    }
    else
    {
      v7 = 0;
    }
    if ( v7 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v21 = v5;
      CcWriteBehind(v6, (__int64)&v20, 0LL);
      KeLeaveCriticalRegion();
    }
    if ( v5 )
    {
      CcFreeWorkQueueEntry((PSLIST_ENTRY)v5);
    }
    if ( v3 )
    {
      Timeout.QuadPart = -6000000000LL;
      if ( KeWaitForSingleObject((char *)&Object + 8, Executive, 0, 0, &Timeout) == STATUS_TIMEOUT )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &v19);
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
        if ( v8 )
        {
          for ( i = (unsigned __int64 *)(v8 + 280); ; i = (unsigned __int64 *)(v16 & 0xFFFFFFFFFFFFFFFEuLL) )
          {
            v16 = *i;
            if ( !*i )
            {
              break;
            }
            if ( (__int128 *)v16 == (__int128 *)((char *)&Object + 1) )
            {
              *i = Object;
              break;
            }
          }
          *(_DWORD *)(v8 + 152) &= ~0x10000u;
          KeReleaseInStackQueuedSpinLock(&v19);
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&v19);
          KeWaitForSingleObject((char *)&Object + 8, Executive, 0, 0, 0LL);
        }
      }
    }
  }
}
