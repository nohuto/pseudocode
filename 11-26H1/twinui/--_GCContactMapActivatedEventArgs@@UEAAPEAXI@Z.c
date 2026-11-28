/*
 * XREFs of ??_GCContactMapActivatedEventArgs@@UEAAPEAXI@Z @ 0x1801AC7F0
 * Callers:
 *     ??_ECContactMapActivatedEventArgs@@WBA@EAAPEAXI@Z @ 0x1801AC660 (--_ECContactMapActivatedEventArgs@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CContactMapActivatedEventArgs@@UEAA@XZ @ 0x1801AC2DC (--1CContactMapActivatedEventArgs@@UEAA@XZ.c)
 */

CContactMapActivatedEventArgs *__fastcall CContactMapActivatedEventArgs::`scalar deleting destructor'(
        CContactMapActivatedEventArgs *this,
        char a2)
{
  CContactMapActivatedEventArgs::~CContactMapActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
