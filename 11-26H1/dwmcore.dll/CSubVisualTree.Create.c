/*
 * XREFs of ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 * Callers:
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 * Callees:
 *     ??0CVisualTree@@IEAA@PEAVCComposition@@PEAVCVisual@@@Z
 *     ??2CVisualTree@@KAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?CalcRootBounds@CVisual@@QEBAJPEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSubVisualTree::Create(struct CVisual *a1, struct CVisualTree **a2)
{
  CVisualTree *v5; // rax
  CVisualTree *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)CVisual::GetVisualTree(a1, a2) >= 0 )
  {
    return 0LL;
  }
  v5 = (CVisualTree *)CVisualTree::operator new();
  v6 = v5;
  if ( v5 )
  {
    CVisualTree::CVisualTree(v5, g_pComposition, a1);
    ++CSubVisualTree::s_cSubTrees;
    *(_QWORD *)v6 = &CSubVisualTree::`vftable';
    *((_QWORD *)v6 + 314) = 0LL;
    *((_QWORD *)v6 + 313) = 0LL;
    *((_BYTE *)v6 + 2628) = 0;
    CMILRefCountImpl::AddReference((CVisualTree *)((char *)v6 + 8));
  }
  else
  {
    v6 = 0LL;
  }
  v7 = CVisual::CalcRootBounds(*((CLayerVisual **)v6 + 9), (__int64)v6 + 80);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a2 = v6;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    23LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\subvisualtree.cpp",
    (const char *)(unsigned int)v7);
  CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v6);
  return v8;
}
