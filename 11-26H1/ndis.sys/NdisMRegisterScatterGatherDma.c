/*
 * XREFs of NdisMRegisterScatterGatherDma
 * Callers:
 *     <none>
 * Callees:
 *     ndisRegisterScatterGatherDmaForGenericObject
 *     ndisRegisterScatterGatherDmaForMiniport
 *     ndisValidateSGDmaDescription
 *     WPP_RECORDER_SF_qDDD
 *     WPP_RECORDER_SF_qdq
 */

NDIS_STATUS __stdcall NdisMRegisterScatterGatherDma(
        NDIS_HANDLE MiniportAdapterHandle,
        PNDIS_SG_DMA_DESCRIPTION DmaDescription,
        PNDIS_HANDLE NdisMiniportDmaHandle)
{
  __int64 v6; // rdx
  NDIS_STATUS v7; // ebx
  NDIS_STATUS v8; // eax
  int MessageGuid; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDDD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)DmaDescription,
      (__int64)NdisMiniportDmaHandle,
      DmaDescription->Header.Revision,
      MessageGuid);
  }
  *NdisMiniportDmaHandle = 0LL;
  v7 = ndisValidateSGDmaDescription(MiniportAdapterHandle, (ULONG_PTR)DmaDescription);
  if ( !v7 )
  {
    if ( *(_BYTE *)MiniportAdapterHandle == 1 )
    {
      v8 = ndisRegisterScatterGatherDmaForGenericObject(
             (__int64)MiniportAdapterHandle,
             (__int64)DmaDescription,
             NdisMiniportDmaHandle);
    }
    else
    {
      if ( *(_BYTE *)MiniportAdapterHandle != 17 )
      {
        v7 = -1073741811;
        goto LABEL_10;
      }
      v8 = ndisRegisterScatterGatherDmaForMiniport(
             (struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle,
             (__int64)DmaDescription,
             (_NDIS_SG_DMA_BLOCK **)NdisMiniportDmaHandle);
    }
    v7 = v8;
  }
LABEL_10:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdq(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      1u,
      0x2Cu,
      (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
      MiniportAdapterHandle,
      v7,
      *NdisMiniportDmaHandle);
  }
  return v7;
}
