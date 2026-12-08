/*
 * XREFs of CcNotifyOfMappedWrite
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     CcAcquireByteRangeForWrite
 *     CcAllocateWorkQueueEntry
 *     CcCanIWriteStreamEx
 *     CcDecrementOpenCount
 *     CcGetNodeForLazyWrite
 *     CcGetPrivateVolumeCacheMap
 *     CcPostWorkQueue
 *     CcScheduleLazyWriteScan
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall CcNotifyOfMappedWrite(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdi
  _DWORD *v6; // rsi
  __int64 v7; // r15
  unsigned int v8; // r14d
  _BYTE *PrivateVolumeCacheMap; // r13
  __int64 v10; // rcx
  _BYTE *v11; // r12
  __int64 v12; // r14
  __int64 v13; // rax
  int v15; // eax
  int v16; // eax
  KSPIN_LOCK *v17; // rcx
  unsigned int v18; // ecx
  unsigned int v19; // r12d
  __int64 *v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // [rsp+50h] [rbp-29h] BYREF
  __int64 v24; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h]
  __int64 v26; // [rsp+68h] [rbp-11h] BYREF
  _KLOCK_QUEUE_HANDLE v27; // [rsp+70h] [rbp-9h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+Fh] BYREF
  unsigned int v29; // [rsp+E0h] [rbp+67h] BYREF
  unsigned int v30; // [rsp+F0h] [rbp+77h]
  __int64 v31; // [rsp+F8h] [rbp+7Fh] BYREF

  v30 = a3;
  v24 = 0LL;
  v23 = 0LL;
  v31 = 0LL;
  v29 = 0;
  v26 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v27, 0, sizeof(v27));
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = (_DWORD *)(v5 + 152);
  if ( !v5 || (*v6 & 0x100) != 0 )
  {
    v7 = 0LL;
    v8 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_4;
  }
  v7 = *(_QWORD *)(v5 + 536);
  PrivateVolumeCacheMap = (_BYTE *)CcGetPrivateVolumeCacheMap(v5);
  v11 = PrivateVolumeCacheMap + 1172;
  v12 = CcGetNodeForLazyWrite(v10);
  v25 = v12;
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v11 = (_BYTE *)(v7 + 1292);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &v27);
  ++*(_DWORD *)(v5 + 4);
  ++*(_DWORD *)(v5 + 544);
  KeReleaseInStackQueuedSpinLock(&v27);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &v27);
  CcDecrementOpenCount(v5);
  if ( (*v6 & 0x20) != 0 || *(_DWORD *)(v5 + 524) )
  {
    goto LABEL_35;
  }
  if ( !*(_DWORD *)(v5 + 112) )
  {
LABEL_14:
    v8 = 2;
    goto LABEL_4;
  }
  if ( (*(_DWORD *)((*(_QWORD *)(v5 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x50) & 0x8000) != 0
    || !CcCanIWriteStreamEx(
          v7,
          (__int64)PrivateVolumeCacheMap,
          (PFILE_OBJECT)(*(_QWORD *)(v5 + 96) & 0xFFFFFFFFFFFFFFF0uLL),
          0x1000000u,
          0,
          8,
          0LL) )
  {
    v13 = *(_QWORD *)(v5 + 40);
    if ( a2 <= v13 || *(_QWORD *)(v5 + 48) <= v13 )
    {
      goto LABEL_14;
    }
    v15 = *(_DWORD *)(v5 + 112);
    *(_DWORD *)(v5 + 200) = v15;
    *(_DWORD *)(v7 + 976) += v15;
    *(_DWORD *)(v7 + 1072) += *(_DWORD *)(v5 + 200);
    *v6 |= 0x20u;
    ++*(_DWORD *)(v5 + 112);
    KeReleaseInStackQueuedSpinLock(&v27);
    v16 = CcAllocateWorkQueueEntry(v7, (__int64)PrivateVolumeCacheMap, v12, &v24);
    v17 = (KSPIN_LOCK *)(v7 + 768);
    if ( v16 < 0 )
    {
      KeAcquireInStackQueuedSpinLock(v17, &v27);
      *v6 &= ~0x20u;
      --*(_DWORD *)(v5 + 112);
      goto LABEL_14;
    }
    v20 = (__int64 *)v24;
    *(_DWORD *)(v24 + 128) = 2;
    v20[2] = v5;
    KeAcquireInStackQueuedSpinLock(v17, &v27);
    --*(_DWORD *)(v5 + 112);
    v21 = v25;
    if ( (*v6 & 0x10000) != 0 )
    {
      *(_QWORD *)(v5 + 504) = (unsigned __int64)v20 | 1;
      v22 = v21 + 72;
    }
    else
    {
      *(_QWORD *)(v5 + 504) = v20;
      v22 = v21 + 104;
    }
    CcPostWorkQueue(v20, v22);
LABEL_35:
    v8 = 0;
    goto LABEL_4;
  }
  v8 = 0;
  if ( *v11 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v7, PrivateVolumeCacheMap, 1, 0);
  }
LABEL_4:
  if ( v30 || v8 != 2 )
  {
    if ( v8 >= 2 )
    {
      *v6 |= 0x400400u;
      ++*(_DWORD *)(v5 + 4);
      ++*(_DWORD *)(v5 + 544);
      ++*(_DWORD *)(v5 + 524);
      KeReleaseInStackQueuedSpinLock(&v27);
      v18 = v30;
      v23 = a2;
      v29 = v30;
      if ( v30 )
      {
        v19 = v30;
        do
        {
          if ( !*(_QWORD *)(v5 + 8) && (*v6 & 4) == 0 )
          {
            break;
          }
          if ( !CcAcquireByteRangeForWrite(v5, &v23, v18, 0LL, &v31, &v29, &v26, 0, 0LL) )
          {
            break;
          }
          v31 += v29;
          v18 = v19 + a2 - v31;
          v23 = v31;
          v29 = v18;
        }
        while ( v18 );
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &v27);
      if ( !*(_DWORD *)(v5 + 4) )
      {
        KeBugCheckEx(0x34u, 0x1467uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      *(_DWORD *)(v5 + 152) &= ~0x400000u;
      goto LABEL_18;
    }
  }
  else
  {
    v8 = 1;
  }
  if ( v7 )
  {
LABEL_18:
    KeReleaseInStackQueuedSpinLock(&v27);
  }
  return v8;
}
