/*
 * XREFs of ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x180318980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1WinRTInAppBackHandler@@UEAA@XZ @ 0x18031881C (--1WinRTInAppBackHandler@@UEAA@XZ.c)
 */

WinRTInAppBackHandler *__fastcall WinRTInAppBackHandler::`scalar deleting destructor'(
        WinRTInAppBackHandler *this,
        char a2)
{
  WinRTInAppBackHandler::~WinRTInAppBackHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
