/*
 * XREFs of NdisFGetOptionalSwitchHandlers
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NDIS_STATUS NdisFGetOptionalSwitchHandlers(
        NDIS_HANDLE NdisFilterHandle,
        PNDIS_SWITCH_CONTEXT NdisSwitchContext,
        PNDIS_SWITCH_OPTIONAL_HANDLERS NdisSwitchHandlers)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  UCHAR Revision; // al
  bool v7; // cf

  v3 = *((_QWORD *)NdisFilterHandle + 4);
  v4 = *(_QWORD *)(v3 + 3760);
  if ( NdisSwitchHandlers->Header.Type != 0xB8 )
  {
    return -1073741811;
  }
  Revision = NdisSwitchHandlers->Header.Revision;
  if ( Revision == 2 )
  {
    if ( NdisSwitchHandlers->Header.Size < 0xF0u )
    {
      return -1073741811;
    }
  }
  else if ( Revision == 1 && NdisSwitchHandlers->Header.Size < 0x70u )
  {
    return -1073741811;
  }
  if ( !*(_QWORD *)(v4 + 904) )
  {
    return -1073741637;
  }
  *NdisSwitchContext = *(NDIS_SWITCH_CONTEXT *)(v3 + 24);
  v7 = NdisSwitchHandlers->Header.Revision < 2u;
  NdisSwitchHandlers->AllocateNetBufferListForwardingContext = *(NDIS_SWITCH_ALLOCATE_NET_BUFFER_LIST_FORWARDING_CONTEXT_HANDLER *)(v4 + 904);
  NdisSwitchHandlers->FreeNetBufferListForwardingContext = *(NDIS_SWITCH_FREE_NET_BUFFER_LIST_FORWARDING_CONTEXT_HANDLER *)(v4 + 912);
  NdisSwitchHandlers->SetNetBufferListSource = *(NDIS_SWITCH_SET_NET_BUFFER_LIST_SOURCE_HANDLER *)(v4 + 928);
  NdisSwitchHandlers->AddNetBufferListDestination = *(NDIS_SWITCH_ADD_NET_BUFFER_LIST_DESTINATION_HANDLER *)(v4 + 920);
  NdisSwitchHandlers->GrowNetBufferListDestinations = *(NDIS_SWITCH_GROW_NET_BUFFER_LIST_DESTINATIONS_HANDLER *)(v4 + 936);
  NdisSwitchHandlers->GetNetBufferListDestinations = *(NDIS_SWITCH_GET_NET_BUFFER_LIST_DESTINATIONS_HANDLER *)(v4 + 944);
  NdisSwitchHandlers->UpdateNetBufferListDestinations = *(NDIS_SWITCH_UPDATE_NET_BUFFER_LIST_DESTINATIONS_HANDLER *)(v4 + 952);
  NdisSwitchHandlers->CopyNetBufferListInfo = *(NDIS_SWITCH_COPY_NET_BUFFER_LIST_INFO_HANDLER *)(v4 + 960);
  NdisSwitchHandlers->ReferenceSwitchNic = *(NDIS_SWITCH_REFERENCE_SWITCH_NIC_HANDLER *)(v4 + 968);
  NdisSwitchHandlers->DereferenceSwitchNic = *(NDIS_SWITCH_DEREFERENCE_SWITCH_NIC_HANDLER *)(v4 + 976);
  NdisSwitchHandlers->ReferenceSwitchPort = *(NDIS_SWITCH_REFERENCE_SWITCH_PORT_HANDLER *)(v4 + 984);
  NdisSwitchHandlers->DereferenceSwitchPort = *(NDIS_SWITCH_DEREFERENCE_SWITCH_PORT_HANDLER *)(v4 + 992);
  NdisSwitchHandlers->ReportFilteredNetBufferLists = *(NDIS_SWITCH_REPORT_FILTERED_NET_BUFFER_LISTS_HANDLER *)(v4 + 1000);
  NdisSwitchHandlers->SetNetBufferListSwitchContext = *(NDIS_SWITCH_SET_NET_BUFFER_LIST_SWITCH_CONTEXT_HANDLER *)(v4 + 1008);
  NdisSwitchHandlers->GetNetBufferListSwitchContext = *(NDIS_SWITCH_GET_NET_BUFFER_LIST_SWITCH_CONTEXT_HANDLER *)(v4 + 1016);
  if ( !v7 )
  {
    NdisSwitchHandlers->SwitchPDReserved[0] = *(PVOID *)(v4 + 1024);
    NdisSwitchHandlers->SwitchPDReserved[1] = *(PVOID *)(v4 + 1032);
    NdisSwitchHandlers->SwitchPDReserved[2] = *(PVOID *)(v4 + 1040);
    NdisSwitchHandlers->SwitchPDReserved[3] = *(PVOID *)(v4 + 1048);
    NdisSwitchHandlers->SwitchPDReserved[4] = *(PVOID *)(v4 + 1056);
    NdisSwitchHandlers->SwitchPDReserved[5] = *(PVOID *)(v4 + 1064);
    NdisSwitchHandlers->SwitchPDReserved[6] = *(PVOID *)(v4 + 1072);
    NdisSwitchHandlers->SwitchPDReserved[7] = *(PVOID *)(v4 + 1080);
    NdisSwitchHandlers->SwitchPDReserved[8] = *(PVOID *)(v4 + 1088);
    NdisSwitchHandlers->SwitchPDReserved[9] = *(PVOID *)(v4 + 1096);
    NdisSwitchHandlers->SwitchPDReserved[10] = *(PVOID *)(v4 + 1104);
    NdisSwitchHandlers->SwitchPDReserved[11] = *(PVOID *)(v4 + 1112);
    NdisSwitchHandlers->SwitchPDReserved[12] = *(PVOID *)(v4 + 1120);
    NdisSwitchHandlers->SwitchPDReserved[13] = *(PVOID *)(v4 + 1128);
  }
  return 0;
}
