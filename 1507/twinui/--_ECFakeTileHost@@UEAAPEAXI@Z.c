/*
 * XREFs of ??_ECFakeTileHost@@UEAAPEAXI@Z @ 0x1802E5EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFakeTileHost@@UEAA@XZ @ 0x1802E58AC (--1CFakeTileHost@@UEAA@XZ.c)
 */

CFakeTileHost *__fastcall CFakeTileHost::`vector deleting destructor'(CFakeTileHost *this, char a2)
{
  CFakeTileHost::~CFakeTileHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
