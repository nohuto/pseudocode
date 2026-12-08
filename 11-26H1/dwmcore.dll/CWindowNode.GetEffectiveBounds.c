/*
 * XREFs of ?GetEffectiveBounds@CWindowNode@@AEBAJ_NAEBVCShapePtr@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderSpriteBitmap@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVIBitmapResource@@@Z
 * Callees:
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBUtagRECT@@@Z
 *     ?IntersectWithMaximizedClip@CWindowNode@@AEBAXPEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowNode::GetEffectiveBounds(__int64 a1, char a2, __int64 *a3, struct D2D_RECT_F *a4, bool *a5)
{
  double v5; // xmm2_8
  bool IsAxisAlignedRectangle; // r14
  int TightBounds; // eax
  unsigned int v10; // edi
  int v12[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  IsAxisAlignedRectangle = 1;
  if ( a2 )
  {
    *a4 = *(struct D2D_RECT_F *)(a1 + 688);
  }
  else
  {
    *(_QWORD *)&a4->left = 0LL;
    a4->right = *(FLOAT *)(a1 + 720);
    a4->bottom = *(FLOAT *)(a1 + 724);
    CWindowNode::IntersectWithMaximizedClip(a1, (__int64)a4);
  }
  if ( *a3 )
  {
    v13 = 0LL;
    TightBounds = CShapePtr::GetTightBounds(a3, (__int64)&v13, 0LL);
    v10 = TightBounds;
    if ( TightBounds < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        469LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
        (const char *)(unsigned int)TightBounds);
      return v10;
    }
    PixelAlign(v12, (unsigned int *)&v13, v5);
    TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IntersectUnsafe((int *)a4, v12);
    IsAxisAlignedRectangle = CShapePtr::IsAxisAlignedRectangle((__int64 **)a3);
  }
  if ( a5 )
  {
    *a5 = IsAxisAlignedRectangle;
  }
  return 0LL;
}
