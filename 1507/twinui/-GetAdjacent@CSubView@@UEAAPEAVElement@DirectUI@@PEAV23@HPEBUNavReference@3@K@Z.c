/*
 * XREFs of ?GetAdjacent@CSubView@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802DC9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HNew@UExitZoomEvent@@@DirectUI@@YAPEAUExitZoomEvent@@XZ @ 0x1802DC130 (--$HNew@UExitZoomEvent@@@DirectUI@@YAPEAUExitZoomEvent@@XZ.c)
 */

struct DirectUI::Element *__fastcall CSubView::GetAdjacent(
        CSubView *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  struct DirectUI::Element *Adjacent; // rbx
  __int64 v7; // rax
  struct DirectUI::Event *v8; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+50h] [rbp-18h]
  struct DirectUI::Element *v13; // [rsp+58h] [rbp-10h]

  Adjacent = 0LL;
  if ( ((a3 - 9) & 0xFFFFFFFD) != 0 )
  {
    v13 = 0LL;
    v12 = a3;
    v10[1] = AdjacentQueryEventType;
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v10, 1, 0);
    if ( v11 )
    {
      Adjacent = v13;
      goto LABEL_9;
    }
  }
  else if ( a2 != *((struct DirectUI::Element **)this + 38)
         || (v7 = *((_QWORD *)this + 78)) == 0
         || *((_QWORD *)a4 + 1) == v7
         || a3 != 9 )
  {
    Adjacent = DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
LABEL_9:
    if ( Adjacent )
      return Adjacent;
  }
  if ( *((float *)this + 92) < 0.99900001 )
  {
    v8 = (struct DirectUI::Event *)DirectUI::HNew<ExitZoomEvent>();
    if ( v8 )
      DirectUI::Element::FireEvent(this, v8, 1, 0);
  }
  return Adjacent;
}
