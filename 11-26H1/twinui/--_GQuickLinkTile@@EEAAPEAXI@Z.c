/*
 * XREFs of ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x18030AA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1QuickLinkTile@@EEAA@XZ @ 0x18030A9EC (--1QuickLinkTile@@EEAA@XZ.c)
 */

LPVOID *__fastcall QuickLinkTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  QuickLinkTile::~QuickLinkTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  return this;
}
