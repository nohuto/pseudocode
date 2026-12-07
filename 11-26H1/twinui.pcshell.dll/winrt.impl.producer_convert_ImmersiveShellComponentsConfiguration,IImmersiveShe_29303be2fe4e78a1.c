/*
 * XREFs of ??0?$producer_convert@UImmersiveShellComponentsConfiguration@@UIImmersiveShellCreationBehavior@@X@impl@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$producers_base@UImmersiveShellComponentsConfiguration@@V?$tuple@UIImmersiveShellCreationBehavior@@@std@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??0?$ChainInterfaces@UITabletModePositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@QEAA@XZ
 */

_QWORD *__fastcall winrt::impl::producer_convert<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior,void>::producer_convert<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior,void>(
        _QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ChainInterfaces<ITabletModePositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  result = v1;
  *v1 = &winrt::impl::producer<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior,void>::`vftable';
  return result;
}
