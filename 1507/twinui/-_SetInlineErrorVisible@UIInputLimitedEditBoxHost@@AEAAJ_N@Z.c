/*
 * XREFs of ?_SetInlineErrorVisible@UIInputLimitedEditBoxHost@@AEAAJ_N@Z @ 0x18043C024
 * Callers:
 *     ?LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z @ 0x18043B96C (-LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z.c)
 *     ?OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18043BBD0 (-OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnListenedPropertyChanged@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18043BC80 (-OnListenedPropertyChanged@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInf.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIInputLimitedEditBoxHost::_SetInlineErrorVisible(DirectUI::Element **this, char a2)
{
  DirectUI::Element *Root; // rax
  unsigned int v5; // ebx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( this[30] && (Root = DirectUI::Element::GetRoot((DirectUI::Element *)this)) != 0LL )
  {
    v7 = Root;
    v8[0] = 0;
    DirectUI::Element::StartDefer(Root, v8);
    v5 = DirectUI::Element::SetLayoutPos(this[30], a2 != 0 ? -1 : -3);
    if ( v8[0] )
    {
      DirectUI::Element::EndDefer(v7, v8[0]);
      v8[0] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v5;
}
