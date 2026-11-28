/*
 * XREFs of ?SetIsScalingActive@CGridTileElement@@UEAAX_N@Z @ 0x180155580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetIsScalingActive(CGridTileElement *this, char a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 8);
  *((_BYTE *)this + 235) = a2;
  *(_BYTE *)(v2 + 154) = a2;
}
