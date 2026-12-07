/*
 * XREFs of ??_GSharableItemTile@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SharableItemTile *__fastcall SharableItemTile::`scalar deleting destructor'(SharableItemTile *this, char a2)
{
  DirectUI::TouchButton::~TouchButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x190);
  }
  return this;
}
