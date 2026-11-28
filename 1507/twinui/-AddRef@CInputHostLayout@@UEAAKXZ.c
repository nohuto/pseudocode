/*
 * XREFs of ?AddRef@CInputHostLayout@@UEAAKXZ @ 0x180278A40
 * Callers:
 *     ?AddRef@CInputHostLayout@@WBI@EAAKXZ @ 0x180152050 (-AddRef@CInputHostLayout@@WBI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WDI@EAAKXZ @ 0x180152060 (-AddRef@CInputHostLayout@@WDI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WEA@EAAKXZ @ 0x180152070 (-AddRef@CInputHostLayout@@WEA@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WGI@EAAKXZ @ 0x180152080 (-AddRef@CInputHostLayout@@WGI@EAAKXZ.c)
 *     ?AddRef@CInputHostLayout@@WHA@EAAKXZ @ 0x180152090 (-AddRef@CInputHostLayout@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
}
