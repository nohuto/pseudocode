/*
 * XREFs of ??$iter_swap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@std@@V12@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCCheckMPOCache@@U?$default_delete@VCCheckMPOCache@@@std@@@std@@@std@@@std@@@0@0@Z
 * Callers:
 *     ?CheckDirectFlipSupport@CLegacySwapChain@@UEBA_NPEAVIOverlayPlaneResource@@W4DXGI_COLOR_SPACE_TYPE@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@2@Z
 *     ?CheckMPOCache@CD3DDevice@@QEAA_NPEBUDWM_CHECK_MULTIPLANE_OVERLAY_SUPPORT_PLANE_INFO@@IPEA_N@Z
 * Callees:
 *     ??$swap@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@VCAtlasTexture@@U?$default_delete@VCAtlasTexture@@@std@@@0@0@Z
 */

// attributes: thunk
__int64 __fastcall std::iter_swap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>,std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::unique_ptr<CCheckMPOCache>>>>>(
        __int64 *a1,
        __int64 *a2)
{
  return std::swap<CAtlasTexture,std::default_delete<CAtlasTexture>,0>(a1, a2);
}
