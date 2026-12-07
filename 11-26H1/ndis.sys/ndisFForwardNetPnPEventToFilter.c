/*
 * XREFs of ?ndisFForwardNetPnPEventToFilter@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFNetPnPEventInternal@@YAXPEAX@Z
 *     ?ndisFNotifyDetach@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callees:
 *     ?ndisAllocateArmedWatchdog@@YAPEAUNDISWATCHDOG__@@PEAXK0K_K@Z
 *     ?ndisFInvokeNetPnPEvent@@_Y2PAGE@@AHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisShallowCopyNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEBU1@@Z
 *     __security_check_cookie
 *     memset
 *     NdisFNetPnPEvent
 */

NDIS_STATUS __fastcall ndisFForwardNetPnPEventToFilter(
        struct _NDIS_FILTER_BLOCK *a1,
        struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  __int64 v4; // r10
  USHORT v5; // ax
  struct NDISWATCHDOG__ *ArmedWatchdog; // rbx
  int v7; // edi
  struct _NET_PNP_EVENT_NOTIFICATION v9; // [rsp+30h] [rbp-C8h] BYREF

  memset(&v9, 0, sizeof(v9));
  if ( !a1->FilterDriver->DefaultFilterCharacteristics.NetPnPEventHandler )
  {
    return NdisFNetPnPEvent(a1, a2);
  }
  ndisShallowCopyNetPnPEvent(&v9, a2);
  if ( *(_BYTE *)(v4 + 100) > 6u || *(_BYTE *)(v4 + 100) == 6 && *(_BYTE *)(v4 + 101) >= 0x32u )
  {
    v9.Header.Revision = 2;
    v5 = 172;
  }
  else
  {
    v9.Flags |= 4u;
    v5 = 164;
    v9.Header.Revision = 1;
  }
  v9.Header.Size = v5;
  ArmedWatchdog = ndisAllocateArmedWatchdog(
                    (unsigned int *)&a1->Header.Type,
                    18,
                    *(void **)(v4 + 280),
                    ndisWatchdogPnPTimeout,
                    v9.NetPnPEvent.NetEvent);
  v7 = ndisFInvokeNetPnPEvent(a1, &v9);
  if ( ArmedWatchdog != (struct NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(ArmedWatchdog);
  }
  return v7;
}
