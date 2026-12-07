/*
 * XREFs of NtWorkerFactoryWorkerReady
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtWorkerFactoryWorkerReady(HANDLE WorkerFactoryHandle)
{
  int v1; // edi
  __m128i *v2; // rbx
  __int32 v3; // eax
  __int32 v4; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Object = 0LL;
  v1 = ObReferenceObjectByHandle(
         WorkerFactoryHandle,
         0x10u,
         ExpWorkerFactoryObjectType,
         KeGetCurrentThread()->PreviousMode,
         &Object,
         0LL);
  if ( v1 >= 0 )
  {
    v2 = (__m128i *)Object;
    KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)Object + 2), &LockHandle);
    v3 = v2[25].m128i_i32[0];
    if ( v3 )
    {
      v2[25].m128i_i32[0] = v3 - 1;
      v4 = v2[24].m128i_i32[2];
      if ( v4 )
      {
        v2[24].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(v2 + 24), (__m128i)_xmm).m128i_u64[0];
        v2[24].m128i_i32[2] = v4 - 1;
      }
      else
      {
        v1 = -1073741558;
      }
    }
    else
    {
      v1 = -1073741823;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  return v1;
}
