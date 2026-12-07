/*
 * XREFs of ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z
 *     ?_UserCancelled@CProgressDialogUI@@AEAAXXZ
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 */

void __fastcall CProgressDialogUI::OnEvent(CProgressDialogUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  int v7; // edx
  struct UID (__high *v8)(void); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v8 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v8) )
    {
      v6 = *(_QWORD *)a2;
      if ( *((_QWORD *)this + 42) == *(_QWORD *)a2 )
      {
        v7 = 1;
LABEL_7:
        CProgressDialogUI::_SetExpandedState(this, v7, 1);
        goto LABEL_12;
      }
      if ( *((_QWORD *)this + 43) == v6 )
      {
        v7 = 0;
        goto LABEL_7;
      }
      if ( *((_QWORD *)this + 40) == v6 )
      {
        CProgressDialogUI::_UserCancelled(this, v4, v5);
      }
      else if ( *((_QWORD *)this + 41) == v6 )
      {
        CProgressDialogUI::_UserPaused(this, v4, v5);
      }
    }
  }
LABEL_12:
  DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
}
