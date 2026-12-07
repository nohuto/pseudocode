/*
 * XREFs of ?InitializePreloader@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeInputAppLifecycleController@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??$?4U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@$0A@@?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0InputAppPreloader@KeyboardHosting@@QEAA@PEAVInputAppLifecycleController@1@@Z
 *     ??1?$unique_ptr@VInputAppPreloader@KeyboardHosting@@U?$default_delete@VInputAppPreloader@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::InputAppLifecycleController::InitializePreloader(
        KeyboardHosting::InputAppPreloader **this)
{
  __int64 v2; // r8
  const char *v3; // r9
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  KeyboardHosting::InputAppPreloader *v6; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v6 = (KeyboardHosting::InputAppPreloader *)operator new(112LL);
    v6 = KeyboardHosting::InputAppPreloader::InputAppPreloader(
           v6,
           (struct KeyboardHosting::InputAppLifecycleController *)this,
           v2,
           v3);
    std::unique_ptr<KeyboardHosting::InputAppPreloader>::operator=<std::default_delete<KeyboardHosting::InputAppPreloader>,0>(
      this + 70,
      &v6);
    std::unique_ptr<KeyboardHosting::InputAppPreloader>::~unique_ptr<KeyboardHosting::InputAppPreloader>(&v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1FA,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
      v4);
  }
}
