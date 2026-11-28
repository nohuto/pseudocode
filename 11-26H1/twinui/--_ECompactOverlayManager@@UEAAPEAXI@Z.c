/*
 * XREFs of ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x18017014C
 * Callers:
 *     ??_ECompactOverlayManager@@WCA@EAAPEAXI@Z @ 0x180170040 (--_ECompactOverlayManager@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x18016FDD8 (--1CompactOverlayManager@@UEAA@XZ.c)
 */

CompactOverlayManager *__fastcall CompactOverlayManager::`vector deleting destructor'(
        CompactOverlayManager *this,
        char a2)
{
  CompactOverlayManager::~CompactOverlayManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x358);
  return this;
}
