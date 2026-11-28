/*
 * XREFs of ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCFileOpenPicker@@$0A@UIFileOpenPickerStatics@Pickers@Storage@Windows@@@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180403120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StaIfSupportedThreadPoolActivationFactory<CFileOpenPicker,0,Windows::Storage::Pickers::IFileOpenPickerStatics>::ActivateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return StaIfSupportedThreadPoolFactoryBase<CFileOpenPicker,0>::_CreateObject(a1 - 8, a2, a3, a2);
}
