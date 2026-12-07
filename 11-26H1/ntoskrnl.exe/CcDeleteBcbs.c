/*
 * XREFs of CcDeleteBcbs
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcSetFileSizesEx
 * Callees:
 *     CcAdjustVacbLevelLockCount
 *     CcDeallocateBcb
 *     CcDeductDirtyPages
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 */

void __fastcall CcDeleteBcbs(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r12
  __int64 *v3; // rbx
  __int64 *v5; // rbp
  __int64 **v6; // rax
  __int64 v7; // rsi
  _KEVENT *v8; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  v2 = a1 + 16;
  v3 = *(__int64 **)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( v3 != (__int64 *)v2 )
  {
    v5 = (__int64 *)*v3;
    if ( *((_WORD *)v3 - 8) == 765 )
    {
      if ( *((_DWORD *)v3 + 12) )
      {
        KeBugCheckEx(0x34u, 0xFFCuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( (__int64 *)v5[1] != v3 || (v6 = (__int64 **)v3[1], *v6 != v3) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v5[1] = (__int64)v6;
      if ( *(__int64 *)(a1 + 32) > 0x2000000 && (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
      {
        CcAdjustVacbLevelLockCount(a1, *(v3 - 1), -1);
      }
      if ( v3[21] )
      {
        v7 = *(_QWORD *)(v3[5] + 8);
        if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v3[5] + 16)) )
        {
          v8 = *(_KEVENT **)(v7 + 192);
          if ( v8 )
          {
            KeSetEvent(v8, 0, 0);
          }
          _InterlockedDecrement((volatile signed __int32 *)(v7 + 552));
        }
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
      if ( *((_BYTE *)v3 - 14) )
      {
        CcDeductDirtyPages(a1, *((_DWORD *)v3 - 3) >> 12);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      CcDeallocateBcb((char *)v3 - 16);
    }
    v3 = v5;
  }
}
