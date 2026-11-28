/*
 * XREFs of ??0?$ChainInterfaces@VImmersiveShellComponentCreator@@UIImmersiveComponentCreator@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@QEAA@XZ @ 0x180042294
 * Callers:
 *     ??$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180041FD0 (--$MakeAndInitialize@VShellImmersiveComponentCreator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ??0ImmersiveShellComponentCreator@@QEAA@XZ @ 0x18010501C (--0ImmersiveShellComponentCreator@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::ChainInterfaces<ImmersiveShellComponentCreator,IImmersiveComponentCreator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::ChainInterfaces<ImmersiveShellComponentCreator,IImmersiveComponentCreator,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        ImmersiveShellComponentCreator *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  ImmersiveShellComponentCreator::ImmersiveShellComponentCreator(a1);
  result = v1;
  *v1 = &ImmersiveShellComponentCreator::`vftable';
  return result;
}
