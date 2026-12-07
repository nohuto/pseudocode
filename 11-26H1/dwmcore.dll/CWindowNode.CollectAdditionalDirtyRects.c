/*
 * XREFs of ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?CollectAdditionalDirtyRects@CVisual@@MEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::CollectAdditionalDirtyRects(
        __int64 a1,
        CDesktopTree *a2,
        CTreeDirty *a3,
        const struct CMILMatrix *a4,
        FLOAT *a5)
{
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  char v11; // al
  __int64 *v12; // rax
  _QWORD *v13; // rax
  struct CShape *v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = CVisual::CollectAdditionalDirtyRects((CVisual *)a1, (__int64)a2, a3, (__int64)a4, a5);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xCFu, 0LL);
  }
  else if ( *(_BYTE *)(a1 + 745) )
  {
    v11 = *(_BYTE *)(a1 + 896);
    if ( (v11 & 2) == 0
      && (v11 & 4) != 0
      && (*(unsigned __int8 (__fastcall **)(CDesktopTree *))(*(_QWORD *)a2 + 192LL))(a2) )
    {
      v12 = (__int64 *)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)(a1 + 824));
      CGdiSpriteBitmap::GetAccumShape(*v12, (CShapePtr *)v14, 1);
      if ( v14[0] )
      {
        v13 = (_QWORD *)detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first((_QWORD *)(a1 + 824));
        if ( (int)CDesktopTree::AddNewComposeTopContent(
                    a2,
                    (struct IBitmapResource *)((*v13 + 104LL) & -(__int64)(*v13 != 0LL)),
                    v14[0],
                    a4) >= 0 )
        {
          *(_BYTE *)(a1 + 896) |= 2u;
        }
      }
      CShapePtr::~CShapePtr((CShapePtr *)v14);
    }
  }
  return v9;
}
