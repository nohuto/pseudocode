/*
 * XREFs of NtfsAllocateEresourcePriv
 * Callers:
 *     NtfsAddPagingIoToFcb
 *     NtfsCreateScb
 *     NtfsRemoveSupersededTarget
 *     TxfCreateTxfFcb
 * Callees:
 *     <none>
 */

_ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_140099738;
  if ( dword_140099738 )
  {
    --dword_140099738;
    PoolWithTag = (_ERESOURCE *)*((_QWORD *)qword_140099748 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (_ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 'rftN');
    ExInitializeResourceLite(PoolWithTag);
    ++dword_140099740;
  }
  return PoolWithTag;
}
