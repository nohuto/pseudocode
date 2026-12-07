/*
 * XREFs of CcDeductDirtyPagesFromExternalCache
 * Callers:
 *     CcUnregisterExternalCache
 *     CcUnregisterExternalCacheEx
 * Callees:
 *     CcPostDeferredWrites
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall CcDeductDirtyPagesFromExternalCache(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // r15d
  unsigned __int64 v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = (_QWORD *)(v2 + 1104);
  v6 = *((_QWORD *)PspSystemPartition + 1);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v5 = (_QWORD *)(v6 + 1168);
  }
  if ( a2 )
  {
    do
    {
      v7 = -1;
      if ( v3 <= 0xFFFFFFFF )
      {
        v7 = v3;
      }
      v3 -= v7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &LockHandle);
      v8 = *(_QWORD *)(a1 + 8);
      if ( v8 < v7 )
      {
        v7 = *(_DWORD *)(a1 + 8);
      }
      *(_QWORD *)(a1 + 8) = v8 - v7;
      *(_QWORD *)(v6 + 1056) -= v7;
      if ( v2 )
      {
        *(_QWORD *)(v2 + 992) -= v7;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    while ( v3 );
  }
  if ( (_QWORD *)*v5 != v5 )
  {
    CcPostDeferredWrites(v6, v2);
  }
}
