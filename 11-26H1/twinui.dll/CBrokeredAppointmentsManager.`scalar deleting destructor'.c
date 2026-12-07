/*
 * XREFs of ??_GCBrokeredAppointmentsManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@W7EAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBrokeredAppointmentsManager *__fastcall CBrokeredAppointmentsManager::`scalar deleting destructor'(
        CBrokeredAppointmentsManager *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
