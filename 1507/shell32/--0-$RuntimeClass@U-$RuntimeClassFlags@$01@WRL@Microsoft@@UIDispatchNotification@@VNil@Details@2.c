/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803A4E68
 * Callers:
 *     ??$Make@V?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@@12@AEBV_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@Z @ 0x1803A39AC (--$Make@V-$CDispatchNotification@V_lambda_20c035bb1a6b2b7fffd753f0d492bdef_@@@@AEBV_lambda_20c03.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@@12@AEBV_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@Z @ 0x1803A3A58 (--$Make@V-$CDispatchNotification@V_lambda_d20ab8df2bc8dc0cd3545341a0efb3d5_@@@@AEBV_lambda_d20ab.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@@AEBV_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@@@12@AEBV_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@Z @ 0x1803A3AF0 (--$Make@V-$CDispatchNotification@V_lambda_df4c4026c24d179428c6d2af3e8e2da2_@@@@AEBV_lambda_df4c4.c)
 *     ??0?$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@QEAA@AEBV_lambda_ae10161502474d8dd8e4329d46cbd759_@@@Z @ 0x1803A4CE0 (--0-$CDispatchNotification@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@QEAA@AEBV_lambda_ae1016.c)
 *     ??0?$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@QEAA@AEBV_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@Z @ 0x1803A4D60 (--0-$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@QEAA@AEBV_lambda_d4c891.c)
 *     ??0?$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@QEAA@AEBV_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@Z @ 0x1803A4DC4 (--0-$CDispatchNotification@V_lambda_f4295eaf4e2e43364b3ffc8306414c15_@@@@QEAA@AEBV_lambda_f4295e.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
