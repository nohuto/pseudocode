/*
 * XREFs of ?SetSurfaceInternal@CSurfaceBrush@@QEAAJPEAVCResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?FindRenderStrategy@CSurfaceBrush@@SAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::SetSurfaceInternal(CResource *this, const struct CResource **a2, _OWORD *a3)
{
  const struct CResource *v6; // rsi
  void **RenderStrategy; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 32) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      342LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
      (const char *)0x8007029CLL);
  }
  if ( *((_QWORD *)this + 23) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      343LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
      (const char *)0x8007029CLL);
  }
  v6 = (const struct CResource *)a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl)
    && a2
    && (*((unsigned __int8 (__fastcall **)(const struct CResource **, __int64))*a2 + 8))(a2, 27LL) )
  {
    v6 = a2[9];
  }
  RenderStrategy = CSurfaceBrush::FindRenderStrategy(v6);
  if ( RenderStrategy )
  {
    if ( a2 )
    {
      CResource::RegisterNotifier(this, (struct CResource *)a2);
    }
    *((_QWORD *)this + 23) = a2;
    *((_QWORD *)this + 24) = RenderStrategy;
    *((_OWORD *)this + 15) = *a3;
    CBrush::NotifyOnChanged((__int64)this, 0, (__int64)this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      361LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\surfacebrush.cpp",
      (const char *)0x88980403LL);
    return 2291663875LL;
  }
}
