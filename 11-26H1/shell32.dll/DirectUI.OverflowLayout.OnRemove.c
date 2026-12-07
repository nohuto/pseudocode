/*
 * XREFs of ?OnRemove@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@PEAPEAV32@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::OverflowLayout::OnRemove(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3,
        unsigned int a4)
{
  struct DirectUI::Element *v4; // r10
  __int64 v5; // r11

  if ( a4 )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 4);
    v5 = 0LL;
    do
    {
      if ( a3[v5] == *((struct DirectUI::Element **)this + 5) )
      {
        *((_QWORD *)this + 5) = 0LL;
      }
      if ( a3[v5] == v4 )
      {
        *((_QWORD *)this + 4) = 0LL;
        v4 = 0LL;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < a4 );
  }
  DirectUI::Layout::OnRemove(this, a2, a3, a4);
}
