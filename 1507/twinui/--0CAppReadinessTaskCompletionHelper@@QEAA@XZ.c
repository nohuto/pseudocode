/*
 * XREFs of ??0CAppReadinessTaskCompletionHelper@@QEAA@XZ @ 0x18057C044
 * Callers:
 *     ??$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCAppReadinessTaskCompletionHelper@@$$QEAPEAUIAppReadinessTask@@$$QEAPEBG@Z @ 0x18057BF8C (--$MakeAndInitialize@VCAppReadinessTaskCompletionHelper@@V1@PEAUIAppReadinessTask@@PEBG@Details@.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z @ 0x1800F3B80 (--0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAppReadinessTaskCompletionHelper *__fastcall CAppReadinessTaskCompletionHelper::CAppReadinessTaskCompletionHelper(
        CAppReadinessTaskCompletionHelper *this)
{
  _QWORD *v1; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v3; // r14
  int v4; // edx

  v1 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((CAppReadinessTaskCompletionHelper *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppReadinessTaskCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IAppReadinessTaskCallback'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppReadinessTaskCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 9) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CAppReadinessTaskCompletionHelper::`vftable'{for `IAppReadinessTaskCallback'};
  *v1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppReadinessTaskCallback,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 5) = 0LL;
  Microsoft::WRL::Wrappers::Event::Event((CAppReadinessTaskCompletionHelper *)((char *)this + 48), 0LL);
  *((_DWORD *)this + 16) &= v4;
  return this;
}
