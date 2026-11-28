/*
 * XREFs of ?HandleKeyboardNavigationEvent@UIUNCAutoCompleteList@@QEAAJH@Z @ 0x18043D7AC
 * Callers:
 *     ?OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804321B0 (-OnListenedEvent@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UIUNCAutoCompleteList::HandleKeyboardNavigationEvent(
        struct DirectUI::Element **this,
        unsigned int a2)
{
  DirectUI::Selector *v4; // rsi
  __int64 v5; // rbx
  struct DirectUI::Element *Selection; // rax
  __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-20h] BYREF

  v11 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v11);
  DirectUI::NavReference::Init((DirectUI::NavReference *)v12, this[26], 0LL);
  v4 = this[26];
  v5 = *(_QWORD *)v4;
  Selection = DirectUI::Selector::GetSelection(v4);
  v7 = (*(__int64 (__fastcall **)(DirectUI::Selector *, struct DirectUI::Element *, _QWORD, _BYTE *, int))(v5 + 152))(
         v4,
         Selection,
         a2,
         v12,
         1);
  v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, __int64))(*(_QWORD *)this[26] + 360LL))(this[26], v7);
  if ( v11 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v11);
    v11 = 0;
  }
  return v8;
}
