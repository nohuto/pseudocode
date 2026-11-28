/*
 * XREFs of ?SetOrder@CGridListTileElement@@UEAAX_KI@Z @ 0x1801557D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridListTileElement::SetOrder(CGridListTileElement *this, __int64 a2, int a3)
{
  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 20) = a3;
}
