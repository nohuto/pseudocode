/*
 * XREFs of ?ndisCleanupUserOpenContext@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 * Callers:
 *     ?ndisCloseHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@_N@Z
 *     ?ndisMiniportRevokeOpenHandles@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisCleanupUserOpenContext(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_USER_OPEN_CONTEXT *a2)
{
  KIRQL v4; // al
  KIRQL v5; // al
  struct _KTHREAD *CurrentThread; // rcx
  KIRQL v7; // r8
  __int64 v8; // rdx
  struct _NDIS_USER_OPEN_CONTEXT **v9; // rax
  void (__fastcall **BusInterface)(_QWORD); // rcx

  v4 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  if ( *((_BYTE *)a2 + 24) )
  {
    --a1->NumAdminOpens;
  }
  else
  {
    --a1->NumUserOpens;
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v4);
  if ( (a1->Flags & 0x80u) != 0 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a2 + 11);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v5 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  CurrentThread = KeGetCurrentThread();
  v7 = v5;
  --a1->UserModeOpenReferences;
  a1->MiniportThread = CurrentThread;
  if ( (a1->Flags & 0x80u) != 0 )
  {
    v8 = *((_QWORD *)a2 + 9);
    if ( *(struct _NDIS_USER_OPEN_CONTEXT **)(v8 + 8) != (struct _NDIS_USER_OPEN_CONTEXT *)((char *)a2 + 72)
      || (v9 = (struct _NDIS_USER_OPEN_CONTEXT **)*((_QWORD *)a2 + 10),
          *v9 != (struct _NDIS_USER_OPEN_CONTEXT *)((char *)a2 + 72)) )
    {
      __fastfail(3u);
    }
    *v9 = (struct _NDIS_USER_OPEN_CONTEXT *)v8;
    *(_QWORD *)(v8 + 8) = v9;
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v7);
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  ndisDereferenceMiniport(a1, 0x56u);
  if ( (a1->PnPFlags & 0x2000) != 0 )
  {
    BusInterface = (void (__fastcall **)(_QWORD))a1->BusInterface;
    if ( BusInterface )
    {
      BusInterface[5](BusInterface[1]);
    }
  }
}
