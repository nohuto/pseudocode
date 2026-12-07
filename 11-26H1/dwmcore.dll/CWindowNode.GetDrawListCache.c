/*
 * XREFs of ?GetDrawListCache@CWindowNode@@AEBAJPEAVCDrawingContext@@IPEAPEAVCDrawListCache@@@Z
 * Callers:
 *     ?RenderFlipExBorders@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2AEBVCMILMatrix@@AEBVCShapePtr@@@Z
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderSpriteContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDrawListCache@CVisual@@QEBAJIIPEBVCVisualTree@@PEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CWindowNode::GetDrawListCache(
        CWindowNode *this,
        struct CDrawingContext *a2,
        __int64 a3,
        struct CDrawListCache **a4)
{
  bool v4; // zf
  int DrawListCache; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct CDrawListCache *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CDrawListCache *v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = *((_BYTE *)a2 + 8067) == 0;
  v13 = 0LL;
  if ( v4 )
  {
    DrawListCache = CDrawListCache::InternalCreate(1, &v13);
    v8 = DrawListCache;
    if ( DrawListCache < 0 )
    {
      v9 = 1939LL;
      goto LABEL_8;
    }
    v10 = v13;
LABEL_10:
    *a4 = v10;
    v8 = 0;
    v13 = 0LL;
    goto LABEL_11;
  }
  DrawListCache = CVisual::GetDrawListCache(
                    this,
                    a3,
                    a3,
                    *((const struct CVisualTree **)a2 + 993),
                    *((const struct IDeviceTarget **)a2 + 3),
                    &v13);
  v8 = DrawListCache;
  if ( DrawListCache >= 0 )
  {
    v10 = v13;
    if ( CDrawListCache::IsDirty(v13, a2) )
    {
      CDrawListCache::Invalidate(v10);
    }
    goto LABEL_10;
  }
  v9 = 1930LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\windownode.cpp",
    (const char *)(unsigned int)DrawListCache);
LABEL_11:
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v13);
  return v8;
}
