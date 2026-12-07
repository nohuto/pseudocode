/*
 * XREFs of ??_GComponentUIHostedActivationManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_EComponentUIHostedActivationManager@@GJA@EAAPEAXI@Z
 * Callees:
 *     ??1ComponentUIHostedActivationManager@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

ComponentUIHostedActivationManager *__fastcall ComponentUIHostedActivationManager::`scalar deleting destructor'(
        ComponentUIHostedActivationManager *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  ComponentUIHostedActivationManager::~ComponentUIHostedActivationManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1A0);
  }
  return this;
}
