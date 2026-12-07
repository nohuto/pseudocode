/*
 * XREFs of MiVadMapsLargeImage
 * Callers:
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFillMapFileInfo
 *     MiIsVadEligibleForCommitRelease
 *     MiMarkPrivateImageCfgBits
 *     MiQueryImageInfo
 *     MiSoftFaultMappedView
 *     MiUnmapViewOfSectionPrepare
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmOutSwapWorkingSet
 *     MmProtectVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadMapsLargeImage(__int64 a1)
{
  return (*(_DWORD *)(a1 + 48) & 0x1C) == 8 && (*(_DWORD *)(a1 + 72) & 1) != 0;
}
