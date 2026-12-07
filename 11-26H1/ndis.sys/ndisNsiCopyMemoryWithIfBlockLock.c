/*
 * XREFs of ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 * Callers:
 *     ?ndisNsiCopyWithLockScope@@YAXW4LockScope@@PEAU_NDIS_IF_BLOCK@@PEAE2K@Z
 *     ndisNsiGetInterfaceRodEnumObject
 * Callees:
 *     ?IFBLOCK_DEREFERENCE_MINIPORT_LINK@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     memmove
 *     NdisReferenceWithTag
 */

void __fastcall ndisNsiCopyMemoryWithIfBlockLock(
        struct _NDIS_IF_BLOCK *a1,
        unsigned __int8 *a2,
        unsigned __int8 *Src,
        size_t Size)
{
  size_t v5; // r12
  KIRQL v8; // si
  _NDIS_MINIPORT_BLOCK *Miniport; // rbp
  KIRQL v10; // al
  KIRQL v11; // di
  KIRQL v12; // di

  v5 = (unsigned int)Size;
  v8 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  if ( a1->MiniportAvailable )
  {
    Miniport = a1->Miniport;
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)a1->MpRefCountTracker, 2u);
    ++a1->MiniportLinkReference;
    KeReleaseSpinLock(&SpinLock, v8);
    if ( Miniport )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(&Miniport->Lock);
      Miniport->MiniportThread = KeGetCurrentThread();
      v11 = v10;
      memmove(a2, Src, (unsigned int)v5);
      Miniport->MiniportThread = 0LL;
      KeReleaseSpinLock(&Miniport->Lock, v11);
      v12 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
      IFBLOCK_DEREFERENCE_MINIPORT_LINK(a1, 2u);
      KeReleaseSpinLock(&SpinLock, v12);
    }
  }
  else
  {
    memmove(a2, Src, v5);
    KeReleaseSpinLock(&SpinLock, v8);
  }
}
