/*
 * XREFs of ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1801339F8
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801336C0 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x1805B8F18 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805B94E4 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateImageOverlaySideLength(int a1)
{
  UINT DpiForSystem; // eax

  DpiForSystem = GetDpiForSystem();
  return CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem);
}
