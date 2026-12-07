/*
 * XREFs of HvlDiscardPagesFromHibernation
 * Callers:
 *     HvlDiscardSecurePagesFromHibernation
 *     PopSaveHiberContext
 * Callees:
 *     PoSetHiberRange
 */

void __fastcall HvlDiscardPagesFromHibernation(PVOID MemoryMap)
{
  if ( HvlpHibernateScratchPage )
  {
    PoSetHiberRange(
      MemoryMap,
      0x8000u,
      HvlpHibernateScratchPage,
      (unsigned int)(HvlpHibernateScratchPageCount << 12),
      'dlvH');
  }
  if ( HvlpFallbackScratchPage )
  {
    PoSetHiberRange(MemoryMap, 0x8000u, HvlpFallbackScratchPage, 0x1000uLL, 'dlvH');
  }
}
