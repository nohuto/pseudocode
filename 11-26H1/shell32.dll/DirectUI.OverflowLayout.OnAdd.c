/*
 * XREFs of ?OnAdd@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@PEAPEAV32@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::OverflowLayout::OnAdd(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  __int64 i; // rsi
  __int16 ID; // bx

  for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)DirectUI::Element::GetLayoutPos((__int64)a3[i]) == 4 )
    {
      *((_QWORD *)this + 5) = a3[i];
    }
    ID = DirectUI::Element::GetID((__int64)a3[i]);
    if ( ID == (unsigned __int16)StrToID((__int64)L"Overflowbutton") )
    {
      *((_QWORD *)this + 4) = a3[i];
    }
  }
  DirectUI::Layout::OnAdd(this, a2, a3, a4);
}
