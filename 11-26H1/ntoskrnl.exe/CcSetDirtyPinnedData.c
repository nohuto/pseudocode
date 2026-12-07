/*
 * XREFs of CcSetDirtyPinnedData
 * Callers:
 *     CcPreparePinWrite
 *     CcReleaseByteRangeFromWrite
 *     CcUnpinRepinnedBcb
 *     CcZeroDataInCache
 * Callees:
 *     CcChargeDirtyPages
 *     CcInsertIntoDirtySharedCacheMapList
 *     CcScheduleLazyWriteScan
 *     CcSetDirtyInMask
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 */

void __stdcall CcSetDirtyPinnedData(PVOID BcbVoid, PLARGE_INTEGER Lsn)
{
  __int16 v3; // ax
  _QWORD *v5; // r10
  __int64 *v6; // rdi
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rsi
  LONGLONG v11; // rax
  LONGLONG QuadPart; // rcx
  LONGLONG v13; // rcx
  LONGLONG v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r15d
  unsigned __int64 v17; // rdx
  unsigned int v18; // r15d
  _QWORD v19[2]; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  _BYTE *v21; // [rsp+A0h] [rbp+8h]
  _BYTE *v22; // [rsp+B0h] [rbp+18h]
  KSPIN_LOCK *SpinLock; // [rsp+B8h] [rbp+20h]

  v3 = *(_WORD *)BcbVoid;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v3 != 765 && v3 != 762 )
  {
    KeBugCheckEx(0x34u, 0xF35uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v19[0] = BcbVoid;
  v19[1] = 0LL;
  if ( v3 == 762 )
  {
    v5 = (_QWORD *)*((_QWORD *)BcbVoid + 2);
    v6 = (__int64 *)((char *)BcbVoid + 16);
  }
  else
  {
    v5 = BcbVoid;
    v6 = v19;
  }
  v7 = v5[22];
  v8 = *(_QWORD *)(v7 + 536);
  v21 = (_BYTE *)v8;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v22 = *(_BYTE **)(v7 + 600);
  }
  else
  {
    v22 = 0LL;
  }
  if ( (*(_DWORD *)(v7 + 152) & 0x1000000) != 0 )
  {
    v8 = *(_QWORD *)(v7 + 536);
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 248) + 136LL) == -1LL )
    {
      *(_QWORD *)(*(_QWORD *)(v7 + 248) + 136LL) = SharedUserData.TickCountQuad;
    }
  }
  if ( (*(_DWORD *)(v7 + 152) & 0x200) != 0 )
  {
    SpinLock = (KSPIN_LOCK *)(v8 + 768);
    while ( 1 )
    {
      v9 = *v6;
      if ( !*v6 )
      {
        break;
      }
      v19[0] = *v6;
      if ( (v9 & 1) != 0 )
      {
        KeBugCheckEx(0x34u, 0xF97uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      v10 = *(_QWORD *)(v9 + 176);
      ++v6;
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v10 + 288));
      if ( !*(_BYTE *)(v9 + 2) )
      {
        v16 = *(_DWORD *)(v9 + 4);
        *(_BYTE *)(v9 + 2) = 1;
        if ( Lsn )
        {
          *(LARGE_INTEGER *)(v9 + 40) = *Lsn;
          *(LARGE_INTEGER *)(v9 + 48) = *Lsn;
        }
        KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
        if ( !*(_DWORD *)(v10 + 112) && (*(_DWORD *)(v10 + 152) & 2) == 0 )
        {
          CcScheduleLazyWriteScan(v21, v22, 0, 0);
          CcInsertIntoDirtySharedCacheMapList(v10);
        }
        CcChargeDirtyPages(v10, 0LL, 0LL, v16 >> 12);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( (*(_DWORD *)(v10 + 152) & 0x10000000) != 0 )
        {
          v17 = KeGetCurrentThread()->Process[3].Padding[4];
          if ( v17 )
          {
            v18 = v16 & 0xFFFFF000;
            if ( v18 )
            {
              _InterlockedAdd64((volatile signed __int64 *)(v17 + 8), v18);
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v17 + 24));
          }
        }
      }
      if ( Lsn )
      {
        v11 = *(_QWORD *)(v9 + 40);
        QuadPart = Lsn->QuadPart;
        if ( !v11 || QuadPart < v11 )
        {
          *(_QWORD *)(v9 + 40) = QuadPart;
        }
        v13 = *(_QWORD *)(v9 + 48);
        v14 = Lsn->QuadPart;
        if ( !v13 || v14 > v13 )
        {
          *(_QWORD *)(v9 + 48) = v14;
        }
        if ( Lsn->QuadPart > *(_QWORD *)(v10 + 264) )
        {
          *(LARGE_INTEGER *)(v10 + 264) = *Lsn;
        }
      }
      v15 = *(_QWORD *)(v9 + 32);
      if ( v15 > *(_QWORD *)(v10 + 48) )
      {
        *(_QWORD *)(v10 + 48) = v15;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 288));
    }
  }
  else
  {
    CcSetDirtyInMask(v7, (__int64 *)BcbVoid + 1, *((_DWORD *)BcbVoid + 1), 0LL);
  }
}
