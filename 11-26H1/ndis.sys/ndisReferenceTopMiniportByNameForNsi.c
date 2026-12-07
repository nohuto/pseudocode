/*
 * XREFs of ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     memcmp
 *     NdisReferenceWithTag
 */

struct _NDIS_MINIPORT_BLOCK *__fastcall ndisReferenceTopMiniportByNameForNsi(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        __int64 a3,
        char a4,
        enum _NDIS_NSI_REFTAG a5,
        enum _NDIS_MP_REFTAG a6)
{
  struct _NDIS_MINIPORT_BLOCK *v6; // rbx
  unsigned int v7; // r12d
  struct _NDIS_MINIPORT_BLOCK *v8; // r13
  unsigned int v10; // r14d
  KIRQL v11; // al
  struct _NDIS_M_DRIVER_BLOCK *v12; // rsi
  KIRQL v13; // bp
  KSPIN_LOCK *p_SpinLock; // rdi
  KIRQL v15; // bl
  unsigned __int16 ReferenceCount; // ax
  struct _NDIS_REFCOUNT_BLOCK *RefCountTracker; // rcx
  KIRQL v18; // al
  _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  KIRQL v20; // bp
  struct _NDIS_MINIPORT_BLOCK *v21; // rdi
  _NDIS_BIND_PATHS *BindPaths; // rdx
  KIRQL v23; // al
  struct _NDIS_M_DRIVER_BLOCK *NextDriver; // rbx
  _NDIS_BIND_PATHS *v26; // rcx
  unsigned int *p_Number; // rax
  struct _NDIS_MINIPORT_BLOCK *v28; // [rsp+60h] [rbp+8h]
  KIRQL v29; // [rsp+70h] [rbp+18h]

  v6 = 0LL;
  v28 = 0LL;
  v7 = ~a2 & 0x80200020;
  v8 = 0LL;
  v10 = 1;
  if ( !a1->BindPaths )
  {
    return 0LL;
  }
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v12 = ndisMiniDriverList;
  v13 = v11;
  if ( !ndisMiniDriverList )
  {
    goto LABEL_14;
  }
  do
  {
    p_SpinLock = &v12->Ref.SpinLock;
    v15 = KeAcquireSpinLockRaiseToDpc(&v12->Ref.SpinLock);
    if ( v12->Ref.Closing )
    {
      goto LABEL_26;
    }
    ReferenceCount = v12->Ref.ReferenceCount;
    if ( ReferenceCount >= 0xFFEBu )
    {
      ndisRefCountReferenceCountOverflow = 1;
LABEL_26:
      KeReleaseSpinLock(&v12->Ref.SpinLock, v15);
      NextDriver = v12->NextDriver;
      goto LABEL_12;
    }
    RefCountTracker = (struct _NDIS_REFCOUNT_BLOCK *)v12->Ref.RefCountTracker;
    v12->Ref.ReferenceCount = ReferenceCount + 1;
    NdisReferenceWithTag(RefCountTracker, 8u);
    KeReleaseSpinLock(&v12->Ref.SpinLock, v15);
    KeReleaseSpinLock(&ndisMiniDriverListLock, v13);
    v18 = KeAcquireSpinLockRaiseToDpc(&v12->Ref.SpinLock);
    MiniportQueue = v12->MiniportQueue;
    v20 = v18;
    v29 = v18;
    if ( MiniportQueue )
    {
      v21 = v28;
      do
      {
        BindPaths = MiniportQueue->BindPaths;
        if ( BindPaths )
        {
          if ( BindPaths->Number >= v10 )
          {
            v26 = a1->BindPaths;
            if ( v26->Paths[0].Length == BindPaths->Paths[0].Length
              && !memcmp(v26->Paths[0].Buffer, BindPaths->Paths[0].Buffer, v26->Paths[0].Length) )
            {
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportQueue);
              if ( (MiniportQueue->Flags & v7) == 0
                && (MiniportQueue->PnPFlags & 0x1084110) == 0
                && MiniportQueue->PnPDeviceState == NdisPnPDeviceStarted
                && (MiniportQueue->CurrentDevicePowerState == PowerDeviceD0 || a4) )
              {
                if ( (unsigned __int8)ndisReferenceMiniport(MiniportQueue, a6) )
                {
                  v8 = v21;
                  NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)MiniportQueue->NsiRefCountTracker, a5);
                  p_Number = &MiniportQueue->BindPaths->Number;
                  v21 = MiniportQueue;
                  ++MiniportQueue->NsiOpenReferences;
                  v10 = *p_Number;
                }
              }
              MiniportQueue->MiniportThread = 0LL;
              KeReleaseSpinLockFromDpcLevel(&MiniportQueue->Lock);
              if ( v8 )
              {
                ndisDereferenceMiniportForNsi(v8, a5, a6);
                v8 = 0LL;
              }
            }
          }
        }
        MiniportQueue = MiniportQueue->NextMiniport;
      }
      while ( MiniportQueue );
      v20 = v29;
      v28 = v21;
      p_SpinLock = &v12->Ref.SpinLock;
    }
    KeReleaseSpinLock(p_SpinLock, v20);
    v23 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    NextDriver = v12->NextDriver;
    v13 = v23;
    ndisDereferenceDriver(v12, 1, 8u);
LABEL_12:
    v12 = NextDriver;
  }
  while ( NextDriver );
  v6 = v28;
LABEL_14:
  KeReleaseSpinLock(&ndisMiniDriverListLock, v13);
  return v6;
}
