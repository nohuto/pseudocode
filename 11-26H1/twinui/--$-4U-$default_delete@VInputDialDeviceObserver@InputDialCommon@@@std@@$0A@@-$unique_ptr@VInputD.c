/*
 * XREFs of ??$?4U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@$0A@@?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180229BA4
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039820 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::operator=<std::default_delete<InputDialCommon::InputDialDeviceObserver>,0>(
        void **a1,
        void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    operator delete(v4, (const struct std::nothrow_t *)0x18);
  return a1;
}
