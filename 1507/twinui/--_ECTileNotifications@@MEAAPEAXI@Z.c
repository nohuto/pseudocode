/*
 * XREFs of ??_ECTileNotifications@@MEAAPEAXI@Z @ 0x18033D030
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileNotifications@@MEAA@XZ @ 0x18033CFB4 (--1CTileNotifications@@MEAA@XZ.c)
 */

CTileNotifications *__fastcall CTileNotifications::`vector deleting destructor'(CTileNotifications *this, char a2)
{
  CTileNotifications::~CTileNotifications(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
