/*
 * XREFs of CcMdlWriteAbort
 * Callers:
 *     <none>
 * Callees:
 *     CcDecrementOpenCount
 *     IoFreeMdl
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     MmUnlockPages
 */

void __stdcall CcMdlWriteAbort(PFILE_OBJECT FileObject, PMDL MdlChain)
{
  CSHORT MdlFlags; // di
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PMDL v4; // rbx
  __int16 v5; // di
  __int64 SharedCacheMap; // rsi
  struct _MDL *Next; // rbp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  MdlFlags = MdlChain->MdlFlags;
  SectionObjectPointer = FileObject->SectionObjectPointer;
  v4 = MdlChain;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = MdlFlags & 2;
  SharedCacheMap = (__int64)SectionObjectPointer->SharedCacheMap;
  do
  {
    Next = v4->Next;
    if ( v5 )
    {
      MmUnlockPages(v4);
    }
    IoFreeMdl(v4);
    v4 = Next;
  }
  while ( Next );
  if ( v5 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(SharedCacheMap + 536) + 768LL), &LockHandle);
    CcDecrementOpenCount(SharedCacheMap);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
