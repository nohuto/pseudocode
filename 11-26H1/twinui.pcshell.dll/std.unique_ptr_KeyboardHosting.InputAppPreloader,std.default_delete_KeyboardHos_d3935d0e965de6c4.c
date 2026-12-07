/*
 * XREFs of ??$?4U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?InitializePreloader@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??R?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@QEBAXPEAVInputAppPreloader@KeyboardHosting@@@Z
 */

KeyboardHosting::InputAppPreloader **__fastcall std::unique_ptr<KeyboardHosting::InputAppPreloader>::operator=<std::default_delete<KeyboardHosting::InputAppPreloader>,0>(
        KeyboardHosting::InputAppPreloader **a1,
        KeyboardHosting::InputAppPreloader **a2)
{
  KeyboardHosting::InputAppPreloader *v2; // rax
  KeyboardHosting::InputAppPreloader *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<KeyboardHosting::InputAppPreloader>::operator()((__int64)a1, v4);
  }
  return a1;
}
