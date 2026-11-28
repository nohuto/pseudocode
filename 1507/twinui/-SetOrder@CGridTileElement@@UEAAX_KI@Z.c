/*
 * XREFs of ?SetOrder@CGridTileElement@@UEAAX_KI@Z @ 0x1801555A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetOrder(CGridTileElement *this, __int64 a2, int a3)
{
  *((_QWORD *)this + 13) = a2;
  *((_DWORD *)this + 28) = a3;
}
