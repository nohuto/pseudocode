/*
 * XREFs of ??$Make@V?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@@12@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Z @ 0x1803A3A58
 * Callers:
 *     ??$BeginInvoke@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Z @ 0x1803A2F78 (--$BeginInvoke@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803A4E68 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@2.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CDispatchNotification<_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_>,_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v5 = &CDispatchNotification<_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_>::`vftable';
    v5[2] = *a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5 + 2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
