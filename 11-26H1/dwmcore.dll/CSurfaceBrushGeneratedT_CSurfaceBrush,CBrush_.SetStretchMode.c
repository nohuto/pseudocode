/*
 * XREFs of ?SetStretchMode@?$CSurfaceBrushGeneratedT@VCSurfaceBrush@@VCBrush@@@@QEAAJW4Enum@MilStretchMode@@@Z
 * Callers:
 *     ?GenerateSurfaceBrush@CProjectedShadow@@AEAAJPEAVCDrawingContext@@PEAVIBitmapResource@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVCSurfaceBrush@@@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

__int64 __fastcall CSurfaceBrushGeneratedT<CSurfaceBrush,CBrush>::SetStretchMode(__int64 a1, int a2)
{
  if ( a2 != *(_DWORD *)(a1 + 132) )
  {
    *(_DWORD *)(a1 + 132) = a2;
    *(_DWORD *)(a1 + 176) = a2;
    CBrush::NotifyOnChanged(a1, 0, a1);
  }
  return 0LL;
}
