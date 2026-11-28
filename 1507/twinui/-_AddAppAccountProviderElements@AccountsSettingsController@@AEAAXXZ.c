/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1804635BC
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180463BD0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rbp
  unsigned int *i; // r14
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // r15
  struct DirectUI::Element *v5; // rbx
  DirectUI::Element *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rdi
  int v10; // eax
  bool v11; // zf
  struct DirectUI::Element *v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = (unsigned int *)((char *)this + 168); (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(*((_QWORD *)this + 20) + 8 * v1);
    if ( v4 && (**v4)(v4, *((_QWORD *)this + 7), 0LL, &v12) >= 0 )
    {
      v5 = v12;
      v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
      if ( v12 )
      {
        v7 = StrToID(L"eApplicationAccountsSection");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        v9 = Descendent;
        if ( Descendent )
        {
          v10 = DirectUI::Element::SetVisible(Descendent, 1);
          if ( v10 >= 0 )
            v10 = DirectUI::Element::Add(v9, v5);
        }
        else
        {
          v10 = -2147467259;
        }
        v5 = v12;
      }
      else
      {
        v10 = -2147024809;
      }
      if ( v10 < 0 )
      {
        DirectUI::Element::Destroy(v5, 0);
      }
      else
      {
        v11 = *((_QWORD *)this + 11) == 0LL;
        *((_QWORD *)this + 10) = v5;
        if ( v11 )
          *((_QWORD *)this + 11) = v5;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 20, i);
}
