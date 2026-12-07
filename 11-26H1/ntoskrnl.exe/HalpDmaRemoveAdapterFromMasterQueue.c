/*
 * XREFs of HalpDmaRemoveAdapterFromMasterQueue
 * Callers:
 *     HalCancelAdapterChannel
 *     HalCancelAdapterChannelDmarThin
 *     HalCancelAdapterChannelDmaThin
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall HalpDmaRemoveAdapterFromMasterQueue(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v3; // rdx
  char v4; // bl
  _QWORD *v5; // rdi
  _QWORD *i; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 160);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 128), &LockHandle);
  v3 = (_QWORD *)(v1 + (*(_BYTE *)(a1 + 442) != 0 ? 176LL : 160LL));
  v4 = 0;
  v5 = (_QWORD *)(a1 + 168);
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    v7 = (_QWORD *)*i;
    if ( i == v5 )
    {
      if ( (_QWORD *)v7[1] != i || (v8 = (_QWORD *)i[1], (_QWORD *)*v8 != i) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v4 = 1;
      v7[1] = v8;
      break;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
