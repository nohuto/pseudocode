/*
 * XREFs of ??1?$unique_ptr@VViewCloakDispatcher@KeyboardHosting@@U?$default_delete@VViewCloakDispatcher@KeyboardHosting@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<KeyboardHosting::ViewCloakDispatcher>::~unique_ptr<KeyboardHosting::ViewCloakDispatcher>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)8);
  }
}
