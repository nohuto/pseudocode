/*
 * XREFs of ?_AddAppCommandElements@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 * Callees:
 *     ?_AddAccountsButton@SettingsController@@AEAAXXZ
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall SettingsController::_AddAppCommandElements(SettingsController *this, __int64 a2, __int64 a3)
{
  ULONGLONG v4; // rdi
  __int64 v5; // rbp
  int (__fastcall ***v6)(_QWORD, __int64, _QWORD, _EVENT_DATA_DESCRIPTOR *); // rcx
  __int64 v7; // rdx
  ULONGLONG Ptr; // rsi
  __int64 v9; // r15
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rdx
  __int64 v13; // r15
  int v14; // eax
  const unsigned __int16 *v15; // rdx
  __int64 v16; // r8
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Start,
      a3,
      1u,
      &v17);
  }
  v4 = 0LL;
  v5 = 0LL;
  if ( *((_DWORD *)this + 62) )
  {
    while ( 1 )
    {
      v6 = *(int (__fastcall ****)(_QWORD, __int64, _QWORD, _EVENT_DATA_DESCRIPTOR *))(*((_QWORD *)this + 30) + 8 * v5);
      if ( !v6 )
      {
        goto LABEL_16;
      }
      v7 = *((_QWORD *)this + 7);
      v17.Ptr = 0LL;
      if ( (**v6)(v6, v7, 0LL, &v17) < 0 )
      {
        goto LABEL_16;
      }
      Ptr = v17.Ptr;
      v9 = *((_QWORD *)this + 24);
      if ( v17.Ptr )
      {
        break;
      }
LABEL_15:
      DirectUI::Element::Destroy(Ptr, 0LL);
LABEL_16:
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *((_DWORD *)this + 62) )
      {
        goto LABEL_17;
      }
    }
    v10 = StrToID((__int64)L"eApplicationButtonsSection");
    Descendent = DirectUI::Element::FindDescendent(v9, v10);
    v13 = Descendent;
    if ( Descendent )
    {
      LOBYTE(v12) = 1;
      if ( (int)DirectUI::Element::SetVisible(Descendent, v12) < 0 )
      {
LABEL_14:
        Ptr = v17.Ptr;
        goto LABEL_15;
      }
      v14 = DirectUI::Element::Add(v13, Ptr);
    }
    else
    {
      v14 = -2147467259;
    }
    if ( v14 >= 0 )
    {
      v4 = v17.Ptr;
      if ( !*((_QWORD *)this + 16) )
      {
        *((_QWORD *)this + 16) = v17.Ptr;
      }
      goto LABEL_16;
    }
    goto LABEL_14;
  }
LABEL_17:
  CSettingsWidgetFactory::s_FreeWidgets((struct CSettingsWidget ***)this + 30, (unsigned int *)this + 62);
  if ( *(_DWORD *)(*((_QWORD *)this + 8) + 16LL) == 1 )
  {
    SettingsController::_AddAccountsButton(this, v15);
  }
  if ( !*((_QWORD *)this + 15) && v4 )
  {
    DirectUI::Element::AddListener(v4, (__int64)this + 48);
    *((_QWORD *)this + 15) = v4;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLoadAppElements_Stop,
      v16,
      1u,
      &v17);
  }
}
