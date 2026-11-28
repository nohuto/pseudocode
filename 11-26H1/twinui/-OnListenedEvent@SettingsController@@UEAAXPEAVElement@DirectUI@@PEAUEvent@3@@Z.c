/*
 * XREFs of ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802E61F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1802E4C08 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802E684C (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E6D70 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1802E6F00 (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::OnListenedEvent(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  void *v6; // rax
  SettingsController *v7; // rcx
  bool v8; // dl
  __int64 (__fastcall *v9)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v9 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(&v9, (_QWORD *)a3 + 1) )
    {
      SettingsController::_HandleSpecialButtons((SettingsController *)((char *)this - 48), a2);
LABEL_13:
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    v6 = (void *)*((_QWORD *)a3 + 1);
    if ( v6 == SettingsUIEvent::ShowProgress )
    {
      SettingsController::_ShowProgressUI((SettingsController *)((char *)this - 48));
      goto LABEL_13;
    }
    if ( v6 == SettingsUIEvent::MaxProgressComplete )
    {
      v7 = (SettingsController *)((char *)this - 48);
      v8 = 1;
LABEL_12:
      SettingsController::_ShowAppCommands(v7, v8);
      goto LABEL_13;
    }
    if ( v6 == SettingsUIEvent::MinProgressComplete )
    {
      v7 = (SettingsController *)((char *)this - 48);
      if ( !*((_BYTE *)this + 184) )
        goto LABEL_13;
      goto LABEL_11;
    }
    if ( v6 == SettingsUIEvent::AppCommandsRetrieved )
    {
      v7 = (SettingsController *)((char *)this - 48);
      if ( !**((_QWORD **)this + 20) && (**((_QWORD **)this + 21) || !**((_QWORD **)this + 22)) )
      {
        *((_BYTE *)this + 184) = 1;
        goto LABEL_13;
      }
LABEL_11:
      v8 = 0;
      goto LABEL_12;
    }
  }
}
