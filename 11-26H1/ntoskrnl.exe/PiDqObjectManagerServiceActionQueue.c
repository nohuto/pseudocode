/*
 * XREFs of PiDqObjectManagerServiceActionQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoClearActivityIdThread
 *     IoSetActivityIdThread
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     McTemplateK0p_EtwWriteTransfer
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryCompletePendedIrp
 *     PiDqQueryFreeActiveData
 *     PiDqQueryLock
 *     PiDqQueryRelease
 *     PiDqQueryUnlock
 *     PiPnpRtlObjectEventRelease
 *     PnpIsNullGuid
 */

void __fastcall PiDqObjectManagerServiceActionQueue(char *Resource)
{
  char *v1; // r14
  char v2; // r13
  PERESOURCE v3; // r12
  __int64 *v4; // rsi
  _FAST_MUTEX *v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  char v10; // cl
  unsigned int v11; // r15d
  PVOID Pool2; // rax
  __int64 v13; // rcx
  __int64 *v14; // rsi
  __int64 v15; // rax
  PVOID *v16; // rdi
  int v17; // eax
  __int64 j; // rbx
  __int64 i; // rbx
  __int64 v20; // r12
  _QWORD *v21; // r14
  const GUID *v22; // r13
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct _KLOCK_ENTRIES *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  struct _KLOCK_ENTRIES *v34; // r9
  char v35; // [rsp+20h] [rbp-58h]
  char v36; // [rsp+21h] [rbp-57h]
  char v37; // [rsp+22h] [rbp-56h]
  PVOID P[2]; // [rsp+28h] [rbp-50h] BYREF
  PVOID v39; // [rsp+38h] [rbp-40h]
  LPCGUID OriginalId; // [rsp+40h] [rbp-38h]
  char *v41; // [rsp+48h] [rbp-30h]
  GUID ActivityId; // [rsp+50h] [rbp-28h] BYREF

  v41 = Resource;
  *(_OWORD *)P = 0LL;
  v1 = Resource;
  v37 = 1;
  ActivityId = 0LL;
  v2 = 1;
  OriginalId = 0LL;
  v3 = (PERESOURCE)(Resource + 208);
  v4 = (__int64 *)(Resource + 192);
  v5 = (_FAST_MUTEX *)(Resource + 104);
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    v39 = 0LL;
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite((PERESOURCE)v1, 1u);
    ExAcquireFastMutex(v5);
    if ( (PERESOURCE)v3->SystemResourcesList.Flink == v3 )
    {
      P[1] = P;
      P[0] = P;
    }
    else
    {
      *(LIST_ENTRY *)P = v3->SystemResourcesList;
      *((_QWORD *)P[0] + 1) = P;
      *(_QWORD *)P[1] = P;
      *((_QWORD *)v1 + 27) = v3;
      v3->SystemResourcesList.Flink = &v3->SystemResourcesList;
    }
    v10 = 0;
    if ( (*((_DWORD *)v1 + 57) & 2) == 0 )
    {
      v10 = v2;
    }
    v35 = v10;
    v2 = v10;
    if ( !v10 )
    {
      v11 = 0;
LABEL_32:
      v35 = 0;
LABEL_33:
      for ( i = *v4; (__int64 *)i != v4; i = *(_QWORD *)i )
      {
        PiDqQueryLock(i, v7, v8, v9);
        *(_DWORD *)(i + 216) |= 1u;
        PiDqQueryFreeActiveData(i);
        PiDqQueryCompletePendedIrp(i);
        PiDqQueryUnlock(i);
      }
      *((_DWORD *)v1 + 57) &= ~2u;
      v5 = (_FAST_MUTEX *)(v1 + 104);
      goto LABEL_15;
    }
    v11 = *((_DWORD *)v1 + 56);
    if ( !v11 )
    {
      v35 = v10;
      goto LABEL_15;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v11, 'XpnP');
    v39 = Pool2;
    if ( !Pool2 )
    {
      v2 = 0;
      goto LABEL_32;
    }
    v13 = *v4;
    v7 = 0LL;
    while ( (__int64 *)v13 != v4 )
    {
      if ( (unsigned int)v7 >= v11 )
      {
        v2 = 0;
        v35 = 0;
        break;
      }
      *((_QWORD *)Pool2 + v7) = v13;
      v7 = (unsigned int)(v7 + 1);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 212));
      v13 = *(_QWORD *)v13;
    }
    v39 = Pool2;
    if ( !v2 )
    {
      goto LABEL_33;
    }
