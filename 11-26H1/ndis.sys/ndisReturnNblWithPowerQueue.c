/*
 * XREFs of ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NdisLastNblInNblChain@@YAPEAU_NET_BUFFER_LIST@@PEAU1@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisReturnNblWithPowerQueue(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3)
{
  char v3; // r14
  int v4; // r12d
  KIRQL v8; // r15
  unsigned __int64 *p_PowerStateLock; // rcx
  char v10; // si
  _DEVICE_POWER_STATE DriverPowerState; // ecx
  unsigned __int64 *v12; // rcx
  unsigned __int64 *v13; // rcx
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rsi
  unsigned int Flags; // edi
  KIRQL v16; // al
  KIRQL v17; // bp
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  struct _NET_BUFFER_LIST *i; // rax
  bool busy; // al
  KIRQL v21; // al

  v3 = 0;
  v4 = 0;
  if ( !a1->SelectiveSuspend )
  {
LABEL_2:
    if ( (a1->InfoFlags & 0x80000000) == 0 || !ndisNoPauseOnSuspend )
    {
      a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
      goto LABEL_13;
    }
    v8 = 0;
    p_PowerStateLock = &a1->PowerStateLock;
    if ( (a3 & 1) != 0 )
    {
      v10 = 1;
      KeAcquireSpinLockAtDpcLevel(p_PowerStateLock);
    }
    else
    {
      v10 = 0;
      v8 = KeAcquireSpinLockRaiseToDpc(p_PowerStateLock);
    }
    DriverPowerState = a1->DriverPowerState;
    if ( DriverPowerState != PowerDeviceD1 && (unsigned int)(DriverPowerState - 3) > 1
      || a1->SurpriseRemoveFlushedRcvReturnQueue )
    {
      ++a1->PendingReturnNBLCount;
      v12 = &a1->PowerStateLock;
      if ( v10 )
      {
        KeReleaseSpinLockFromDpcLevel(v12);
      }
      else
      {
        KeReleaseSpinLock(v12, v8);
      }
      a1->DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler(a1->MiniportAdapterContext, a2, a3);
      v13 = &a1->PowerStateLock;
      if ( !v10 )
      {
        v21 = KeAcquireSpinLockRaiseToDpc(v13);
        --a1->PendingReturnNBLCount;
        KeReleaseSpinLock(&a1->PowerStateLock, v21);
        goto LABEL_13;
      }
      KeAcquireSpinLockAtDpcLevel(v13);
      --a1->PendingReturnNBLCount;
    }
    else
    {
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(a2, 0LL, (unsigned __int64)a1->LowPowerRcvReturnNblTracker, 1u, 1u);
      }
      NdisLastNblInNblChain(a2)->Link.Alignment = (unsigned __int64)a1->LowPowerRcvReturnNbls;
      a1->LowPowerRcvReturnNbls = a2;
      if ( !v10 )
      {
        KeReleaseSpinLock(&a1->PowerStateLock, v8);
LABEL_13:
        if ( v3 )
        {
          SelectiveSuspend = a1->SelectiveSuspend;
          Flags = a1->Flags;
          v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
          *((_DWORD *)SelectiveSuspend + 144) -= v4;
          v17 = v16;
          if ( (Flags & 0x80u) != 0
            && !*((_DWORD *)SelectiveSuspend + 128)
            && !*((_DWORD *)SelectiveSuspend + 129)
            && !*((_DWORD *)SelectiveSuspend + 132)
            && !*((_DWORD *)SelectiveSuspend + 133)
            && !*((_DWORD *)SelectiveSuspend + 130)
            && !*((_DWORD *)SelectiveSuspend + 131)
            && !*((_DWORD *)SelectiveSuspend + 144)
            && !*((_DWORD *)SelectiveSuspend + 127) )
          {
            CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
            CxBlockFromMiniport->Chars.EvtCxPowerDereference(a1->MiniportAdapterContext);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v17);
        }
        return;
      }
    }
    KeReleaseSpinLockFromDpcLevel(&a1->PowerStateLock);
    goto LABEL_13;
  }
  for ( i = a2; i; ++v4 )
  {
    i = (struct _NET_BUFFER_LIST *)i->Link.Alignment;
  }
  if ( (a1->Flags & 0x80u) == 0 )
  {
    busy = ndisWdmSetBusyAsync((__int64)a1, v4, 0x36u, (__int64)a2, 0);
  }
  else
  {
    busy = ndisWdfSetBusyAsync((__int64)a1, v4, 0x36u, (__int64)a2, 0);
  }
  if ( busy )
  {
    v3 = 1;
    goto LABEL_2;
  }
}
