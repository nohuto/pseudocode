/*
 * XREFs of ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 * Callers:
 *     ??1CWindowNode@@MEAA@XZ
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 *     ?size@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_KXZ
 */

void __fastcall CWindowNode::DiscardGdiSpriteBitmaps(CWindowNode *this)
{
  unsigned __int64 v2; // rax

  v2 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::size((__int64 *)this + 103);
  CWindowNode::DiscardOldestGdiSpriteBitmaps(this, v2);
}
