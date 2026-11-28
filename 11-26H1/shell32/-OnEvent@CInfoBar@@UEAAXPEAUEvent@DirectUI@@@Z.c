/*
 * XREFs of ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AC660
 * Callers:
 *     <none>
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015AF70 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180198208 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x1803ACA6C (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  struct UID (__high *v12)(void); // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  v4 = *(struct DirectUI::Element **)a2;
  v5 = StrToID(L"InfoBarRoot");
  if ( v4 != DirectUI::Element::FindDescendent(this, v5)
    || (v12 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12))
    && (v12 = (struct UID (__high *)(void))DirectUI::Button::Context,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12)) )
  {
    v6 = *(struct DirectUI::Element **)a2;
    v7 = StrToID(L"Close");
    if ( v6 == DirectUI::Element::FindDescendent(this, v7) )
    {
      v12 = DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v12) )
      {
        v12 = (struct UID (__high *)(void))this;
        v13 = 0;
        DirectUI::Element::StartDefer(this, &v13);
        v8 = StrToID(L"Message");
        Descendent = DirectUI::Element::FindDescendent(this, v8);
        DirectUI::Element::SetVisible(Descendent, 0);
        v10 = StrToID(L"Close");
        v11 = DirectUI::Element::FindDescendent(this, v10);
        DirectUI::Element::SetVisible(v11, 0);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
        DirectUI::Element::Destroy(this, 1);
        *((_BYTE *)a2 + 16) = 1;
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CInfoBar::_DoPopupMenu(this) == 1 )
    DirectUI::Element::Destroy(this, 1);
  *((_BYTE *)a2 + 16) = 1;
}
