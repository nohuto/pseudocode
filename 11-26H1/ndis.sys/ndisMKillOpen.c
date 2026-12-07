/*
 * XREFs of ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     NdisCloseAdapter
 * Callees:
 *     ?EthDeleteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMRestoreFilterSettings@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@E@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?nullDeleteFilterOpenAdapter@@YAXPEAU_X_FILTER@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMKillOpen(struct _NDIS_OPEN_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // rbx
  KIRQL v3; // r14
  struct _NDIS_OPEN_BLOCK *i; // rsi
  unsigned __int64 *p_SpinLock; // rcx
  struct _X_FILTER *EthDB; // rcx

  MiniportHandle = a1->MiniportHandle;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xAu,
      (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v3 = KfRaiseIrql(2u);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportHandle);
  for ( i = MiniportHandle->OpenQueue; i; i = i->MiniportNextOpen )
  {
    if ( i == a1 )
    {
      break;
    }
  }
  MiniportHandle->MiniportThread = 0LL;
  KeReleaseSpinLockFromDpcLevel(&MiniportHandle->Lock);
  if ( i )
  {
    KeAcquireSpinLockAtDpcLevel(&a1->SpinLock);
    p_SpinLock = &a1->SpinLock;
    if ( (a1->OpenFlags & 0x8000) == 0 )
    {
      a1->OpenFlags |= 0x8000u;
      KeReleaseSpinLockFromDpcLevel(p_SpinLock);
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportHandle);
      while ( MiniportHandle->LockAcquired )
      {
        MiniportHandle->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&MiniportHandle->Lock);
        KeStallExecutionProcessor(1u);
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(MiniportHandle);
      }
      MiniportHandle->LockAcquired = 1;
      EthDB = MiniportHandle->EthDB;
      MiniportHandle->LockThread = KeGetCurrentThread();
      if ( MiniportHandle->MediaType )
      {
        nullDeleteFilterOpenAdapter(EthDB, a1);
      }
      else
      {
        EthDeleteFilterOpenAdapter(EthDB, a1);
      }
      if ( MiniportHandle->MediaType == NdisMedium802_3 && (MiniportHandle->PnPFlags & 0x4010) == 0 )
      {
        ndisMRestoreFilterSettings(MiniportHandle, a1, 0);
      }
      MiniportHandle->LockAcquired = 0;
      MiniportHandle->LockThread = 0LL;
      ndisMDereferenceOpenLocked((__int64)a1, 1u);
      p_SpinLock = &MiniportHandle->Lock;
      MiniportHandle->MiniportThread = 0LL;
    }
    KeReleaseSpinLockFromDpcLevel(p_SpinLock);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0xBu,
      (LPGUID)&WPP_91e24223ea6635c7ede0c9cfb5715ff6_Traceguids,
      a1);
  }
  KeLowerIrql(v3);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
}
