/*
 * XREFs of ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A9760
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180193B10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x1803AA71C (-_DoAction@ViewControl@@AEAAXH@Z.c)
 */

void __fastcall ViewControl::OnEvent(ViewControl *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct UID (__high *v6)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2
    && (v6 = DirectUI::Button::Click, operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6)) )
  {
    v4 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    ViewControl::_DoAction(this, *(_QWORD *)a2 == (_QWORD)Descendent);
    *((_BYTE *)a2 + 16) = 1;
  }
  else if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v6 = (struct UID (__high *)(void))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v6) )
    {
      ViewControl::_UpdateIcon((IUnknown **)this);
      *((_BYTE *)a2 + 16) = 0;
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
