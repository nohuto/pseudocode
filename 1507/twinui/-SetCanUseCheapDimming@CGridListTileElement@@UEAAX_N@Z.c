/*
 * XREFs of ?SetCanUseCheapDimming@CGridListTileElement@@UEAAX_N@Z @ 0x180359BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridListTileElement::SetCanUseCheapDimming(CGridListTileElement *this, char a2)
{
  *((_BYTE *)this + 341) = a2 == 0;
}
