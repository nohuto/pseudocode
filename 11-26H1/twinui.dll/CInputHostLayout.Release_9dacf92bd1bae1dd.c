/*
 * XREFs of ?Release@CInputHostLayout@@UEAAKXZ
 * Callers:
 *     ?Release@CInputHostLayout@@WCA@EAAKXZ
 *     ?Release@CInputHostLayout@@WEI@EAAKXZ
 *     ?Release@CInputHostLayout@@WFA@EAAKXZ
 *     ?Release@CInputHostLayout@@WII@EAAKXZ
 *     ?Release@CInputHostLayout@@WJA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIInputHostLayout@@UIInputHostManager@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Release(this);
}
