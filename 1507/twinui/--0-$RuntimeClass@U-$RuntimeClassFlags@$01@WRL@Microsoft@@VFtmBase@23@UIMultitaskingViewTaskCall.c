/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18009F688
 * Callers:
 *     ??0?$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@QEAA@AEBV_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@Z @ 0x18009F8BC (--0-$CMultitaskingViewTaskCallback@V_lambda_ab722a24dce5557c3c64f35ffbb51738_@@@@QEAA@AEBV_lambd.c)
 *     ??0?$CMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@QEAA@AEBV_lambda_325d55a2e1e265fba90e43c5407cecca_@@@Z @ 0x18037FFC0 (--0-$CMultitaskingViewTaskCallback@V_lambda_325d55a2e1e265fba90e43c5407cecca_@@@@QEAA@AEBV_lambd.c)
 *     ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@@12@AEBV_lambda_532cec2eddbe88ff490545ca1856c516_@@@Z @ 0x1803803E0 (--$Make@V-$CMultitaskingViewTaskCallback@V_lambda_532cec2eddbe88ff490545ca1856c516_@@@@AEBV_lamb.c)
 *     ??0?$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@QEAA@AEBV_lambda_a931fa58229774ee0b81011b56588505_@@@Z @ 0x1803808E0 (--0-$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@QEAA@AEBV_lambd.c)
 *     ??$Make@V?$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@@12@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Z @ 0x18049D63C (--$Make@V-$CMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@AEBV_lamb.c)
 *     ??0?$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@QEAA@AEBV_lambda_f99173f87317c47708c593a109b981f4_@@@Z @ 0x18049D82C (--0-$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@QEAA@AEBV_lambd.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)a1);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 24) = &IMiracastDeviceChallengeListener::`vftable';
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
