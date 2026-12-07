/*
 * XREFs of NdisGetRssProcessorInformation
 * Callers:
 *     ?ndisGetAdapterRssInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@EPEAH@Z
 *     ?ndisGetHardwareInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAH@Z
 * Callees:
 *     ?ndisCalculateRssProcessorCount@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetDefaultNumRssProcessors@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPopulateRssProcessorSet@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RSS_PROCESSOR_INFO@@@Z
 */

NDIS_STATUS __stdcall NdisGetRssProcessorInformation(
        NDIS_HANDLE NdisHandle,
        PNDIS_RSS_PROCESSOR_INFO RssProcessorInfo,
        PSIZE_T Size)
{
  char v3; // al
  NDIS_STATUS v4; // edi
  struct _NDIS_MINIPORT_BLOCK *v7; // rbx
  ULONG_PTR v8; // rbp
  ULONG MaxNumRssProcessors; // eax
  NDIS_STATUS result; // eax

  v3 = *(_BYTE *)NdisHandle;
  v4 = 0;
  v7 = (struct _NDIS_MINIPORT_BLOCK *)NdisHandle;
  v8 = 0LL;
  if ( *(_BYTE *)NdisHandle != 17 )
  {
    if ( v3 == 18 )
    {
      v7 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisHandle + 2);
    }
    else
    {
      if ( v3 != 5 )
      {
        v4 = -1073741811;
        goto LABEL_12;
      }
      v7 = (struct _NDIS_MINIPORT_BLOCK *)*((_QWORD *)NdisHandle + 4);
    }
  }
  v8 = 8LL * (unsigned int)ndisCalculateRssProcessorCount(v7) + 40;
  if ( *Size >= v8 )
  {
    RssProcessorInfo->Header = (NDIS_OBJECT_HEADER)2622129;
    RssProcessorInfo->PreferredNumaNode = v7->NumaNodeId;
    RssProcessorInfo->RssBaseProcessor = v7->RssBaseProcessor;
    RssProcessorInfo->RssMaxProcessor = v7->RssMaxProcessor;
    RssProcessorInfo->RssProfile = v7->RssProfile;
    MaxNumRssProcessors = v7->MaxNumRssProcessors;
    if ( !MaxNumRssProcessors )
    {
      MaxNumRssProcessors = ndisGetDefaultNumRssProcessors(v7);
    }
    RssProcessorInfo->MaxNumRssProcessors = MaxNumRssProcessors;
    ndisPopulateRssProcessorSet(v7, RssProcessorInfo);
  }
  else
  {
    v4 = -1073676266;
  }
LABEL_12:
  result = v4;
  *Size = v8;
  return result;
}
