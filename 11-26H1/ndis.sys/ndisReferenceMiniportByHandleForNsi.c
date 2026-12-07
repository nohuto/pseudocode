/*
 * XREFs of ?ndisReferenceMiniportByHandleForNsi@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ndisIfGetMiniportStatistics
 *     ndisIfQuerySetMiniport
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceRefEx@@YAEPEAU_REFERENCE_EX@@EPEAW4_NDIS_REFERENCE_STATUS@@@Z
 *     NdisReferenceWithTag
 */

__int64 __fastcall ndisReferenceMiniportByHandleForNsi(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  char v4; // di
  unsigned __int8 v5; // bl
  KIRQL v8; // al
  struct _NDIS_M_DRIVER_BLOCK *v9; // rbp
  KIRQL v10; // r14
  KIRQL v11; // r14
  struct _NDIS_MINIPORT_BLOCK *i; // rax
  KIRQL v13; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // r15
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v8 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v9 = ndisMiniDriverList;
  v10 = v8;
  do
  {
    if ( !v9 )
    {
      break;
    }
    v16 = 0;
    if ( ndisReferenceRefEx(&v9->Ref.SpinLock, 7u, (enum _NDIS_REFERENCE_STATUS *)&v16) )
    {
      KeReleaseSpinLock(&ndisMiniDriverListLock, v10);
      v11 = KeAcquireSpinLockRaiseToDpc(&v9->Ref.SpinLock);
      for ( i = v9->MiniportQueue; i; i = i->NextMiniport )
      {
        if ( i == a1 )
        {
          v4 = 1;
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
          if ( (a1->Flags & 0x80200020) == 0
            && (a1->PnPFlags & 0x1084110) == 0
            && a1->PnPDeviceState == NdisPnPDeviceStarted
            && a1->CurrentDevicePowerState == PowerDeviceD0
            && (unsigned __int8)ndisReferenceMiniport(a1, a3) )
          {
            NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a1->NsiRefCountTracker, a2);
            ++a1->NsiOpenReferences;
            v5 = 1;
          }
          a1->MiniportThread = 0LL;
          KeReleaseSpinLockFromDpcLevel(&a1->Lock);
          break;
        }
      }
      KeReleaseSpinLock(&v9->Ref.SpinLock, v11);
      v13 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
      NextDriver = v9->NextDriver;
      v10 = v13;
      ndisDereferenceDriver(v9, 1, 7u);
    }
    else
    {
      NextDriver = v9->NextDriver;
    }
    v9 = NextDriver;
  }
  while ( !v4 );
  KeReleaseSpinLock(&ndisMiniDriverListLock, v10);
  return v5;
}
