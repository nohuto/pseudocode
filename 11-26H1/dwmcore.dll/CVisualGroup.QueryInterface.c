/*
 * XREFs of ?QueryInterface@CVisualGroup@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDDARenderTarget@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGdiSpriteBitmap@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGdiSpriteBitmap@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CGenericInk@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIndirectSwapchainRenderTarget@@WJEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLegacyRenderTarget@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CLinearGradientBrush@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPrimitiveGroup@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRemoteAppRenderTarget@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRemoteRenderTarget@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRemoteRenderTarget@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CVisualGroup::QueryInterface(
        volatile signed __int32 *this,
        _QWORD *a2,
        volatile signed __int32 **a3)
{
  return CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(this, a2, a3);
}
