/*
 * XREFs of ??$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@QEAAJIHAEBV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287D00
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@$$QEAH1AEAV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287B58 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@HHAEAV_lambda_63527b099a67309bde23b.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801C8690 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x18051D8AC (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 */

__int64 CLambdaCommandHandler::RuntimeClassInitialize<int,_lambda_63527b099a67309bde23b40bd0fb79ce_>(
        CBaseCommandHandler *this,
        unsigned int a2,
        unsigned int a3,
        ...)
{
  _QWORD *v5; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  void *v9; // rdx
  _QWORD *v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD *);
  v5 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v7);
    v5 = v8;
    *v8 = &Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_63527b099a67309bde23b40bd0fb79ce_,2>::`vftable';
  }
  v11 = v5;
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((char *)this + 48, (_QWORD **)va);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
  if ( *((_QWORD *)this + 6) )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v9, a2, a3);
  else
    return 2147942414LL;
}
