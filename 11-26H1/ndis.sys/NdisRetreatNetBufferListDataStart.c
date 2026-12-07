/*
 * XREFs of NdisRetreatNetBufferListDataStart
 * Callers:
 *     NdisAllocateReassembledNetBufferList
 * Callees:
 *     _guard_dispatch_icall
 *     NdisAdvanceNetBufferDataStart
 *     WPP_RECORDER_SF_
 */

NDIS_STATUS __stdcall NdisRetreatNetBufferListDataStart(
        PNET_BUFFER_LIST NetBufferList,
        ULONG DataOffsetDelta,
        ULONG DataBackFill,
        NET_BUFFER_ALLOCATE_MDL_HANDLER AllocateMdlHandler,
        NET_BUFFER_FREE_MDL_HANDLER FreeMdlHandler)
{
  NDIS_STATUS i; // edi
  _NET_BUFFER *FirstNetBuffer; // rbx
  MDL *(__fastcall *v10)(ULONG *); // rbp
  void (__stdcall *v11)(PMDL); // r14
  unsigned int DataOffset; // ecx
  unsigned int v13; // ecx
  _MDL *MdlChain; // rdx
  ULONG ByteCount; // eax
  MDL *(__fastcall *v17)(ULONG *); // rax
  _MDL **v18; // rax
  ULONG v19; // eax
  _NET_BUFFER *Alignment; // r15

  i = 0;
  if ( (FreeMdlHandler == 0LL) == (AllocateMdlHandler == 0LL) )
  {
    FirstNetBuffer = NetBufferList->FirstNetBuffer;
    v10 = ndisAllocateMdlInternal;
    v11 = (void (__stdcall *)(PMDL))ndisFreeMdlInternal;
    if ( AllocateMdlHandler )
    {
      v10 = (MDL *(__fastcall *)(ULONG *))AllocateMdlHandler;
      v11 = FreeMdlHandler;
    }
    while ( FirstNetBuffer )
    {
      DataOffset = FirstNetBuffer->DataOffset;
      LODWORD(FreeMdlHandler) = 0;
      if ( DataOffset < DataOffsetDelta )
      {
        LODWORD(FreeMdlHandler) = DataBackFill + DataOffsetDelta - DataOffset;
        v17 = v10;
        if ( !v10 )
        {
          v17 = ndisAllocateMdlInternal;
        }
        v18 = (_MDL **)v17((ULONG *)&FreeMdlHandler);
        MdlChain = (_MDL *)v18;
        if ( !v18 )
        {
          Alignment = NetBufferList->FirstNetBuffer;
          for ( i = -1073741670; Alignment != FirstNetBuffer; Alignment = (_NET_BUFFER *)Alignment->Link.Alignment )
          {
            NdisAdvanceNetBufferDataStart(Alignment, DataOffsetDelta, 1u, v11);
          }
          return i;
        }
        *v18 = FirstNetBuffer->MdlChain;
        v19 = (_DWORD)FreeMdlHandler - DataOffsetDelta;
        FirstNetBuffer->MdlChain = MdlChain;
        FirstNetBuffer->DataOffset += v19;
        FirstNetBuffer->DataLength += DataOffsetDelta;
        v13 = FirstNetBuffer->DataOffset;
      }
      else
      {
        FirstNetBuffer->DataLength += DataOffsetDelta;
        v13 = DataOffset - DataOffsetDelta;
        MdlChain = FirstNetBuffer->MdlChain;
        for ( FirstNetBuffer->DataOffset = v13; MdlChain; v13 -= ByteCount )
        {
          ByteCount = MdlChain->ByteCount;
          if ( v13 < ByteCount )
          {
            break;
          }
          MdlChain = MdlChain->Next;
        }
      }
      FirstNetBuffer->Link.Region = (unsigned __int64)MdlChain;
      i = 0;
      FirstNetBuffer->CurrentMdlOffset = v13;
      FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    }
    return i;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0xAu,
        (LPGUID)&WPP_815c5b72200d33c5216d4fda710d2065_Traceguids);
    }
    return -1073741811;
  }
}
