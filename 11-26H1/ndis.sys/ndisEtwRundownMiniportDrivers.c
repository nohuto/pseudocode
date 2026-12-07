/*
 * XREFs of ndisEtwRundownMiniportDrivers
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     ndisEtwWriteMiniportDriverRundown
 */

void ndisEtwRundownMiniportDrivers()
{
  KIRQL v0; // al
  struct _NDIS_M_DRIVER_BLOCK *v1; // rbx
  KIRQL v2; // di
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v1 = ndisMiniDriverList;
  v2 = v0;
  while ( v1 )
  {
    v3 = 0;
    if ( ndisReferenceRefEx(&v1->Ref.SpinLock, 0xCu, (enum _NDIS_REFERENCE_STATUS *)&v3) )
    {
      KeReleaseSpinLock(&ndisMiniDriverListLock, v2);
      ndisEtwWriteMiniportDriverRundown((__int64)v1);
      v2 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      ndisDereferenceDriver(v1, 1, 0xCu);
    }
    v1 = v1->NextDriver;
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v2);
}
