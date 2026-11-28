/*
 * XREFs of ?SetBoundsPixelsScaled@CGridTileElement@@UEAAXAEBUtagRECT@@@Z @ 0x180347800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetBoundsPixelsScaled(CGridTileElement *this, const struct tagRECT *a2)
{
  LONG bottom; // eax
  __int64 v3; // rdx
  __int128 v4; // [rsp+0h] [rbp-18h]

  *(_QWORD *)&v4 = *(_QWORD *)&a2->left;
  DWORD2(v4) = a2->right;
  bottom = a2->bottom;
  v3 = *((_QWORD *)this + 11);
  HIDWORD(v4) = bottom;
  *((_OWORD *)this + 2) = v4;
  if ( v3 )
    *(_OWORD *)(v3 + 32) = *((_OWORD *)this + 2);
}
