/*
 * XREFs of ?SetAllowTapDeadZone@CGridTileElement@@UEAAX_N@Z @ 0x180155550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetAllowTapDeadZone(CGridTileElement *this, char a2)
{
  *(_BYTE *)(*((_QWORD *)this + 14) + 26LL) = a2;
}
