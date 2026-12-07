/*
 * XREFs of ndisEtwRundownFilterDrivers
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ndisEtwWriteFilterDriverRundown
 */

void ndisEtwRundownFilterDrivers()
{
  KIRQL v0; // al
  _NDIS_FILTER_DRIVER_BLOCK *v1; // rbx
  KIRQL v2; // di
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
  v1 = ndisFilterDriverList;
  v2 = v0;
  while ( v1 )
  {
    v3 = 0;
    if ( ndisReferenceRefEx(&v1->Ref.SpinLock, 5u, (enum _NDIS_REFERENCE_STATUS *)&v3) )
    {
      KeReleaseSpinLock(&ndisFilterDriverListLock, v2);
      ndisEtwWriteFilterDriverRundown((__int64)v1);
      v2 = KeAcquireSpinLockRaiseToDpc(&ndisFilterDriverListLock);
      ndisDereferenceFilterDriver(v1, 1, 5u);
    }
    v1 = v1->NextFilterDriver;
  }
  KeReleaseSpinLock(&ndisFilterDriverListLock, v2);
}
