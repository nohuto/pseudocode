/*
 * XREFs of ??0CImmersiveOpenBase@@QEAA@XZ @ 0x180028FD4
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithSite@@UIInitializeWithPropertyStore@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180027DF8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithSi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWRLObjectWithSite@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180286080 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@VCWR_ea_180286080.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommandNotify@@UILaunchTargetMonitor@@UIServiceProvider@@VCWRLObjectWithSite@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x180286E78 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveOpenBase@@UIExecuteCommandN.c)
 * Callees:
 *     <none>
 */

CImmersiveOpenBase *__fastcall CImmersiveOpenBase::CImmersiveOpenBase(CImmersiveOpenBase *this)
{
  CImmersiveOpenBase *result; // rax

  *(_QWORD *)this = &CImmersiveOpenBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 1) = &CImmersiveOpenBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CImmersiveOpenBase::`vftable'{for `IInitializeCommand'};
  *((_QWORD *)this + 3) = &CImmersiveOpenBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  result = this;
  *((_DWORD *)this + 24) = 0;
  return result;
}
