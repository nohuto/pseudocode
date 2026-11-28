/*
 * XREFs of ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1802A9CBC
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802A9E30 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1801F1888 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F4094 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::_OnOkClicked(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  int Selected; // ebp
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  int v11; // esi
  LSTATUS v12; // eax
  bool v13; // sf
  int pvData[4]; // [rsp+30h] [rbp-88h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-78h] BYREF

  v4 = StrToID(L"single", a2);
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 2), v4);
  v6 = 0;
  Selected = DirectUI::Element::GetSelected(Descendent);
  v9 = StrToID(L"multi", v8);
  v10 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 2), v9);
  v11 = DirectUI::Element::GetSelected(v10);
  if ( *((_DWORD *)this + 7) != Selected )
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Single, 4325);
  if ( *((_DWORD *)this + 8) != v11 )
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Multi, 4324);
  pvData[0] = (Selected != 0 ? 2 : 0) | (v11 != 0);
  v12 = SHSetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\FileSystem",
          L"UdfsCloseSessionOnEject",
          4u,
          pvData,
          4u);
  v13 = v12 < 0;
  if ( v12 > 0 )
    v13 = 1;
  if ( v13 )
  {
    v6 = 1;
    CDBurn_GetPropertyApplyErrorTitle(*((_DWORD *)this + 6), cTitle);
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3149, cTitle, 0x30u);
  }
  return v6;
}
