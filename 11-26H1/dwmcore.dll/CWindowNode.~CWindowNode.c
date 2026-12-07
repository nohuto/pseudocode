/*
 * XREFs of ??1CWindowNode@@MEAA@XZ
 * Callers:
 *     ??_GCWindowNode@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAA@XZ
 *     ??1?$vector_facade@PEAVCCompositionSurfaceBitmap@@V?$pointer_buffer_impl@PEAVCCompositionSurfaceBitmap@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1?$vector_facade@PEAVCGdiSpriteBitmap@@V?$pointer_buffer_impl@PEAVCGdiSpriteBitmap@@$0A@@detail@@@detail@@QEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?DiscardFlipExSurfaces@CWindowNode@@AEAAXXZ
 *     ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 */

void __fastcall CWindowNode::~CWindowNode(CWindowNode *this)
{
  *(_QWORD *)this = &CWindowNode::`vftable';
  CWindowNode::DiscardGdiSpriteBitmaps(this);
  CWindowNode::DiscardFlipExSurfaces(this);
  CShapePtr::~CShapePtr((CWindowNode *)((char *)this + 880));
  detail::vector_facade<CCompositionSurfaceBitmap *,detail::pointer_buffer_impl<CCompositionSurfaceBitmap *,0>>::~vector_facade<CCompositionSurfaceBitmap *,detail::pointer_buffer_impl<CCompositionSurfaceBitmap *,0>>((__int64 *)this + 104);
  detail::vector_facade<CGdiSpriteBitmap *,detail::pointer_buffer_impl<CGdiSpriteBitmap *,0>>::~vector_facade<CGdiSpriteBitmap *,detail::pointer_buffer_impl<CGdiSpriteBitmap *,0>>((__int64 *)this + 103);
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>((volatile signed __int32 **)this + 102);
  CWindowNodeGeneratedT<CWindowNode,CVisual>::~CWindowNodeGeneratedT<CWindowNode,CVisual>((struct CResource **)this);
}
