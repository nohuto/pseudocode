/*
 * XREFs of ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x18034EBA8
 * Callers:
 *     ??_EStoreFrontHelper@@WBI@EAAPEAXI@Z @ 0x18034EB60 (--_EStoreFrontHelper@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1StoreFrontHelper@@UEAA@XZ @ 0x18034EA28 (--1StoreFrontHelper@@UEAA@XZ.c)
 */

StoreFrontHelper *__fastcall StoreFrontHelper::`vector deleting destructor'(StoreFrontHelper *this, char a2)
{
  StoreFrontHelper::~StoreFrontHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
