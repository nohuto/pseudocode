/*
 * XREFs of ?OnListenedEvent@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E75D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ @ 0x1802E9088 (-_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ.c)
 */

void __fastcall CGridGroup::OnListenedEvent(CGridGroup *this, struct DirectUI::Element *a2, struct DirectUI::Event *a3)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 26)
    && *((_QWORD *)a3 + 1) == *(_QWORD *)DirectUI::TouchEditBase::UserTextChanged(&v4) )
  {
    if ( *((_BYTE *)this + 379) )
      CGridGroup::_EnsureEditBoxVisibility((CGridGroup *)((char *)this - 208));
  }
}
