/*
 * XREFs of ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::_OnOkClicked(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  unsigned __int8 Selected; // al
  __int64 v8; // rbx
  int v9; // esi
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  int v12; // ebx
  LSTATUS v13; // eax
  bool v14; // sf
  unsigned int v15; // ebx
  int pvData[4]; // [rsp+30h] [rbp-88h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-78h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = StrToID((__int64)L"single");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  Selected = DirectUI::Element::GetSelected(Descendent);
  v8 = *((_QWORD *)this + 2);
  v9 = Selected;
  v10 = StrToID((__int64)L"multi");
  v11 = DirectUI::Element::FindDescendent(v8, v10);
  v12 = (unsigned __int8)DirectUI::Element::GetSelected(v11);
  if ( *((_DWORD *)this + 7) != v9 )
  {
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Single, 4325);
  }
  if ( *((_DWORD *)this + 8) != v12 )
  {
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Multi, 4324);
  }
  pvData[0] = (2 * v9) | v12;
  v13 = SHSetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\FileSystem",
          L"UdfsCloseSessionOnEject",
          4u,
          pvData,
          4u);
  v14 = v13 < 0;
  if ( v13 > 0 )
  {
    v14 = 1;
  }
  if ( v14 )
  {
    v15 = 1;
    CDBurn_GetPropertyApplyErrorTitle(*((_DWORD *)this + 6), cTitle);
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3149, cTitle, 0x30u);
  }
  else
  {
    return 0;
  }
  return v15;
}
