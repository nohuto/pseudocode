/*
 * XREFs of ??0CLambdaCommandHandler@@QEAA@XZ @ 0x180287EE8
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@$$QEAH1AEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287B58 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b.c)
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@$$QEAH1AEAV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@Z @ 0x180287C2C (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_eb20b26cbfbc483e31852.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CLambdaCommandHandler *__fastcall CLambdaCommandHandler::CLambdaCommandHandler(CLambdaCommandHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CLambdaCommandHandler *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,IPopupCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupCommand,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CLambdaCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_QWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupCommand,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
