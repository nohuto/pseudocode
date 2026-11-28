/*
 * XREFs of ?AddRef@?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@UEAAKXZ @ 0x180171BB0
 * Callers:
 *     ?AddRef@CFilterControl@@W7EAAKXZ @ 0x1801693A0 (-AddRef@CFilterControl@@W7EAAKXZ.c)
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180169590 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CTravelEntry@@WBI@EAAKXZ @ 0x18016B1E0 (-AddRef@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x1801738B0 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>::AddRef(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
}
