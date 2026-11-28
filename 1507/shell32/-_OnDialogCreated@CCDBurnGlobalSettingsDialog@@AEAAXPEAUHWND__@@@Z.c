/*
 * XREFs of ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x1802A9BE4
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802A9E30 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x1801F1B5C (-CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 */

void __fastcall CCDBurnGlobalSettingsDialog::_OnDialogCreated(DirectUI::Element **this, HWND a2)
{
  __int64 v3; // rdx
  int v4; // ebx
  int v5; // edi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+4Ch] [rbp+14h]

  v13 = HIDWORD(a2);
  v12 = 0;
  v11 = 0;
  CDBurn_IsUdfAutoCloseEnabled(&v12, &v11);
  v4 = v12;
  v5 = v11;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0xAu,
      (__int64)&WPP_942a8928000916a567220b0df0544cfe_Traceguids,
      v12);
  v6 = StrToID(L"single", v3);
  Descendent = DirectUI::Element::FindDescendent(this[2], v6);
  DirectUI::Element::SetSelected(Descendent, v4 != 0);
  v9 = StrToID(L"multi", v8);
  v10 = DirectUI::Element::FindDescendent(this[2], v9);
  DirectUI::Element::SetSelected(v10, v5 != 0);
  *((_DWORD *)this + 7) = v4;
  *((_DWORD *)this + 8) = v5;
}
