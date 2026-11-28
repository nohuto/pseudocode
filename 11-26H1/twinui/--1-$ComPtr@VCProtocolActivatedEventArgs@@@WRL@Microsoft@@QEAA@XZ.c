/*
 * XREFs of ??1?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18011F4BC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs_IShellItemArray____::_1_::dtor$2 @ 0x1803C0E67 (_Microsoft--WRL--Details--MakeAndInitialize_CProtocolActivatedEventArgs_Windows--Ap_ea_1803C0E67.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::~ComPtr<CProtocolActivatedEventArgs>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(a1);
}
