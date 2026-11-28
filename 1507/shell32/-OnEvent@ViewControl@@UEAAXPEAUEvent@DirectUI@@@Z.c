/*
 * XREFs of ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18039FA00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x1800FD56C (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803A0D80 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 */

void __fastcall ViewControl::OnEvent(ViewControl *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 (*v7)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v7 = DirectUI::Button::Click, operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7)) )
  {
    v5 = StrToID(L"SplitMenuButton", v4);
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    ViewControl::_DoAction(this, *(_QWORD *)a2 == (_QWORD)Descendent);
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v7 = DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v7) )
    {
      ViewControl::_UpdateIcon((IUnknown **)this);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
