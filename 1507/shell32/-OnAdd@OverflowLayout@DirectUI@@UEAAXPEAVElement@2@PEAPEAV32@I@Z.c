/*
 * XREFs of ?OnAdd@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@PEAPEAV32@I@Z @ 0x1800F0A20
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
  struct DirectUI::Element **v8; // rdi
  __int64 v9; // r14
  unsigned __int16 ID; // bx
  __int64 v11; // rdx

  if ( a4 )
  {
    v8 = a3;
    v9 = a4;
    do
    {
      if ( DirectUI::Element::GetLayoutPos(*v8) == 4 )
        *((_QWORD *)this + 5) = *v8;
      ID = DirectUI::Element::GetID(*v8);
      if ( ID == (unsigned __int16)StrToID(L"Overflowbutton", v11) )
        *((_QWORD *)this + 4) = *v8;
      ++v8;
      --v9;
    }
    while ( v9 );
  }
  DirectUI::Layout::OnAdd(this, a2, a3, a4);
}
