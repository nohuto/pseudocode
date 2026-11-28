/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCObjectWithControllerCallback@@UIQuickAccess@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAA@XZ @ 0x1804119D4
 * Callers:
 *     _CQuickAccess::CQuickAccess_::_1_::dtor$1 @ 0x180410D7F (_CQuickAccess--CQuickAccess_--_1_--dtor$1.c)
 *     _CQuickAccess::_CQuickAccess_::_1_::dtor$1 @ 0x180438D6C (_CQuickAccess--_CQuickAccess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IQuickAccess,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IQuickAccess,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        __int64 a1,
        volatile int *a2)
{
  *(_DWORD *)(a1 + 28) = -1073741823;
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 8), a2);
}
