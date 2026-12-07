/*
 * XREFs of ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 *     ??1JointDivider@@UEAA@XZ
 *     ??1TrayBitmapForVDThumbnailData@@QEAA@XZ
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z
 *     ?EnsureWindow@JointDivider@@AEAAJXZ
 *     _CSnapAssistControllerBase::_DetermineSnapAssistLocation_::_1_::dtor$0
 *     _CSnapAssistControllerBase::_DetermineSnapAssistLocation_::_1_::dtor$1
 *     _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator()
 *     _lambda_6825ce5d1ace0209a4941c0102e86eff_::operator()
 *     s_DrawGlyph
 *     s_DrawThemeTextPPIAware
 *     s_OnMeasureItem
 * Callees:
 *     <none>
 */

int __fastcall CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DeleteObject(v1);
  }
  return (int)v1;
}
