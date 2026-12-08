/*
 * XREFs of IopCheckStackForTransactionSupport
 * Callers:
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     IopRetrieveTransactionParameters
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall IopCheckStackForTransactionSupport(PDEVICE_OBJECT a1)
{
  PDEVICE_OBJECT v1; // rbx
  KIRQL v3; // dl

  v1 = a1;
  if ( (a1->Flags & 0x40000) == 0 )
  {
    v3 = KeAcquireQueuedSpinLock(0xAuLL);
    do
    {
      if ( (v1->Flags & 0x40000) != 0 )
      {
        break;
      }
      v1 = (PDEVICE_OBJECT)v1->DeviceObjectExtension;
      if ( !v1 )
      {
        break;
      }
      v1 = *(PDEVICE_OBJECT *)&v1->Flags;
    }
    while ( v1 );
    KeReleaseQueuedSpinLock(0xAuLL, v3);
  }
  return (__int64)v1;
}
