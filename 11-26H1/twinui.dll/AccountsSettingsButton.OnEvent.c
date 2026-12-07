/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z
 *     ?Destroy@AccountActionsUI@@QEAAJXZ
 *     ?Show@AccountActionsUI@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  void (__fastcall ***v4)(_QWORD, _QWORD); // rcx
  int v5; // r9d
  __int64 v6; // r8
  int v7; // edx
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h]
  unsigned __int16 *v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  AccountActionsUI *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
  {
    goto LABEL_12;
  }
  v13 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v13, (_QWORD *)a2 + 1) )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 112) )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
    {
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
    }
    v5 = *((_DWORD *)this + 111);
    v6 = *((_QWORD *)this + 46);
    v7 = *((_DWORD *)this + 112);
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 54);
    v12 = *((_DWORD *)this + 110);
    v11 = (unsigned __int16 *)*((_QWORD *)this + 51);
    v10 = (unsigned __int16 *)*((_QWORD *)this + 48);
    v13 = 0LL;
    if ( (int)AccountActionsUI::Create(v8, v7, v6, v5, v10, v11, v12, (__int64 *)&v13) >= 0
      && (int)AccountActionsUI::Show(v13, v9) < 0 )
    {
      AccountActionsUI::Destroy(v13);
    }
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 47);
    if ( !v4 )
    {
      goto LABEL_12;
    }
    (**v4)(v4, *((_QWORD *)this + 46));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::TouchButton::OnEvent((__int64)this, (__int64)a2);
  }
}
