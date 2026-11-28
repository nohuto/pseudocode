/*
 * XREFs of ??_GCLockScreenCallBroker@@UEAAPEAXI@Z @ 0x180262420
 * Callers:
 *     ??_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z @ 0x180262370 (--_ECLockScreenCallBroker@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLockScreenCallBroker@@UEAA@XZ @ 0x1800D1044 (--1CLockScreenCallBroker@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CLockScreenCallBroker *__fastcall CLockScreenCallBroker::`scalar deleting destructor'(
        CLockScreenCallBroker *this,
        char a2)
{
  CLockScreenCallBroker::~CLockScreenCallBroker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
