/*
 * XREFs of ?OnEvent@CSplitButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18035E2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x18035E888 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 */

void __fastcall CSplitButton::OnEvent(CSplitButton *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v7; // edx
  __int64 (*v8)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v5 = StrToID(L"SplitMenuButton", v4);
    Descendent = DirectUI::Element::FindDescendent(this, v5);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v8 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v8) )
    {
      if ( !*((_DWORD *)this + 56) || (v7 = 1, *(struct DirectUI::Element **)a2 != Descendent) )
        v7 = 0;
      CSplitButton::_DoAction(this, v7);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
