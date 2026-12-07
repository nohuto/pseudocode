/*
 * XREFs of ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ
 */

void __fastcall SettingsController::OnListenedEvent(
        SettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v6; // r8
  void *v7; // rax
  SettingsController *v8; // rcx
  char v9; // dl
  __int64 (__fastcall *v10)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(&v10, (_QWORD *)a3 + 1) )
    {
      SettingsController::_HandleSpecialButtons((SettingsController *)((char *)this - 48), a2, v6);
LABEL_13:
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    v7 = (void *)*((_QWORD *)a3 + 1);
    if ( v7 == SettingsUIEvent::ShowProgress )
    {
      SettingsController::_ShowProgressUI((SettingsController *)((char *)this - 48));
      goto LABEL_13;
    }
    if ( v7 == SettingsUIEvent::MaxProgressComplete )
    {
      v8 = (SettingsController *)((char *)this - 48);
      v9 = 1;
LABEL_12:
      SettingsController::_ShowAppCommands(v8, v9);
      goto LABEL_13;
    }
    if ( v7 == SettingsUIEvent::MinProgressComplete )
    {
      v8 = (SettingsController *)((char *)this - 48);
      if ( !*((_BYTE *)this + 184) )
      {
        goto LABEL_13;
      }
      goto LABEL_11;
    }
    if ( v7 == SettingsUIEvent::AppCommandsRetrieved )
    {
      v8 = (SettingsController *)((char *)this - 48);
      if ( !**((_QWORD **)this + 20) && (**((_QWORD **)this + 21) || !**((_QWORD **)this + 22)) )
      {
        *((_BYTE *)this + 184) = 1;
        goto LABEL_13;
      }
LABEL_11:
      v9 = 0;
      goto LABEL_12;
    }
  }
}
