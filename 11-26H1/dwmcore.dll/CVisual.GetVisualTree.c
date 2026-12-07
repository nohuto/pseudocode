/*
 * XREFs of ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 * Callers:
 *     ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?Initialize@CRedirectedVisualContent@@MEAAJXZ
 *     ?ProcessSetFlatteningToLocalSpace@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETFLATTENINGTOLOCALSPACE@@@Z
 *     ?ProcessSetSourceVisual@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_SETSOURCEVISUAL@@@Z
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 *     ?SetVisual@?$CVisualBitmapGeneratedT@VCVisualBitmap@@VCContent@@@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateVisualTree@CCachedVisualImage@@MEAAJXZ
 * Callees:
 *     ?Create@CVisualTree@@KAXPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetVisualTree(CVisual *this, struct CVisualTree **a2)
{
  struct CVisualTree *VisualTreeNoRef; // rax
  struct CComposition **v4; // r10
  char v5; // r11
  struct CVisualTree *v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CVisualTree *v9; // [rsp+48h] [rbp+20h] BYREF

  VisualTreeNoRef = CVisual::GetVisualTreeNoRef(this);
  v9 = VisualTreeNoRef;
  v6 = VisualTreeNoRef;
  if ( VisualTreeNoRef )
  {
    (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)VisualTreeNoRef + 8LL))(VisualTreeNoRef);
    *a2 = v6;
    return 0LL;
  }
  if ( v5 )
  {
    CVisualTree::Create(v4[3], (struct CVisual *)v4, &v9);
    *a2 = v9;
    return 0LL;
  }
  *a2 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3673LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visual.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
