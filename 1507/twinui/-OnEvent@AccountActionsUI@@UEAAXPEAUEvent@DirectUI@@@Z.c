/*
 * XREFs of ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180464990
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1804650DC (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 */

void __fastcall AccountActionsUI::OnEvent(AccountActionsUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) != 2 )
    goto LABEL_18;
  v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a2 + 1, &v6) )
  {
    v4 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 == *((_QWORD *)this + 36) )
    {
      v5 = 1LL;
LABEL_13:
      AccountActionsUI::_PerformAction(this, v5);
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_14;
    }
    if ( v4 == *((_QWORD *)this + 38) )
    {
      v5 = 4LL;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)this + 39) )
    {
      v5 = 8LL;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)this + 37) )
    {
      v5 = 2LL;
      goto LABEL_13;
    }
    if ( v4 == *((_QWORD *)this + 40) )
    {
      v5 = 16LL;
      goto LABEL_13;
    }
  }
LABEL_14:
  v6 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, &v6) && *((_DWORD *)a2 + 8) == 12 && *(_QWORD *)a2 == *((_QWORD *)this + 41) )
    *((_BYTE *)a2 + 16) = 1;
LABEL_18:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, a2);
}
