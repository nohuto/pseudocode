/*
 * XREFs of NtfsAllocateEresourcePriv @ 0x1400255D0
 * Callers:
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     <none>
 */

struct _ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  struct _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_140099738;
  if ( dword_140099738 )
  {
    --dword_140099738;
    PoolWithTag = (struct _ERESOURCE *)*((_QWORD *)qword_140099748 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 0x7266744Eu);
    ExInitializeResourceLite(PoolWithTag);
    ++dword_140099740;
  }
  return PoolWithTag;
}
