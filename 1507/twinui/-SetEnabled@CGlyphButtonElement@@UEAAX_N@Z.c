/*
 * XREFs of ?SetEnabled@CGlyphButtonElement@@UEAAX_N@Z @ 0x1803A04E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGlyphButtonElement::SetEnabled(CGlyphButtonElement *this, char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 196) = a2;
  (*(void (__fastcall **)(CGlyphButtonElement *))(v2 + 24))(this);
}
