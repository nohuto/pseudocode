/*
 * XREFs of ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E1830
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x1803E1B88 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 */

void __fastcall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  __int64 (*v13)(void); // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent(this, a2);
    return;
  }
  v4 = StrToID(L"InfoBarRoot", a2);
  if ( *(struct DirectUI::Element **)a2 != DirectUI::Element::FindDescendent(this, v4)
    || (v13 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13))
    && (v13 = DirectUI::Button::Context, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13)) )
  {
    v6 = StrToID(L"Close", v5);
    if ( *(struct DirectUI::Element **)a2 == DirectUI::Element::FindDescendent(this, v6) )
    {
      v13 = DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v13) )
      {
        v14 = 0;
        v13 = (__int64 (*)(void))this;
        DirectUI::Element::StartDefer(this, &v14);
        v8 = StrToID(L"Message", v7);
        Descendent = DirectUI::Element::FindDescendent(this, v8);
        DirectUI::Element::SetVisible(Descendent, 0);
        v11 = StrToID(L"Close", v10);
        v12 = DirectUI::Element::FindDescendent(this, v11);
        DirectUI::Element::SetVisible(v12, 0);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
        DirectUI::Element::Destroy(this, 1);
        *((_BYTE *)a2 + 16) = 1;
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CInfoBar::_DoPopupMenu(this) == 1 )
    DirectUI::Element::Destroy(this, 1);
  *((_BYTE *)a2 + 16) = 1;
}
