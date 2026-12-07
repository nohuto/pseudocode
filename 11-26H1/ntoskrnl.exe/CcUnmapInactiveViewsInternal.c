/*
 * XREFs of CcUnmapInactiveViewsInternal
 * Callers:
 *     CcGetVacbMiss
 *     CcUnmapInactiveViews
 *     MiObtainSystemCacheView
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcAcquireBcbLockAndVacbLock
 *     CcCanReuseVacb
 *     CcDecrementOpenCount
 *     CcDereferenceVacbArray
 *     CcGetRandomVacbArrayWithReference
 *     CcGetVacbLargeOffset
 *     CcRecalculateVacbArrayHighwaterMark
 *     CcReferenceSharedCacheMapByVacb
 *     CcReferenceVacbArray
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcSetVacbLargeOffset
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall CcUnmapInactiveViewsInternal(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  __int64 v4; // rbp
  unsigned int v5; // r12d
  unsigned int *RandomVacbArrayWithReference; // rdi
  int v7; // r15d
  unsigned int v8; // r14d
  BOOL v9; // ebx
  unsigned int v10; // ebx
  KIRQL v11; // si
  unsigned int *v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  KIRQL v15; // r14
  __int64 v16; // rbx
  __int64 v17; // rsi
  BOOL v18; // r12d
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 VacbLargeOffset; // r14
  int v22; // ebx
  char v23; // r15
  char v24; // cl
  KIRQL v25; // al
  KIRQL v26; // bl
  unsigned __int64 v27; // rax
  unsigned int v28; // r10d
  struct _KTHREAD *CurrentThread; // r9
  struct _LIST_ENTRY *Blink; // rdx
  unsigned __int64 v31; // r8
  char *v32; // rax
  unsigned __int64 v33; // r8
  unsigned int v34; // ecx
  __int64 v35; // r14
  int v36; // esi
  __int64 *v37; // rbx
  BOOL v39; // [rsp+20h] [rbp-88h]
  unsigned int v40; // [rsp+24h] [rbp-84h]
  unsigned int v41; // [rsp+28h] [rbp-80h]
  int v42; // [rsp+2Ch] [rbp-7Ch]
  int v43; // [rsp+30h] [rbp-78h]
  int v44; // [rsp+34h] [rbp-74h]
  unsigned __int64 v45; // [rsp+38h] [rbp-70h]
  unsigned int v46; // [rsp+40h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v49; // [rsp+B8h] [rbp+10h]
  int v50; // [rsp+C0h] [rbp+18h]

  v49 = a2;
  LODWORD(v4) = -1;
  v41 = 0;
  v46 = 0;
  v42 = 0;
  v44 = 0;
  v5 = 0;
  v43 = 0;
  RandomVacbArrayWithReference = 0LL;
  v45 = 0LL;
  v7 = 0;
  v40 = 0;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a4 )
  {
    *a4 = 0LL;
    v44 = 1;
  }
  v50 = a3 & 1;
  v9 = !(a3 & 1);
  v39 = v9;
  do
  {
LABEL_4:
    if ( v5 < a2 )
    {
      while ( v8 <= CcVacbArraysHighestUsedIndex )
      {
        if ( RandomVacbArrayWithReference )
        {
          goto LABEL_15;
        }
        LODWORD(v4) = -1;
        if ( v9 )
        {
          RandomVacbArrayWithReference = CcGetRandomVacbArrayWithReference();
LABEL_14:
          if ( RandomVacbArrayWithReference[1] != 1 )
          {
LABEL_15:
            if ( v9 )
            {
              v28 = 0;
              while ( 1 )
              {
                CurrentThread = KeGetCurrentThread();
                Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
                v31 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
                v32 = (char *)Blink + v31;
                v33 = (unsigned __int64)Blink ^ v31;
                CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v33 ^ __ROL8__(Blink, 24) ^ (v33 << 16));
                CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v33, 37);
                v34 = RandomVacbArrayWithReference[2] + 1;
                if ( (unsigned __int64)(*(_QWORD *)&RandomVacbArrayWithReference[10 * (HIDWORD(v32) % v34) + 6] - 1LL) > 0xFFFFFFFFFFFFFFFDuLL
                  || LOWORD(RandomVacbArrayWithReference[10 * (HIDWORD(v32) % v34) + 8])
                  || !*(_QWORD *)&RandomVacbArrayWithReference[10 * (HIDWORD(v32) % v34) + 4] )
                {
                  ++v28;
                }
                else
                {
                  v14 = (__int64)&RandomVacbArrayWithReference[10 * (HIDWORD(v32) % v34) + 4];
                  if ( v14 )
                  {
                    v13 = v45;
                    goto LABEL_23;
                  }
                }
                if ( v28 > 0x10 )
                {
                  ++CcDbgRandomFailed;
                  LOBYTE(v9) = 0;
                  v39 = v9;
                  goto LABEL_53;
                }
              }
            }
            if ( (_DWORD)v4 == -1 )
            {
              LODWORD(v4) = RandomVacbArrayWithReference[2] + 1;
            }
            if ( (_DWORD)v4 )
            {
              v13 = v45;
              do
              {
                v4 = (unsigned int)(v4 - 1);
                if ( (unsigned __int64)(*(_QWORD *)&RandomVacbArrayWithReference[10 * v4 + 6] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL
                  && !LOWORD(RandomVacbArrayWithReference[10 * v4 + 8]) )
                {
                  v27 = *(_QWORD *)&RandomVacbArrayWithReference[10 * v4 + 4];
                  if ( v27 )
                  {
                    v14 = (__int64)&RandomVacbArrayWithReference[10 * v4 + 4];
                    if ( !v45 || ((v45 >> 18) & 0x3FFFFFF8) == ((v27 >> 18) & 0x3FFFFFF8) )
                    {
                      break;
                    }
                  }
                }
                v14 = 0LL;
              }
              while ( (_DWORD)v4 );
              if ( v14 )
              {
LABEL_23:
                v15 = KeAcquireQueuedSpinLock(4uLL);
                if ( CcCanReuseVacb(v14, v13) && CcReferenceSharedCacheMapByVacb(v14) )
                {
                  v16 = *(_QWORD *)(v14 + 16);
                  v17 = *(_QWORD *)(v14 + 8);
                  v18 = (*(_DWORD *)(v17 + 152) & 0x200) != 0;
                  KeReleaseQueuedSpinLock(4uLL, v15);
                  CcAcquireBcbLockAndVacbLock(v18, v17);
                  v19 = *(_QWORD *)(v17 + 536);
                  if ( a1 == v19 && v16 >= 0 )
                  {
                    v20 = *(_QWORD *)(v17 + 32);
                    if ( v16 < v20 )
                    {
                      if ( v20 <= 0x2000000 )
                      {
                        VacbLargeOffset = *(_QWORD *)(*(_QWORD *)(v17 + 88)
                                                    + 8 * ((unsigned __int64)(unsigned int)v16 >> 18));
                      }
                      else
                      {
                        VacbLargeOffset = CcGetVacbLargeOffset(v17, v16);
                      }
                      if ( !VacbLargeOffset || *(_WORD *)(VacbLargeOffset + 16) )
                      {
                        CcReleaseBcbLockAndVacbLock(v18, v17);
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v19 + 768), &LockHandle);
                        CcDecrementOpenCount(v17);
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        v5 = v41;
                        goto LABEL_41;
                      }
                      if ( v20 > 0x2000000 )
                      {
                        CcSetVacbLargeOffset(v17, v16, 0LL, 0LL);
                      }
                      else
                      {
                        *(_QWORD *)(*(_QWORD *)(v17 + 88) + 8 * ((unsigned __int64)(unsigned int)v16 >> 18)) = 0LL;
                      }
                      _InterlockedDecrement((volatile signed __int32 *)(v17 + 548));
                      if ( *(_DWORD *)(v19 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
                      {
                        v22 = 1;
                        v23 = 1;
                      }
                      else
                      {
                        v22 = 0;
                        v23 = 0;
                        if ( !v44 )
                        {
                          v24 = v43 & 0xFD;
                          v43 &= ~2u;
                          if ( !v45 && v50 )
                          {
                            v45 = *(_QWORD *)VacbLargeOffset;
                          }
LABEL_37:
                          CcUnmapVacb(VacbLargeOffset, v17, v24);
                          CcReleaseBcbLockAndVacbLock(v18, v17);
                          v5 = v41;
                          if ( !v22 )
                          {
                            v5 = v41 + 1;
                            v46 = 1;
                            ++v41;
                            if ( v44 )
                            {
                              v44 = 0;
                              *a4 = *(_QWORD *)VacbLargeOffset;
                              *(_QWORD *)VacbLargeOffset = 0LL;
                            }
                          }
                          v25 = KeAcquireQueuedSpinLock(4uLL);
                          *(_QWORD *)(VacbLargeOffset + 8) = 0LL;
                          v26 = v25;
                          CcSetVacbInFreeList(v19, (_QWORD *)VacbLargeOffset, v23);
                          KeReleaseQueuedSpinLock(4uLL, v26);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v19 + 768), &LockHandle);
                          CcDecrementOpenCount(v17);
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_41:
                          v7 = v42;
LABEL_42:
                          a2 = v49;
                          v8 = v40;
                          v9 = v39;
                          goto LABEL_4;
                        }
                      }
                      v24 = v43 | 2;
                      v45 = 0LL;
                      v43 |= 2u;
                      goto LABEL_37;
                    }
                    v7 = v42;
                  }
                  CcReleaseBcbLockAndVacbLock(v18, v17);
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v19 + 768), &LockHandle);
                  CcDecrementOpenCount(v17);
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  v5 = v41;
                  goto LABEL_42;
                }
                v45 = 0LL;
                KeReleaseQueuedSpinLock(4uLL, v15);
                v8 = v40;
                v9 = v39;
                goto LABEL_54;
              }
              v9 = v39;
            }
          }
LABEL_53:
          CcDereferenceVacbArray(RandomVacbArrayWithReference, 0);
          RandomVacbArrayWithReference = 0LL;
LABEL_54:
          a2 = v49;
          goto LABEL_4;
        }
        v10 = v8;
        v11 = KeAcquireQueuedSpinLock(4uLL);
        while ( 1 )
        {
          v12 = CcReferenceVacbArray(v10);
          RandomVacbArrayWithReference = v12;
          if ( v12 )
          {
            break;
          }
          if ( ++v10 >= 0x500 )
          {
            goto LABEL_13;
          }
        }
        CcRecalculateVacbArrayHighwaterMark((__int64)v12);
LABEL_13:
        KeReleaseQueuedSpinLock(4uLL, v11);
        v9 = v39;
        v40 = ++v8;
        if ( RandomVacbArrayWithReference )
        {
          goto LABEL_14;
        }
      }
      a2 = v49;
    }
    if ( RandomVacbArrayWithReference )
    {
      CcDereferenceVacbArray(RandomVacbArrayWithReference, 0);
      a2 = v49;
      RandomVacbArrayWithReference = 0LL;
    }
    if ( v7 || v5 >= a2 )
    {
      break;
    }
    v40 = v8;
    v7 = 1;
    v42 = 1;
    v35 = (a2 - v5) << 18;
    v36 = 0;
    ExAcquireFastMutex(&CcBcbTrimNotificationListLock);
    v37 = (__int64 *)CcBcbTrimNotificationList;
    if ( (__int64 *)CcBcbTrimNotificationList != &CcBcbTrimNotificationList )
    {
      do
      {
        KeReleaseGuardedMutex(&CcBcbTrimNotificationListLock);
        v36 |= guard_dispatch_icall_no_overrides(v35);
        ExAcquireFastMutex(&CcBcbTrimNotificationListLock);
        v37 = (__int64 *)*v37;
      }
      while ( v37 != &CcBcbTrimNotificationList );
      v7 = 1;
    }
    KeReleaseGuardedMutex(&CcBcbTrimNotificationListLock);
    v8 = v40;
    v9 = v39;
    a2 = v49;
  }
  while ( v36 );
  _InterlockedIncrement(&CcDbgNumberOfCcUnmapInactiveViews);
  return v46;
}
