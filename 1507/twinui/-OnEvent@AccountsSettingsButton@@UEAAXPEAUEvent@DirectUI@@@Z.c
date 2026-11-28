/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180460F40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180271700 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x18046452C (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1804646CC (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180464CD4 (-Show@AccountActionsUI@@QEAAJXZ.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // r14
  AccountActionsUI *v5; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_12;
  v5 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v5, (_QWORD *)a2 + 1) )
    goto LABEL_12;
  if ( *((_DWORD *)this + 110) )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
    if ( (int)AccountActionsUI::Create(
                *((_QWORD *)this + 53),
                *((unsigned int *)this + 110),
                *((_QWORD *)this + 45),
                *((unsigned int *)this + 109),
                *((_QWORD *)this + 47),
                *((_QWORD *)this + 50),
                *((_DWORD *)this + 108),
                &v5) >= 0
      && (int)AccountActionsUI::Show(v5) < 0 )
    {
      AccountActionsUI::Destroy(v5);
    }
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 46);
    if ( !v4 )
      goto LABEL_12;
    (**v4)(*((_QWORD *)this + 46), *((_QWORD *)this + 45));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
