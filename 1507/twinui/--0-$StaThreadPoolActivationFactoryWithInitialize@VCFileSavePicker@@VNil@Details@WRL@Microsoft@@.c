/*
 * XREFs of ??0?$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@@@QEAA@XZ @ 0x1803FF0C4
 * Callers:
 *     ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@@@V1@@Details@WRL@Microsoft@@YAJPEAPEAV?$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x1803FB4F8 (--$MakeAndInitialize@V-$StaThreadPoolActivationFactoryWithInitialize@VCFileSavePicker@@VNil@Deta.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@QEAA@XZ @ 0x1803FD154 (--0-$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall StaThreadPoolActivationFactoryWithInitialize<CFileSavePicker,Microsoft::WRL::Details::Nil>::StaThreadPoolActivationFactoryWithInitialize<CFileSavePicker,Microsoft::WRL::Details::Nil>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rdi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &StaIfSupportedThreadPoolFactoryBase<CFileSavePicker,0>::`vftable';
  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>((__int64)(a1 + 1));
  *a1 = &StaThreadPoolActivationFactoryWithInitialize<CFileSavePicker,Microsoft::WRL::Details::Nil>::`vftable'{for `StaIfSupportedThreadPoolFactoryBase<CFileSavePicker,0>'};
  a1[1] = &StaThreadPoolActivationFactoryWithInitialize<CFileSavePicker,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>'};
  return a1;
}
