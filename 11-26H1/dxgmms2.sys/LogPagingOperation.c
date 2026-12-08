/*
 * XREFs of LogPagingOperation
 * Callers:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 * Callees:
 *     McTemplateK0pptpqqx_EtwWriteTransfer
 *     McTemplateK0pptpqqxq_EtwWriteTransfer
 *     McTemplateK0pptpqxpx_EtwWriteTransfer
 *     McTemplateK0pptpqxpxx_EtwWriteTransfer
 *     McTemplateK0pptpqxq_EtwWriteTransfer
 *     McTemplateK0pptpqxqqppqqxxpqxp_EtwWriteTransfer
 *     McTemplateK0pptpqxqxqxq_EtwWriteTransfer
 *     McTemplateK0pptpqxqxqxqqq_EtwWriteTransfer
 *     McTemplateK0pptpqxxqt_EtwWriteTransfer
 *     McTemplateK0pptpqxxt_EtwWriteTransfer
 *     McTemplateK0pptpxqqx_EtwWriteTransfer
 *     McTemplateK0pptpxx_EtwWriteTransfer
 *     McTemplateK0pptpxxpq_EtwWriteTransfer
 *     McTemplateK0pptpxxqqxx_EtwWriteTransfer
 *     McTemplateK0pptpxxqqxxxqqxxx_EtwWriteTransfer
 *     McTemplateK0pptqx_EtwWriteTransfer
 */

