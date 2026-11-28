/*
 * XREFs of ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCFolderPicker@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180403160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StaIfSupportedThreadPoolActivationFactory<CFolderPicker,0,Microsoft::WRL::Details::Nil>::ActivateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return StaIfSupportedThreadPoolFactoryBase<CFolderPicker,0>::_CreateObject(a1 - 8, a2, a3, a2);
}
