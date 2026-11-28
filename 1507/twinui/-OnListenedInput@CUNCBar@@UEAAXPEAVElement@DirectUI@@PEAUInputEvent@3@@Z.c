/*
 * XREFs of ?OnListenedInput@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804323E0
 * Callers:
 *     ?OnListenedInput@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x180432330 (-OnListenedInput@CBasketActionBar@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUNCBar::OnListenedInput(CUNCBar *this, struct DirectUI::Element *a2, DirectUI::Element **a3)
{
  unsigned __int16 ID; // bx

  ID = DirectUI::Element::GetID(*a3);
  if ( ID == (unsigned __int16)StrToID(L"UNCPath") && *((_DWORD *)a3 + 4) == 1 && *((_DWORD *)a3 + 3) <= 1u )
    *((_BYTE *)this + 252) = 1;
}
