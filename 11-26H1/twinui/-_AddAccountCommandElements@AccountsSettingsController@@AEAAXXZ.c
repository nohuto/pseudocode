/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1802EA4B0
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802EAB08 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802E789C (-AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsController *this)
{
  __int64 v1; // rdi
  unsigned int *v2; // rsi
  struct CSettingsWidget ***i; // r14
  struct CSettingsWidget *v5; // rcx
  __int64 v6; // rdx
  bool v7; // zf
  struct DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 200);
  for ( i = (struct CSettingsWidget ***)((char *)this + 192); (unsigned int)v1 < *v2; v1 = (unsigned int)(v1 + 1) )
  {
    v5 = (*i)[v1];
    if ( v5 )
    {
      v6 = *((_QWORD *)this + 7);
      v9 = 0LL;
      if ( (**(int (__fastcall ***)(struct CSettingsWidget *, __int64, _QWORD, struct DirectUI::Element **))v5)(
             v5,
             v6,
             0LL,
             &v9) >= 0 )
      {
        if ( AccountsSettingsUI::AddAccountCommandLink(*((AccountsSettingsUI **)this + 14), v9) < 0 )
        {
          DirectUI::Element::Destroy(v9, 0);
        }
        else
        {
          v7 = *((_QWORD *)this + 11) == 0LL;
          v8 = v9;
          *((_QWORD *)this + 10) = v9;
          if ( v7 )
            *((_QWORD *)this + 11) = v8;
        }
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(i, v2);
}
