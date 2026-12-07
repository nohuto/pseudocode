/*
 * XREFs of CcDereferencePartitionAndPrivateVolumeCacheMap
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcCachemapUninitWorkerThread
 *     CcCompleteAsyncLazywriteWorkerThread
 *     CcCompleteAsyncReadWorker
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcInitializeAsyncReadForNodeHelper
 *     CcPostDeferredWrites
 *     CcQuickLazyWriteScanForVolume
 *     CcRemoveExternalCache
 *     CcRemoveExternalCacheEx
 *     CcUninitializeCacheMap
 *     CcWorkerThread
 * Callees:
 *     KeSetEvent
 */

char __fastcall CcDereferencePartitionAndPrivateVolumeCacheMap(__int64 a1, __int64 a2)
{
  signed __int64 v3; // rax
  bool v4; // cc
  signed __int64 v5; // rax
  char v6; // si
  signed __int64 v7; // rbx
  signed __int64 v8; // rbx

  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1296), 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  v5 = v3 - 1;
  if ( v4 )
  {
    if ( v5 )
    {
      __fastfail(0xEu);
    }
    v6 = 1;
    KeSetEvent((PRKEVENT)(a1 + 1328), 0, 0);
  }
  else
  {
    v6 = 0;
  }
  if ( !a2 )
  {
    return 0;
  }
  v7 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v7 <= 1;
  v8 = v7 - 1;
  if ( !v4 )
  {
    return 0;
  }
  if ( v8 )
  {
    __fastfail(0xEu);
  }
  return v6;
}
