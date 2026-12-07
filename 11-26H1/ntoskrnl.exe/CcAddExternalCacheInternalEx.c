/*
 * XREFs of CcAddExternalCacheInternalEx
 * Callers:
 *     CcAddExternalCacheToVolumeEx
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall CcAddExternalCacheInternalEx(__int64 a1, __int64 a2)
{
  KIRQL v4; // al
  _QWORD *v5; // rdx

  v4 = KeAcquireSpinLockRaiseToDpc(&CcExternalCacheListLock);
  v5 = *(_QWORD **)(a2 + 8);
  if ( *v5 != a2 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 40) = v5;
  *(_QWORD *)(a1 + 32) = a2;
  *v5 = a1 + 32;
  *(_QWORD *)(a2 + 8) = a1 + 32;
  if ( CcNumberOfExternalCaches + 1 <= (unsigned int)CcNumberOfExternalCaches )
  {
    KeBugCheckEx(0x34u, 0x23C3uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  ++CcNumberOfExternalCaches;
  KeReleaseSpinLock(&CcExternalCacheListLock, v4);
}
