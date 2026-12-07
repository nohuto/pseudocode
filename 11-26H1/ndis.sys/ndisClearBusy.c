/*
 * XREFs of ?ndisClearBusy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@@Z
 * Callers:
 *     ?ndisDevicePnPEventNotifyMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisFDevicePnPEventNotifyInternal@@YAXPEAX@Z
 *     ?ndisMCancelSendNetBufferListsOnMiniport@@YAXPEAX0@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMPauseMiniportInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMpHookRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRawDirectOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRawOidRequestComplete@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_OID_REQUEST@@H@Z
 *     ?ndisMRestartMiniportInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RESTART_ATTRIBUTES@@@Z
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ndisDoCancelDirectOidRequest
 *     NdisMResetComplete
 * Callees:
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisClearBusy(struct _NDIS_MINIPORT_BLOCK *a1, int a2, int a3)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  int v7; // edi
  KIRQL v8; // si
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax

  SelectiveSuspend = a1->SelectiveSuspend;
  v7 = a1->Flags & 0x80;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  if ( a3 == 52 )
  {
    *((_DWORD *)SelectiveSuspend + 130) -= a2;
  }
  else if ( a3 == 54 )
  {
    *((_DWORD *)SelectiveSuspend + 144) -= a2;
  }
  else
  {
    switch ( a3 )
    {
      case '!':
        *((_DWORD *)SelectiveSuspend + 128) &= ~1u;
        break;
      case '"':
        *((_DWORD *)SelectiveSuspend + 128) &= ~2u;
        break;
      case '#':
        *((_DWORD *)SelectiveSuspend + 128) &= ~4u;
        break;
      case '$':
        *((_DWORD *)SelectiveSuspend + 128) &= ~8u;
        break;
      case '%':
        --*((_DWORD *)SelectiveSuspend + 129);
        break;
      case '1':
        *((_DWORD *)SelectiveSuspend + 128) &= ~0x10u;
        break;
      case '2':
        *((_DWORD *)SelectiveSuspend + 132) -= a2;
        break;
      case '3':
        *((_DWORD *)SelectiveSuspend + 133) -= a2;
        break;
      case '5':
        *((_DWORD *)SelectiveSuspend + 131) -= a2;
        break;
      default:
        break;
    }
  }
  if ( v7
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
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v8);
}
