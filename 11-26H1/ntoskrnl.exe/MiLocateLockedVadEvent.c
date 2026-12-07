/*
 * XREFs of MiLocateLockedVadEvent
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiApplyImageHotPatchRequest
 *     MiCaptureWriteWatchDirtyBit
 *     MiCloneAncillaryVadInfo
 *     MiCloneWriteWatch
 *     MiCommitVadPreparePacket
 *     MiCopyLargeVad
 *     MiCreateFixupVad
 *     MiCreateUserPhysicalViewCharges
 *     MiDeleteVad
 *     MiFillMapFileInfo
 *     MiFreeToSubAllocatedRegion
 *     MiFreeVadRange
 *     MiFreeVirtualMemory
 *     MiGetAweVadPageSize
 *     MiGetAweVadPartition
 *     MiGetReadyInPageBlock
 *     MiInitializePartialVad
 *     MiInsertPhysicalPteMapping
 *     MiInsertVad
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMarkMdlComplete
 *     MiMarkPrivateImageCfgBits
 *     MiMoveDirtyBitsToPfns
 *     MiPrepareWriteWatchPacket
 *     MiQueryImageInfo
 *     MiQueryMemoryRegionInfo
 *     MiQueryVadForVaAttributes
 *     MiSelectImageMapAddress
 *     MiUnmapViewOfSectionPrepare
 *     MiWsleFlush
 *     MmEnumerateAddressSpaceAndReferenceImages
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiLocateLockedVadEvent(__int64 a1, unsigned __int16 a2)
{
  unsigned __int64 result; // rax

  for ( result = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL; result; result = *(_QWORD *)result )
  {
    if ( (*(_WORD *)(result + 8) & a2) != 0 )
    {
      break;
    }
  }
  return result;
}
