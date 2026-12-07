/*
 * XREFs of ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 * Callers:
 *     ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 * Callees:
 *     ?ClearContentTreeDataCaches@CVisual@@IEAAXXZ
 *     ?DiscardOldestGdiSpriteBitmaps@CWindowNode@@AEAAX_K@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?ResetEffectiveGdiSpriteClip@CWindowNode@@AEAAXXZ
 *     ?size@?$vector_facade@PEAVCResource@@V?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@@detail@@QEBA_KXZ
 */

char __fastcall CWindowNode::ProcessReadyGdiSpriteBitmaps(CWindowNode *this)
{
  bool v1; // zf
  _QWORD *v2; // rsi
  __int64 *v4; // rcx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  unsigned int v8; // edx

  v1 = *((_BYTE *)this + 745) == 0;
  v2 = (_QWORD *)((char *)this + 824);
  v4 = (__int64 *)((char *)this + 824);
  if ( v1 )
  {
    v5 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::size(v4);
    do
    {
      v6 = v5--;
    }
    while ( v6
         && !*(_BYTE *)(*(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v2) + 8 * v5) + 148LL) );
  }
  else
  {
    v5 = detail::vector_facade<CResource *,detail::pointer_buffer_impl<CResource *,0>>::size(v4) - 1;
  }
  if ( v5 == -1LL || !v5 && (*((_BYTE *)this + 896) & 4) != 0 )
  {
    return 0;
  }
  *((_BYTE *)this + 896) |= 4u;
  CWindowNode::DiscardOldestGdiSpriteBitmaps(this, v5);
  if ( *((_BYTE *)this + 745) )
  {
    v8 = 8;
LABEL_16:
    CVisual::PropagateFlags((__int64)this, v8);
    return 1;
  }
  if ( !*((_BYTE *)this + 744) )
  {
    CVisual::ClearContentTreeDataCaches(this);
    v8 = 4;
    goto LABEL_16;
  }
  CWindowNode::ResetEffectiveGdiSpriteClip(this);
  return 1;
}
