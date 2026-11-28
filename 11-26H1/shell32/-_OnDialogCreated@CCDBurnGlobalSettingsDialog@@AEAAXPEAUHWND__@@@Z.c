/*
 * XREFs of ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x18045B7B0
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18045BA40 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z @ 0x1802C2734 (-CDBurn_IsUdfAutoCloseEnabled@@YAJPEAH0@Z.c)
 *     WPP_SF_Dd @ 0x1802D1400 (WPP_SF_Dd.c)
 */

void __fastcall CCDBurnGlobalSettingsDialog::_OnDialogCreated(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  int v3; // edi
  int v4; // esi
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  int v11; // [rsp+20h] [rbp-28h]
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF
  int v14; // [rsp+5Ch] [rbp+14h]

  v14 = HIDWORD(a2);
  v13 = 0;
  v12 = 0;
  CDBurn_IsUdfAutoCloseEnabled(&v13, &v12);
  v3 = v13;
  v4 = v12;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v11 = v12;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_3eebc2c34df73aac2aaedc4a7851acb1_Traceguids,
      v13,
      v11);
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this + 2);
  v6 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(v5, v6);
  DirectUI::Element::SetSelected(Descendent, v3 != 0);
  v8 = (DirectUI::Element *)*((_QWORD *)this + 2);
  v9 = StrToID(L"multi");
  v10 = DirectUI::Element::FindDescendent(v8, v9);
  DirectUI::Element::SetSelected(v10, v4 != 0);
  *((_DWORD *)this + 7) = v3;
  *((_DWORD *)this + 8) = v4;
}
