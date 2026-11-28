/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1802EA574
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802EAB08 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rsi
  unsigned int *v2; // rbp
  struct CSettingsWidget ***v3; // r15
  struct CSettingsWidget *v5; // rcx
  __int64 v6; // rdx
  DirectUI::Element *v7; // rdi
  DirectUI::Element *v8; // r14
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // r14
  int v12; // eax
  bool v13; // zf
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 168);
  v3 = (struct CSettingsWidget ***)((char *)this + 160);
  if ( *((_DWORD *)this + 42) )
  {
    while ( 1 )
    {
      v5 = (*v3)[v1];
      if ( !v5 )
        goto LABEL_14;
      v6 = *((_QWORD *)this + 7);
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(struct CSettingsWidget *, __int64, _QWORD, DirectUI::Element **))v5)(
             v5,
             v6,
             0LL,
             &v15) < 0 )
        goto LABEL_14;
      v7 = v15;
      v8 = (DirectUI::Element *)*((_QWORD *)this + 14);
      if ( v15 )
        break;
LABEL_13:
      DirectUI::Element::Destroy(v7, 0);
LABEL_14:
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= *v2 )
        goto LABEL_15;
    }
    v9 = StrToID(L"eApplicationAccountsSection");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v11 = Descendent;
    if ( Descendent )
    {
      if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
      {
LABEL_12:
        v7 = v15;
        goto LABEL_13;
      }
      v12 = DirectUI::Element::Add(v11, v7);
    }
    else
    {
      v12 = -2147467259;
    }
    if ( v12 >= 0 )
    {
      v13 = *((_QWORD *)this + 11) == 0LL;
      v14 = v15;
      *((_QWORD *)this + 10) = v15;
      if ( v13 )
        *((_QWORD *)this + 11) = v14;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
LABEL_15:
  CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
}
