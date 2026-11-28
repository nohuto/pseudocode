/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802E6578
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802E6D70 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1802E7038 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1802E6478 (-_AddAccountsButton@SettingsController@@AEAAXXZ.c)
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1802EEAD0 (-s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this, __int64 a2, __int64 a3)
{
  DirectUI::Element *v4; // rdi
  __int64 v5; // rbp
  int (__fastcall ***v6)(_QWORD, __int64, _QWORD, _QWORD *); // rcx
  __int64 v7; // rdx
  DirectUI::Element *v8; // rsi
  DirectUI::Element *v9; // r15
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // r15
  int v13; // eax
  const unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  _QWORD v16[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_DWORD *)this + 62) )
  {
    while ( 1 )
    {
      v6 = *(int (__fastcall ****)(_QWORD, __int64, _QWORD, _QWORD *))(*((_QWORD *)this + 30) + 8 * v5);
      if ( !v6 )
        goto LABEL_16;
      v7 = *((_QWORD *)this + 7);
      v16[0] = 0LL;
      if ( (**v6)(v6, v7, 0LL, v16) < 0 )
        goto LABEL_16;
      v8 = (DirectUI::Element *)v16[0];
      v9 = (DirectUI::Element *)*((_QWORD *)this + 24);
      if ( v16[0] )
        break;
LABEL_15:
      DirectUI::Element::Destroy(v8, 0);
LABEL_16:
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *((_DWORD *)this + 62) )
        goto LABEL_17;
    }
    v10 = StrToID(L"eApplicationButtonsSection");
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    v12 = Descendent;
    if ( Descendent )
    {
      if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
      {
LABEL_14:
        v8 = (DirectUI::Element *)v16[0];
        goto LABEL_15;
      }
      v13 = DirectUI::Element::Add(v12, v8);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
    {
      v4 = (DirectUI::Element *)v16[0];
      if ( !*((_QWORD *)this + 16) )
        *((_QWORD *)this + 16) = v16[0];
      goto LABEL_16;
    }
    goto LABEL_14;
  }
LABEL_17:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 )
    SettingsController::_AddAccountsButton(this, v14);
  if ( !*((_QWORD *)this + 15) && v4 )
  {
    DirectUI::Element::AddListener(v4, (SettingsController *)((char *)this + 48));
    *((_QWORD *)this + 15) = v4;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
}
