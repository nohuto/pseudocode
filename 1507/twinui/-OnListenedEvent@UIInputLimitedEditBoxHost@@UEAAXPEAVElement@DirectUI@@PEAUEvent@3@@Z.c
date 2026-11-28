/*
 * XREFs of ?OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18043BBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z @ 0x18043BE54 (-_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z.c)
 *     ?_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z @ 0x18043C024 (-_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z.c)
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

void __fastcall UIInputLimitedEditBoxHost::OnListenedEvent(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 updated; // rax
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == this[2] && *((_BYTE *)this + 88) )
  {
    if ( *((_DWORD *)a3 + 5) || *((_QWORD *)a3 + 1) != *(_QWORD *)DirectUI::TouchEditBase::UserTextChanged(&v6) )
    {
      if ( !*((_DWORD *)a3 + 5)
        && *((_QWORD *)a3 + 1) == UIInputLimitedEditBoxHost::FilterEditBoxTextEvent
        && (int)UIInputLimitedEditBoxHost::_FilterStringContents((UIInputLimitedEditBoxHost *)(this - 24), &v6) >= 0 )
      {
        UIInputLimitedEditBoxHost::_SetInlineErrorVisible((UIInputLimitedEditBoxHost *)(this - 24), v6);
      }
    }
    else
    {
      updated = DirectUI::HNew<UpdateZOrderEvent>();
      if ( updated )
      {
        *(_QWORD *)(updated + 8) = UIInputLimitedEditBoxHost::FilterEditBoxTextEvent;
        DirectUI::Element::_PostEvent(this[2], (struct DirectUI::Event *)updated, 33784);
      }
    }
  }
}
