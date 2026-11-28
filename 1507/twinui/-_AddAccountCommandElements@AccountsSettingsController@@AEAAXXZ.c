/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1804634F0
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180463BD0 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z @ 0x180461E48 (-AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsController *this)
{
  __int64 v1; // rbp
  unsigned int *i; // r14
  int (__fastcall ***v4)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **); // r15
  bool v5; // zf
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  for ( i = (unsigned int *)((char *)this + 200); (unsigned int)v1 < *i; v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct DirectUI::Element **))(*((_QWORD *)this + 24) + 8 * v1);
    if ( v4 && (**v4)(v4, *((_QWORD *)this + 7), 0LL, &v7) >= 0 )
    {
      if ( AccountsSettingsUI::AddAccountCommandLink(*((AccountsSettingsUI **)this + 14), v7) < 0 )
      {
        DirectUI::Element::Destroy(v7, 0);
      }
      else
      {
        v5 = *((_QWORD *)this + 11) == 0LL;
        v6 = v7;
        *((_QWORD *)this + 10) = v7;
        if ( v5 )
          *((_QWORD *)this + 11) = v6;
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 24, i);
}
