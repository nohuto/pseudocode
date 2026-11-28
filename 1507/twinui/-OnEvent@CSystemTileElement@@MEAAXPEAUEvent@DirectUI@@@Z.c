/*
 * XREFs of ?OnEvent@CSystemTileElement@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18010E730
 * Callers:
 *     <none>
 * Callees:
 *     ?AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ @ 0x18010E028 (-AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ.c)
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 */

void __fastcall CSystemTileElement::OnEvent(DirectUI::RichText **this, struct DirectUI::Event *a2)
{
  unsigned __int16 ID; // bx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) != 0 )
    {
      if ( *((_DWORD *)a2 + 5) == 4 && *((_QWORD *)a2 + 1) == ImmersiveScaleChangeEventType )
        CSystemTileElement::AdjustNameBaselineLinespacing(this);
    }
    else if ( *((_QWORD *)a2 + 1) == *(_QWORD *)DirectUI::TouchButton::Click(&v5) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( ID == (unsigned __int16)StrToID(L"idActionButton") )
      {
        CSystemTileElement::_LaunchFlyout((CSystemTileElement *)this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
    if ( !*((_BYTE *)a2 + 16) )
      DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
  }
}
