/*
 * XREFs of ??_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z @ 0x18013F310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CAppCrusherCloseRequestedEventArgs@@UEAA@XZ @ 0x18013ED34 (--1CAppCrusherCloseRequestedEventArgs@@UEAA@XZ.c)
 */

CAppCrusherCloseRequestedEventArgs *__fastcall CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor'(
        CAppCrusherCloseRequestedEventArgs *this,
        char a2)
{
  CAppCrusherCloseRequestedEventArgs::~CAppCrusherCloseRequestedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
