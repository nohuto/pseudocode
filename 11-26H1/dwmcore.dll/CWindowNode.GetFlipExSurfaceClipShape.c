/*
 * XREFs of ?GetFlipExSurfaceClipShape@CWindowNode@@AEBAXPEAVCShapePtr@@@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?OnChanged@CWindowNode@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 */

void __fastcall CWindowNode::GetFlipExSurfaceClipShape(CWindowNode *this, CShape **a2)
{
  int ShapeData; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 100) )
  {
    ShapeData = CGeometry::GetShapeData(*((CShape ***)this + 100), (const struct D2D_SIZE_F *)((char *)this + 140), a2);
    if ( ShapeData < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1595LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
        (const char *)(unsigned int)ShapeData);
    }
  }
  else
  {
    CShapePtr::~CShapePtr((CShapePtr *)a2);
    *((_BYTE *)a2 + 8) = 0;
    *a2 = (CShape *)&CRectanglesShape::sc_emptyShape;
  }
}
