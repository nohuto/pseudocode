/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rsi
  unsigned int *v2; // rbp
  struct CSettingsWidget ***v3; // r15
  struct CSettingsWidget *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // r14
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax
  __int64 v11; // rdx
  __int64 v12; // r14
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 168);
  v3 = (struct CSettingsWidget ***)((char *)this + 160);
  if ( *((_DWORD *)this + 42) )
  {
    while ( 1 )
    {
      v5 = (*v3)[v1];
      if ( !v5 )
      {
        goto LABEL_14;
      }
      v6 = *((_QWORD *)this + 7);
      v16 = 0LL;
      if ( (**(int (__fastcall ***)(struct CSettingsWidget *, __int64, _QWORD, __int64 *))v5)(v5, v6, 0LL, &v16) < 0 )
      {
        goto LABEL_14;
      }
      v7 = v16;
      v8 = *((_QWORD *)this + 14);
      if ( v16 )
      {
        break;
      }
LABEL_13:
      DirectUI::Element::Destroy(v7, 0LL);
LABEL_14:
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= *v2 )
      {
        goto LABEL_15;
      }
    }
    v9 = StrToID((__int64)L"eApplicationAccountsSection");
    Descendent = DirectUI::Element::FindDescendent(v8, v9);
    v12 = Descendent;
    if ( Descendent )
    {
      LOBYTE(v11) = 1;
      if ( (int)DirectUI::Element::SetVisible(Descendent, v11) < 0 )
      {
LABEL_12:
        v7 = v16;
        goto LABEL_13;
      }
      v13 = DirectUI::Element::Add(v12, v7);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
    {
      v14 = *((_QWORD *)this + 11) == 0LL;
      v15 = v16;
      *((_QWORD *)this + 10) = v16;
      if ( v14 )
      {
        *((_QWORD *)this + 11) = v15;
      }
      goto LABEL_14;
    }
    goto LABEL_12;
  }
LABEL_15:
  CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
}
