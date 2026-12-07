/*
 * XREFs of NdisInitializeReadWriteLock
 * Callers:
 *     <none>
 * Callees:
 *     memset
 */

void __stdcall NdisInitializeReadWriteLock(PNDIS_RW_LOCK Lock)
{
  memset(Lock, 0, sizeof(_NDIS_RW_LOCK));
  KeInitializeSpinLock(&Lock->SpinLock);
  if ( ndisMaxNumberOfProcessors > 0x100 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)&Lock->16);
  }
}