void __fastcall LogPagingOperation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _DXGKARG_BUILDPAGINGBUFFER *a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        _DWORD *a7)
{
  const EVENT_DESCRIPTOR *v8; // rdx
  ULONG LowPart; // eax
  DXGK_PAGETABLEUPDATEMODE UpdateMode; // ebx
  __int64 FillPattern; // rdx
  SIZE_T TransferSize; // r8
  SIZE_T v13; // rdx
  ULONG v14; // [rsp+50h] [rbp-78h]
  int v15; // [rsp+58h] [rbp-70h]

  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    switch ( a4->Operation )
    {
      case DXGK_OPERATION_TRANSFER:
        McTemplateK0pptpqxqxqxq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Transfer.TransferOffset,
          a4->Transfer.TransferSize,
          a4->Transfer.Source.SegmentId,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          a4->Transfer.Destination.SegmentId,
          a4->Transfer.Destination.SegmentAddress.QuadPart,
          a4->Transfer.Flags.Value);
        break;
      case DXGK_OPERATION_FILL:
        McTemplateK0pptpxqqx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Fill.FillSize,
          a4->Fill.FillPattern,
          a4->Transfer.Source.SegmentId,
          a4->Transfer.Source.SegmentAddress.QuadPart);
        break;
      case DXGK_OPERATION_DISCARD_CONTENT:
        McTemplateK0pptpqqx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Transfer.TransferOffset,
          a4->DiscardContent.SegmentId,
          a4->Transfer.TransferSize);
        break;
      case DXGK_OPERATION_READ_PHYSICAL:
        McTemplateK0pptqx_EtwWriteTransfer(
          a5,
          &EventPagingOpReadPhysical,
          a3,
          a1,
          a2,
          a5,
          a4->ReadPhysical.SegmentId,
          a4->Fill.FillSize);
        break;
      case DXGK_OPERATION_WRITE_PHYSICAL:
        McTemplateK0pptqx_EtwWriteTransfer(
          a5,
          &EventPagingOpWritePhysical,
          a3,
          a1,
          a2,
          a5,
          a4->ReadPhysical.SegmentId,
          a4->Fill.FillSize);
        break;
      case DXGK_OPERATION_MAP_APERTURE_SEGMENT:
        v8 = (const EVENT_DESCRIPTOR *)&EventPagingOpMapApertureSegment;
        v15 = a6;
        LowPart = a4->Transfer.Destination.SegmentAddress.LowPart;
        goto LABEL_30;
      case DXGK_OPERATION_UNMAP_APERTURE_SEGMENT:
        McTemplateK0pptpqxxt_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Fill.FillPattern,
          a4->MapApertureSegment.OffsetInPages,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          a6);
        break;
      case DXGK_OPERATION_SPECIAL_LOCK_TRANSFER:
        McTemplateK0pptpqxqxqxqqq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Transfer.TransferOffset,
          a4->Transfer.TransferSize,
          a4->Transfer.Source.SegmentId,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          a4->Transfer.Destination.SegmentId,
          a4->Transfer.Destination.SegmentAddress.QuadPart,
          a4->Transfer.Flags.Value,
          a4->Transfer.MdlOffset,
          a4->SpecialLockTransfer.SwizzlingRangeData);
        break;
      case DXGK_OPERATION_VIRTUAL_TRANSFER:
        McTemplateK0pptpxxqqxxxqqxxx_EtwWriteTransfer(
          (__int64)a7,
          a5,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Fill.FillSize,
          a4->Transfer.TransferSize,
          *a7,
          a7[1],
          a4->MapApertureSegment.OffsetInPages,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          a4->UnmapApertureSegment.DummyPage.QuadPart,
          a4->Transfer.Destination.SegmentAddress.LowPart,
          a4->Transfer.Destination.SegmentAddress.HighPart,
          a4->TransferVirtual.DestinationPageTable,
          *((_QWORD *)a7 + 1),
          *((_QWORD *)a7 + 2));
        break;
      case DXGK_OPERATION_VIRTUAL_FILL:
        McTemplateK0pptpxxqqxx_EtwWriteTransfer(
          (__int64)a7,
          a5,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Fill.FillSize,
          a4->Transfer.TransferSize,
          a4->Transfer.Source.SegmentId,
          *a7,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          *((_QWORD *)a7 + 1));
        break;
      case DXGK_OPERATION_INIT_CONTEXT_RESOURCE:
        McTemplateK0pptpqxpx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Transfer.TransferOffset,
          a4->Transfer.TransferSize,
          a4->MapApertureSegment.OffsetInPages,
          a4->Transfer.Source.SegmentAddress.QuadPart);
        break;
      case DXGK_OPERATION_UPDATE_PAGE_TABLE:
        UpdateMode = a4->UpdatePageTable.UpdateMode;
        FillPattern = 0LL;
        if ( (unsigned int)UpdateMode < DXGK_PAGETABLEUPDATE_GPU_PHYSICAL )
        {
          TransferSize = a4->Transfer.TransferSize;
        }
        else if ( UpdateMode == DXGK_PAGETABLEUPDATE_GPU_PHYSICAL )
        {
          TransferSize = a4->MapApertureSegment.OffsetInPages;
          FillPattern = a4->Fill.FillPattern;
        }
        else
        {
          TransferSize = 0LL;
        }
        McTemplateK0pptpqxqqppqqxxpqxp_EtwWriteTransfer(
          a5,
          FillPattern,
          TransferSize,
          a1,
          a2,
          a5,
          a4->Fill.FillSize,
          a4->ReadPhysical.SegmentId,
          TransferSize,
          FillPattern,
          a4->UnmapApertureSegment.DummyPage.HighPart,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          (char)a4->UpdatePageTable.pPageTableEntries64KB,
          a4->Transfer.Destination.SegmentId,
          a4->Transfer.Destination.SegmentAddress.HighPart,
          a4->TransferVirtual.DestinationPageTable,
          a4->UpdatePageTable.AllocationOffsetInBytes,
          (char)a4->UpdatePageTable.hProcess,
          UpdateMode,
          a4->UpdatePageTable.FirstPteVirtualAddress,
          (char)a7);
        break;
      case DXGK_OPERATION_FLUSH_TLB:
        McTemplateK0pptpqxpxx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->ReadPhysical.SegmentId,
          a4->Fill.FillSize,
          a4->Transfer.TransferSize,
          a4->MapApertureSegment.OffsetInPages,
          a4->Transfer.Source.SegmentAddress.QuadPart);
        break;
      case DXGK_OPERATION_UPDATE_CONTEXT_ALLOCATION:
        McTemplateK0pptpxxpq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->UpdateContextAllocation.ContextAllocation,
          a4->Fill.FillSize,
          a4->Transfer.TransferSize,
          a4->Transfer.Source.SegmentId);
        break;
      case DXGK_OPERATION_NOTIFY_RESIDENCY:
        McTemplateK0pptpqxq_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Transfer.TransferOffset,
          a4->Transfer.TransferSize,
          a4->Transfer.Source.SegmentId);
        break;
      case DXGK_OPERATION_SIGNAL_MONITORED_FENCE:
        McTemplateK0pptpxx_EtwWriteTransfer(
          a5,
          a2,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->UpdateContextAllocation.ContextAllocation,
          a4->Fill.FillSize);
        break;
      case DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_FILL:
        v8 = (const EVENT_DESCRIPTOR *)&EventPagingOpMapApertureSegment2;
        v15 = a6;
        LowPart = a4->Transfer.Flags.Value;
LABEL_30:
        McTemplateK0pptpqxxqt_EtwWriteTransfer(
          a5,
          v8,
          a3,
          a1,
          a2,
          a5,
          a3,
          a4->Fill.FillPattern,
          a4->MapApertureSegment.OffsetInPages,
          a4->Transfer.Source.SegmentAddress.QuadPart,
          LowPart,
          v15);
        break;
      case DXGK_OPERATION_SIGNAL_MONITORED_FENCE|DXGK_OPERATION_MAP_APERTURE_SEGMENT:
        if ( g_Feature_IntelligentCarveout )
        {
          if ( (a4->DiscardContent.SegmentId & 1) != 0 )
          {
            v13 = a4->Transfer.TransferSize;
          }
          else
          {
            v13 = 0LL;
          }
          v14 = a4->Transfer.Source.SegmentAddress.LowPart;
          McTemplateK0pptpqqxq_EtwWriteTransfer(
            a5,
            v13,
            v14,
            a1,
            a2,
            a5,
            a3,
            a4->Transfer.Source.SegmentId,
            LOWORD(a4->Reserved.Reserved[7]),
            v13,
            v14);
        }
        break;
      default:
        return;
    }
  }
}
