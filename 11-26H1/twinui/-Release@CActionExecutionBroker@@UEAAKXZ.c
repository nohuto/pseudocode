/*
 * XREFs of ?Release@CActionExecutionBroker@@UEAAKXZ @ 0x18011A970
 * Callers:
 *     ?Release@CActionExecutionBroker@@W7EAAKXZ @ 0x18011A980 (-Release@CActionExecutionBroker@@W7EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WBA@EAAKXZ @ 0x18011A990 (-Release@CActionExecutionBroker@@WBA@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WDI@EAAKXZ @ 0x18011A9A0 (-Release@CActionExecutionBroker@@WDI@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WEA@EAAKXZ @ 0x18011A9B0 (-Release@CActionExecutionBroker@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CActionExecutionBroker::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(this);
}
