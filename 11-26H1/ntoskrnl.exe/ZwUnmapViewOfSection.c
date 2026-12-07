/*
 * XREFs of ZwUnmapViewOfSection
 * Callers:
 *     ApiSetLoadSchemaEx
 *     AslpFilePartialViewFree
 *     CMFReadCompressedSegment
 *     CMFSystemThreadRoutine
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 *     CmSiUnmapViewOfSection
 *     DifZwUnmapViewOfSectionWrapper
 *     EmpCacheBiosDate
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     IopIsNotNativeDriverImage
 *     PiInitializeDDB
 *     PiReleaseDDB
 *     RtlFileMapFree
 *     RtlFileMapMapView
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwUnmapViewOfSection(HANDLE ProcessHandle, PVOID BaseAddress)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
