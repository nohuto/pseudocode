/*
 * XREFs of ??1?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CInputDialExperienceManager@@UEAA@XZ
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$15
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::~unique_ptr<InputDialCommon::InputDialDeviceObserver>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0x18);
  }
}
