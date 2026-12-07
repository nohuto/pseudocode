/*
 * XREFs of ?SetSurface@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJPEAVCResource@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?OnSurfaceChanged@CSurfaceBrush@@QEAAXXZ
 *     ?OnSurfaceChanging@CSurfaceBrush@@QEAAJPEAVCResource@@@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::SetSurface(
        struct CResource **this,
        struct CResource *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != this[18] )
  {
    v4 = CSurfaceBrush::OnSurfaceChanging((CSurfaceBrush *)this, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        12702LL,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)(unsigned int)v4);
      return v5;
    }
    CResource::UnRegisterNotifierInternal((CResource *)this, this[18]);
    this[18] = a2;
    CResource::RegisterNotifier((CResource *)this, a2);
    CSurfaceBrush::OnSurfaceChanged((CSurfaceBrush *)this);
  }
  return 0LL;
}
