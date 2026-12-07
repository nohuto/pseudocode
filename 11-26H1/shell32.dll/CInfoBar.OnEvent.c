/*
 * XREFs of ?OnEvent@CInfoBar@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CInfoBar::OnEvent(CInfoBar *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 v6; // rdx
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  __int64 v13; // rdx
  struct UID (__high *v14)(void); // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
  {
LABEL_11:
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
    return;
  }
  v4 = *(_QWORD *)a2;
  v5 = StrToID((__int64)L"InfoBarRoot");
  if ( v4 != DirectUI::Element::FindDescendent((__int64)this, v5)
    || (v14 = DirectUI::Button::Click, !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14))
    && (v14 = (struct UID (__high *)(void))DirectUI::Button::Context,
        !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14)) )
  {
    v7 = *(_QWORD *)a2;
    v8 = StrToID((__int64)L"Close");
    if ( v7 == DirectUI::Element::FindDescendent((__int64)this, v8) )
    {
      v14 = DirectUI::Button::Click;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v14) )
      {
        v14 = (struct UID (__high *)(void))this;
        v15 = 0;
        DirectUI::Element::StartDefer((__int64)this, (__int64)&v15);
        v9 = StrToID((__int64)L"Message");
        Descendent = DirectUI::Element::FindDescendent((__int64)this, v9);
        DirectUI::Element::SetVisible(Descendent, 0LL);
        v11 = StrToID((__int64)L"Close");
        v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
        DirectUI::Element::SetVisible(v12, 0LL);
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
        LOBYTE(v13) = 1;
        DirectUI::Element::Destroy((__int64)this, v13);
        *((_BYTE *)a2 + 16) = 1;
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v14);
        return;
      }
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CInfoBar::_DoPopupMenu(this) == 1 )
  {
    LOBYTE(v6) = 1;
    DirectUI::Element::Destroy((__int64)this, v6);
  }
  *((_BYTE *)a2 + 16) = 1;
}