LABEL_15:
    KeReleaseGuardedMutex(v5);
    while ( 1 )
    {
      v14 = (__int64 *)P[0];
      if ( P[0] == P )
      {
        break;
      }
      if ( *((PVOID **)P[0] + 1) != P || (v15 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      {
        __fastfail(3u);
      }
      P[0] = *(PVOID *)P[0];
      *(_QWORD *)(v15 + 8) = P;
      if ( v2 )
      {
        v20 = 0LL;
        if ( v11 )
        {
          v21 = v39;
          v22 = OriginalId;
          do
          {
            v23 = v21[v20];
            if ( *(_QWORD *)(v23 + 224) <= (unsigned __int64)v14[3] )
            {
              v36 = 0;
              if ( !PnpIsNullGuid(*(void **)(v23 + 24)) )
              {
                ActivityId = *(GUID *)*(_QWORD *)(v23 + 24);
                v22 = IoSetActivityIdThread(&ActivityId);
                v36 = 1;
              }
              if ( (byte_140EF466B & 1) != 0 )
              {
                McTemplateK0p_EtwWriteTransfer(
                  v25,
                  (const EVENT_DESCRIPTOR *)KMPnPEvt_DevQuery_ProcessingStart,
                  *(const GUID **)(v23 + 24),
                  v23);
              }
              PiDqQueryLock(v23, v24, v26, v27);
              v28 = *(_DWORD *)(v23 + 216);
              PiDqQueryUnlock(v23);
              if ( (v28 & 9) == 0 )
              {
                PiDqQueryApplyObjectEvent(v23, v14[2], v30, v31);
                PiDqQueryLock(v23, v32, v33, v34);
                if ( (*(_DWORD *)(v23 + 216) & 1) != 0 || *(_QWORD *)(v23 + 192) != v23 + 192 )
                {
                  PiDqQueryCompletePendedIrp(v23);
                }
                PiDqQueryUnlock(v23);
              }
              if ( (byte_140EF466B & 1) != 0 )
              {
                McTemplateK0p_EtwWriteTransfer(
                  v29,
                  (const EVENT_DESCRIPTOR *)KMPnPEvt_DevQuery_ProcessingStop,
                  *(const GUID **)(v23 + 24),
                  v23);
              }
              if ( v36 )
              {
                IoClearActivityIdThread(v22);
              }
            }
            v20 = (unsigned int)(v20 + 1);
          }
          while ( (unsigned int)v20 < v11 );
          v1 = v41;
          OriginalId = v22;
          v2 = v35;
        }
      }
      PiPnpRtlObjectEventRelease((char *)v14[2]);
      ExFreePoolWithTag(v14, 'XpnP');
    }
    v16 = (PVOID *)v39;
    if ( v39 )
    {
      for ( j = 0LL; (unsigned int)j < v11; j = (unsigned int)(j + 1) )
      {
        PiDqQueryRelease(v16[j]);
      }
      ExFreePoolWithTag(v16, 'XpnP');
    }
    v5 = (_FAST_MUTEX *)(v1 + 104);
    ExAcquireFastMutex((PKGUARDED_MUTEX)(v1 + 104));
    v3 = (PERESOURCE)(v1 + 208);
    if ( *((char **)v1 + 26) == v1 + 208 )
    {
      v17 = *((_DWORD *)v1 + 57);
      if ( (v17 & 2) == 0 )
      {
        v37 = 0;
        *((_DWORD *)v1 + 57) = v17 & 0xFFFFFFFE;
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v1 + 104));
    ExReleaseResourceLite((PERESOURCE)v1);
    KeLeaveCriticalRegion();
    if ( !v37 )
    {
      break;
    }
    v4 = (__int64 *)(v1 + 192);
  }
}
