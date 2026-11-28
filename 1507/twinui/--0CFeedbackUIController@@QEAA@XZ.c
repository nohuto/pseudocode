/*
 * XREFs of ??0CFeedbackUIController@@QEAA@XZ @ 0x18026B2A4
 * Callers:
 *     ??$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIController@@@Z @ 0x18026B10C (--$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CFeedbackUIController *__fastcall CFeedbackUIController::CFeedbackUIController(CFeedbackUIController *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CFeedbackUIController *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackUIController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CFeedbackUIController::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
