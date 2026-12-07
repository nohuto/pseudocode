/*
 * XREFs of ??_GCLockScreenCallBrokerFactory@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECLockScreenCallBrokerFactory@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CLockScreenCallBrokerFactory@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CLockScreenCallBrokerFactory *__fastcall CLockScreenCallBrokerFactory::`scalar deleting destructor'(
        CLockScreenCallBrokerFactory *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CLockScreenCallBrokerFactory::~CLockScreenCallBrokerFactory(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
