/*
 * XREFs of CcNotifyOfMappedWriteComplete
 * Callers:
 *     MiWriteComplete
 * Callees:
 *     CcDecrementOpenCount
 *     CcIsFatalWriteError
 *     CcPostDeferredWrites
 *     CcReleaseByteRangeFromWrite
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmGetControlAreaPartition
 */

void __fastcall CcNotifyOfMappedWriteComplete(__int64 a1, signed __int64 a2, unsigned int a3, NTSTATUS a4)
{
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 v8; // r14
  __int64 v9; // rsi
  _QWORD *v10; // rbp
  char v11; // r15
  signed __int64 v12; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  signed __int64 v14; // [rsp+A8h] [rbp+10h] BYREF

  v14 = a2;
  v4 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(v4 + 600);
  v8 = *(_QWORD *)(v4 + 536);
  v9 = a3;
  v10 = (_QWORD *)(v6 + 1104);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    v10 = (_QWORD *)(v8 + 1168);
  }
  if ( v8 != *(_QWORD *)(MmGetControlAreaPartition((PSECTION_OBJECT_POINTERS)a1) + 8) )
  {
    KeBugCheckEx(0x34u, 0x14B2uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v11 = 0;
  if ( a4 < 0 )
  {
    v11 = !CcIsFatalWriteError(v4, a4);
  }
  v12 = *(_QWORD *)(v4 + 48);
  if ( a2 + v9 > v12 )
  {
    if ( a2 > v12 )
    {
      goto LABEL_9;
    }
    LODWORD(v9) = *(_DWORD *)(v4 + 48) - a2;
  }
  if ( (_DWORD)v9 )
  {
    CcReleaseByteRangeFromWrite(v4, (unsigned __int64 *)&v14, v9, 0LL, v11);
  }
LABEL_9:
  if ( (_QWORD *)*v10 != v10 )
  {
    CcPostDeferredWrites(v8, v6);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 768), &LockHandle);
  --*(_DWORD *)(v4 + 524);
  CcDecrementOpenCount(v4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
