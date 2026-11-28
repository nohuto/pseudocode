/*
 * XREFs of ??_GFullScreenPositioner@@UEAAPEAXI@Z @ 0x180106EEC
 * Callers:
 *     ??_EFullScreenPositioner@@WBA@EAAPEAXI@Z @ 0x180151880 (--_EFullScreenPositioner@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1FullScreenPositioner@@UEAA@XZ @ 0x180106E04 (--1FullScreenPositioner@@UEAA@XZ.c)
 */

FullScreenPositioner *__fastcall FullScreenPositioner::`scalar deleting destructor'(
        FullScreenPositioner *this,
        char a2)
{
  FullScreenPositioner::~FullScreenPositioner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
