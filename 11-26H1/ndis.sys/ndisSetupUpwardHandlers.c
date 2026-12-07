/*
 * XREFs of ?ndisSetupUpwardHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetupLwfMiniportHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisIsVerifierDummyHandler@@YA_NPEAX@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisSetupUpwardHandlers(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  int v3; // esi
  unsigned int StackFlags; // ecx
  _NDIS_FILTER_BLOCK *LowerFilter; // rdx
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // r8
  unsigned int v7; // eax
  int v8; // ecx
  bool v9; // r11
  _NDIS_FILTER_BLOCK *HigherFilter; // r8
  void (__fastcall *SendNetBufferListsCompleteHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rax
  bool v12; // zf
  void *FilterModuleContext; // rax
  _NDIS_OBJECT_HEADER *p_Header; // rax
  _NDIS_OBJECT_HEADER *NextIndicateReceiveNetBufferListsObject; // r8
  void **v16; // r10
  void *v17; // rax
  _NDIS_FILTER_BLOCK *LowestFilter; // rdx
  void (__fastcall *v19)(void *, _NET_BUFFER_LIST *, unsigned int); // rax
  void *v20; // rax
  _NDIS_OBJECT_HEADER *NextSendNetBufferListsCompleteObject; // rax
  _NDIS_OBJECT_HEADER *v22; // rdx
  _NDIS_OBJECT_HEADER *v23; // rax
  _NDIS_MEDIUM MediaType; // ecx
  void (__fastcall *v25)(void *, _NDIS_PACKET **, unsigned int); // rax

  HighestFilter = a1->HighestFilter;
  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x47u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
  StackFlags = HighestFilter->StackFlags;
  LowerFilter = HighestFilter->LowerFilter;
  HighestFilter->NextSendNetBufferListsCompleteHandler = a1->NoFilter.SendNetBufferListsCompleteHandler;
  HighestFilter->NextSendNetBufferListsCompleteContext = a1->NoFilter.SendNetBufferListsCompleteContext;
  HighestFilter->NextSendNetBufferListsCompleteTracker = a1->NoFilter.SendNetBufferListsCompleteTracker;
  HighestFilter->NextSendNetBufferListsCompleteObject = a1->NoFilter.SendNetBufferListsCompleteObject;
  HighestFilter->NextIndicateReceiveNetBufferListsHandler = a1->NoFilter.IndicateNetBufferListsHandler;
  HighestFilter->NextIndicateReceiveNetBufferListsContext = a1->NoFilter.IndicateNetBufferListsContext;
  HighestFilter->NextIndicateReceiveNetBufferListsTracker = a1->NoFilter.IndicateNetBufferListsTracker;
  HighestFilter->NextIndicateReceiveNetBufferListsObject = a1->NoFilter.IndicateNetBufferListsObject;
  OidRequestHandler = HighestFilter->FilterDriver->DefaultFilterCharacteristics.OidRequestHandler;
  v7 = StackFlags & 0xFFFFFFFE;
  v8 = StackFlags | 1;
  if ( !OidRequestHandler )
  {
    v8 = v7;
  }
  HighestFilter->StackFlags = v8;
  a1->ReceiveFilters = 0;
  if ( LowerFilter )
  {
    v9 = OidRequestHandler != 0LL;
    do
    {
      HigherFilter = LowerFilter->HigherFilter;
      if ( v9 || !LowerFilter->FilterDriver->DefaultFilterCharacteristics.OidRequestHandler )
      {
        LowerFilter->StackFlags &= ~1u;
      }
      else
      {
        LowerFilter->StackFlags |= 1u;
        v9 = 1;
      }
      if ( (HigherFilter->Flags & 0x8000) != 0 )
      {
        ++v3;
      }
      SendNetBufferListsCompleteHandler = HigherFilter->Characteristics.SendNetBufferListsCompleteHandler;
      if ( SendNetBufferListsCompleteHandler )
      {
        LowerFilter->NextSendNetBufferListsCompleteHandler = SendNetBufferListsCompleteHandler;
        v12 = !ndisIsVerifierDummyHandler(HigherFilter->Characteristics.SendNetBufferListsCompleteHandler);
        FilterModuleContext = HigherFilter;
        if ( v12 )
        {
          FilterModuleContext = HigherFilter->FilterModuleContext;
        }
        LowerFilter->NextSendNetBufferListsCompleteContext = FilterModuleContext;
        LowerFilter->NextSendNetBufferListsCompleteTracker = HigherFilter->NblTracker;
        p_Header = &HigherFilter->Header;
      }
      else
      {
        LowerFilter->NextSendNetBufferListsCompleteHandler = HigherFilter->NextSendNetBufferListsCompleteHandler;
        LowerFilter->NextSendNetBufferListsCompleteContext = HigherFilter->NextSendNetBufferListsCompleteContext;
        LowerFilter->NextSendNetBufferListsCompleteTracker = HigherFilter->NextSendNetBufferListsCompleteTracker;
        p_Header = HigherFilter->NextSendNetBufferListsCompleteObject;
      }
      LowerFilter->NextSendNetBufferListsCompleteObject = p_Header;
      if ( HigherFilter->Characteristics.ReceiveNetBufferListsHandler )
      {
        if ( !v3 )
        {
          ++a1->ReceiveFilters;
        }
        LowerFilter->NextIndicateReceiveNetBufferListsHandler = HigherFilter->Characteristics.ReceiveNetBufferListsHandler;
        v12 = !ndisIsVerifierDummyHandler((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))HigherFilter->Characteristics.ReceiveNetBufferListsHandler);
        v17 = NextIndicateReceiveNetBufferListsObject;
        if ( v12 )
        {
          v17 = *v16;
        }
        LowerFilter->NextIndicateReceiveNetBufferListsContext = v17;
        LowerFilter->NextIndicateReceiveNetBufferListsTracker = *(NDIS_NBL_TRACKER_HANDLE__ **)&NextIndicateReceiveNetBufferListsObject[162].Type;
      }
      else
      {
        LowerFilter->NextIndicateReceiveNetBufferListsHandler = HigherFilter->NextIndicateReceiveNetBufferListsHandler;
        LowerFilter->NextIndicateReceiveNetBufferListsContext = HigherFilter->NextIndicateReceiveNetBufferListsContext;
        LowerFilter->NextIndicateReceiveNetBufferListsTracker = HigherFilter->NextIndicateReceiveNetBufferListsTracker;
        NextIndicateReceiveNetBufferListsObject = HigherFilter->NextIndicateReceiveNetBufferListsObject;
      }
      LowerFilter->NextIndicateReceiveNetBufferListsObject = NextIndicateReceiveNetBufferListsObject;
      LowerFilter = LowerFilter->LowerFilter;
    }
    while ( LowerFilter );
  }
  LowestFilter = a1->LowestFilter;
  if ( (LowestFilter->Flags & 0x8000) != 0 )
  {
    ++v3;
  }
  v19 = LowestFilter->Characteristics.SendNetBufferListsCompleteHandler;
  if ( v19 )
  {
    a1->Next.SendNetBufferListsCompleteHandler = v19;
    v12 = !ndisIsVerifierDummyHandler(LowestFilter->Characteristics.SendNetBufferListsCompleteHandler);
    v20 = LowestFilter;
    if ( v12 )
    {
      v20 = LowestFilter->FilterModuleContext;
    }
    a1->Next.SendNetBufferListsCompleteContext = v20;
    a1->Next.SendNetBufferListsCompleteTracker = LowestFilter->NblTracker;
    NextSendNetBufferListsCompleteObject = &LowestFilter->Header;
  }
  else
  {
    a1->Next.SendNetBufferListsCompleteHandler = LowestFilter->NextSendNetBufferListsCompleteHandler;
    a1->Next.SendNetBufferListsCompleteContext = LowestFilter->NextSendNetBufferListsCompleteContext;
    a1->Next.SendNetBufferListsCompleteTracker = LowestFilter->NextSendNetBufferListsCompleteTracker;
    NextSendNetBufferListsCompleteObject = LowestFilter->NextSendNetBufferListsCompleteObject;
  }
  a1->Next.SendNetBufferListsCompleteObject = NextSendNetBufferListsCompleteObject;
  if ( LowestFilter->Characteristics.ReceiveNetBufferListsHandler )
  {
    if ( !v3 )
    {
      ++a1->ReceiveFilters;
    }
    a1->Next.IndicateNetBufferListsHandler = LowestFilter->Characteristics.ReceiveNetBufferListsHandler;
    v12 = !ndisIsVerifierDummyHandler((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))LowestFilter->Characteristics.ReceiveNetBufferListsHandler);
    v23 = v22;
    if ( v12 )
    {
      v23 = *(_NDIS_OBJECT_HEADER **)&v22[6].Type;
    }
    a1->Next.IndicateNetBufferListsContext = v23;
    a1->Next.IndicateNetBufferListsTracker = *(NDIS_NBL_TRACKER_HANDLE__ **)&v22[162].Type;
  }
  else
  {
    a1->Next.IndicateNetBufferListsHandler = LowestFilter->NextIndicateReceiveNetBufferListsHandler;
    a1->Next.IndicateNetBufferListsContext = LowestFilter->NextIndicateReceiveNetBufferListsContext;
    a1->Next.IndicateNetBufferListsTracker = LowestFilter->NextIndicateReceiveNetBufferListsTracker;
    v22 = LowestFilter->NextIndicateReceiveNetBufferListsObject;
  }
  a1->Next.IndicateNetBufferListsObject = v22;
  if ( v3 == 1 )
  {
    MediaType = a1->MediaType;
    if ( MediaType )
    {
      if ( MediaType == NdisMediumWan )
      {
        goto LABEL_46;
      }
      v25 = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMIndicatePacket;
    }
    else
    {
      v25 = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ethFilterDprIndicateReceivePacket;
    }
    a1->TopNdis5PacketIndicateHandler = v25;
  }
LABEL_46:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x48u,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1);
  }
}
