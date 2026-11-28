/*
 * XREFs of ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x18032C154
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x180329E9C (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x18032BC50 (-_ConstrainLocations@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x18032BE18 (-_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z.c)
 */

void __fastcall CProgressDialogUI::_HandleUpdateLocations(DirectUI::Element *a1, int a2, __int64 a3)
{
  __int64 v6; // rdx
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  CProgressDialogUI *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // rbp
  const wchar_t *v14; // rcx
  char *v15; // rbx
  BOOL v16; // edi
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  CProgressDialogUI *v19; // rcx
  __int64 v20; // rdx
  const wchar_t *v21; // rcx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  CProgressDialogUI *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  const wchar_t *v27; // rcx
  BOOL v28; // ebx
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  CProgressDialogUI *v31; // rcx
  const unsigned __int16 *v32; // rbp
  unsigned __int16 v33; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v35; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v36; // [rsp+28h] [rbp-40h] BYREF

  v36 = 0;
  v35 = a1;
  DirectUI::Element::StartDefer(a1, &v36);
  if ( a2 == 3 )
  {
    v32 = &pvParam;
    if ( *(_QWORD *)a3 )
      v32 = *(const unsigned __int16 **)a3;
    v33 = StrToID(L"XLocItemDisplay", v6);
    Descendent = DirectUI::Element::FindDescendent(a1, v33);
    DirectUI::Element::SetContentString(Descendent, v32);
  }
  else
  {
    v7 = L"LocSourceDisplay";
    if ( a2 != 1 )
      v7 = L"LocDestDisplay";
    v8 = StrToID(v7, v6);
    v9 = DirectUI::Element::FindDescendent(a1, v8);
    CProgressDialogUI::_FormattedSetContentString(v10, v9, *(char **)a3, 0);
    v12 = *(_QWORD *)(a3 + 8);
    v13 = (char *)&pvParam;
    v14 = L"LocSourcePath";
    v15 = (char *)&pvParam;
    v16 = v12 != 0;
    if ( v12 )
      v15 = *(char **)(a3 + 8);
    if ( a2 != 1 )
      v14 = L"LocDestPath";
    v17 = StrToID(v14, v11);
    v18 = DirectUI::Element::FindDescendent(a1, v17);
    CProgressDialogUI::_FormattedSetContentString(v19, v18, v15, v16);
    v21 = L"XLocSourceDisplay";
    if ( a2 != 1 )
      v21 = L"XLocDestDisplay";
    v22 = StrToID(v21, v20);
    v23 = DirectUI::Element::FindDescendent(a1, v22);
    CProgressDialogUI::_FormattedSetContentString(v24, v23, *(char **)a3, 0);
    v26 = *(_QWORD *)(a3 + 8);
    v27 = L"XLocSourcePath";
    v28 = v26 != 0;
    if ( v26 )
      v13 = *(char **)(a3 + 8);
    if ( a2 != 1 )
      v27 = L"XLocDestPath";
    v29 = StrToID(v27, v25);
    v30 = DirectUI::Element::FindDescendent(a1, v29);
    CProgressDialogUI::_FormattedSetContentString(v31, v30, v13, v28);
  }
  CProgressDialogUI::_ConstrainLocations(a1);
  LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v35);
}
