/*
 * XREFs of ?OnListenedEvent@CAccentBackground@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180299020
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ @ 0x18029A6D8 (-_RefreshAnimationsEnabled@CAccentBackground@@AEAAXXZ.c)
 */

void __fastcall CAccentBackground::OnListenedEvent(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2
    && a2 == this[12]
    && a3
    && *((_QWORD *)a3 + 1) == *(_QWORD *)DirectUI::TouchHWNDElement::ForwardingWindowMessage(&v5)
    && *((_DWORD *)a3 + 10) == 26 )
  {
    CAccentBackground::_RefreshAnimationsEnabled((CAccentBackground *)(this - 24));
  }
}
