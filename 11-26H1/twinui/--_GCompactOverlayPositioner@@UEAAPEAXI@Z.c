/*
 * XREFs of ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180171A94
 * Callers:
 *     ??_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z @ 0x180171A40 (--_ECompactOverlayPositioner@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180171804 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 */

CompactOverlayPositioner *__fastcall CompactOverlayPositioner::`scalar deleting destructor'(
        CompactOverlayPositioner *this,
        char a2)
{
  CompactOverlayPositioner::~CompactOverlayPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x230);
  return this;
}
