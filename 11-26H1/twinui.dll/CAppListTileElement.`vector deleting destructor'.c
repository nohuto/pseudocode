/*
 * XREFs of ??_ECAppListTileElement@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppListTileElement@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppListTileElement *__fastcall CAppListTileElement::`vector deleting destructor'(CAppListTileElement *this, char a2)
{
  CAppListTileElement::~CAppListTileElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1D0);
  }
  return this;
}
