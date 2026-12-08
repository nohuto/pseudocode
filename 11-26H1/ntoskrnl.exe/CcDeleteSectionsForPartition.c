/*
 * XREFs of CcDeleteSectionsForPartition
 * Callers:
 *     CcExitPartition
 *     CcReapPrivateVolumeCachemap
 * Callees:
 *     CcDeleteSharedCacheMap
 *     CcGetPrivateVolumeCacheMap
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeWaitForSingleObject
 *     MmGetControlAreaPartition
 */

void __fastcall CcDeleteSectionsForPartition(__int64 **a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbx
  char v3; // si
  char v4; // di
  __int64 *i; // rbx
  int v8; // eax
  __int64 v9; // rax
  _BYTE *PrivateVolumeCacheMap; // rax
  _KLOCK_QUEUE_HANDLE v11; // [rsp+30h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-21h] BYREF
  __int128 Object; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v14[5]; // [rsp+70h] [rbp+7h] BYREF

  v2 = (KSPIN_LOCK *)(a2 + 768);
  v3 = 0;
  v4 = 0;
  memset(&v11, 0, sizeof(v11));
  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v14[0] = 0LL;
LABEL_2:
  if ( v4 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_4;
  }
LABEL_5:
  if ( v3 )
  {
    v3 = 0;
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
    v4 = 1;
  }
  KeAcquireInStackQueuedSpinLock(v2, &v11);
  for ( i = *a1; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    if ( (i[2] & 0x800) == 0 )
    {
      if ( MmGetControlAreaPartition(*(PSECTION_OBJECT_POINTERS *)((*(i - 5) & 0xFFFFFFFFFFFFFFF0uLL) + 0x28)) != *(_QWORD *)(a2 + 8) )
      {
        KeBugCheckEx(0x34u, 0x3BDuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( (__int64 *)i[12] == i + 12 )
      {
        v8 = *((_DWORD *)i + 4);
        if ( (v8 & 0x8000) == 0 )
        {
          if ( (v8 & 0x20) != 0 || *((_DWORD *)i - 33) || *((_DWORD *)i - 6) )
          {
            *((_DWORD *)i + 4) = v8 | 0x10000;
            *((_QWORD *)&v14[0] + 1) = v14;
            *(_QWORD *)&v14[0] = v14;
            WORD4(Object) = 0;
            BYTE10(Object) = 6;
            HIDWORD(Object) = 0;
            *(_QWORD *)&Object = i[18];
            PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap((__int64)(i - 17));
            i[18] = (__int64)&Object + 1;
            CcScheduleLazyWriteScan((_BYTE *)a2, PrivateVolumeCacheMap, 1, 1);
            KeReleaseInStackQueuedSpinLock(&v11);
            KeWaitForSingleObject((char *)&Object + 8, Executive, 0, 0, 0LL);
          }
          else
          {
            v9 = i[58];
            if ( !v9 || *(_DWORD *)(v9 + 4) != 1 || v4 )
            {
              CcDeleteSharedCacheMap(
                (PSLIST_ENTRY)(i - 17),
                (PKLOCK_QUEUE_HANDLE)((unsigned __int64)&LockHandle & -(__int64)(v4 != 0)),
                &v11,
                0,
                0LL);
              v2 = (KSPIN_LOCK *)(a2 + 768);
              if ( !v4 )
              {
                goto LABEL_5;
              }
              v2 = (KSPIN_LOCK *)(a2 + 768);
LABEL_4:
              v4 = 0;
              goto LABEL_5;
            }
            v3 = 1;
            KeReleaseInStackQueuedSpinLock(&v11);
          }
LABEL_26:
          v2 = (KSPIN_LOCK *)(a2 + 768);
          goto LABEL_2;
        }
        *((_DWORD *)i + 4) = v8 & 0xFFFF7FFF;
      }
      KeReleaseInStackQueuedSpinLock(&v11);
      KeDelayExecutionThread(0, 0, &Cc5Milliseconds);
      goto LABEL_26;
    }
  }
  if ( v4 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&v11);
}
