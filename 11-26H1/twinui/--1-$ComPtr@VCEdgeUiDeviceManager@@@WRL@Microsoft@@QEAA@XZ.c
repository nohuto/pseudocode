/*
 * XREFs of ??1?$ComPtr@VCEdgeUiDeviceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180104204
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CEdgeUiDeviceManager_IUnknown__::_1_::dtor$2 @ 0x1803BF7A8 (_Microsoft--WRL--Details--MakeAndInitialize_CEdgeUiDeviceManager_IUnknown__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveWindowMessageNotification@@UIEdgeUiDeviceManager@@UIEdgeUiDeviceManagerInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A0370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800A0370.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeUiDeviceManager>::~ComPtr<CEdgeUiDeviceManager>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveWindowMessageNotification,IEdgeUiDeviceManager,IEdgeUiDeviceManagerInternal>::Release(result);
  }
  return result;
}
