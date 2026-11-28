/*
 * XREFs of ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z @ 0x1803A2690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1803A2098 (-InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ.c)
 */

void __fastcall SwitchItemThumbnailElement::ThumbnailSizeChanged(SwitchItemThumbnailElement *this, void *a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 72);
  if ( v2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, void *))(*(_QWORD *)v2 + 200LL))(*((_QWORD *)this + 72), a2) )
      SwitchItemThumbnailElement::InvalidateThumbnailVisual(this);
  }
}
