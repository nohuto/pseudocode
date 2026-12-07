/*
 * XREFs of MiReadVadFlags2
 * Callers:
 *     MiCopyToCfgBitMap
 *     MiDeleteVad
 *     MiFillMapFileInfo
 *     MiHandleInsertedImageVad
 *     MiImageVadHotPatchEligible
 *     MiMapAllImageScpPages
 *     MiProcessPatchImageCfg
 *     MiQueryImageInfo
 *     MiSectionProtectGetCharges
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MiUnmapViewOfSectionPrepare
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmSecureVirtualMemoryAgainstWrites
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReadVadFlags2(__int64 a1)
{
  return *(unsigned int *)(a1 + 72);
}
