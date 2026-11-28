/*
 * XREFs of ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x180318940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ @ 0x18031879C (--1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ.c)
 */

WinRTInAppBackHandler::AsyncCallResult *__fastcall WinRTInAppBackHandler::AsyncCallResult::`vector deleting destructor'(
        WinRTInAppBackHandler::AsyncCallResult *this,
        char a2)
{
  WinRTInAppBackHandler::AsyncCallResult::~AsyncCallResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
