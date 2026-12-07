/*
 * XREFs of ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 * Callers:
 *     ?DiscardGdiSpriteBitmaps@CWindowNode@@AEAAXXZ
 *     ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ?erase_unchecked@?$vector_facade@PEAVCGdiSpriteBitmap@@V?$pointer_buffer_impl@PEAVCGdiSpriteBitmap@@$0A@@detail@@@detail@@IEAA?AV?$basic_iterator@PEAVCGdiSpriteBitmap@@@2@V?$basic_iterator@QEAVCGdiSpriteBitmap@@@2@0@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CWindowNode::DiscardOldestGdiSpriteBitmaps(CWindowNode *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 *i; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  struct CResource *v8; // rdx
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  for ( i = (__int64 *)((char *)this + 824); v2 < a2; ++v2 )
  {
    v8 = *(struct CResource **)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(i) + 8 * v2);
    *((_BYTE *)v8 + 149) = 0;
    CResource::UnRegisterNotifierInternal(this, v8);
  }
  v6 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(i) + 8 * a2;
  v7 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(i);
  v9 = v6;
  v10 = v7;
  detail::vector_facade<CGdiSpriteBitmap *,detail::pointer_buffer_impl<CGdiSpriteBitmap *,0>>::erase_unchecked(
    i,
    &v11,
    &v10,
    &v9);
}
