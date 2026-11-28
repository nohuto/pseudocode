/*
 * XREFs of ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18000C580
 * Callers:
 *     ?_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z @ 0x18000CD08 (-_HandleTimerMessage@CProgressDialogUI@@AEAAHI@Z.c)
 * Callees:
 *     ?_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ @ 0x18000CA40 (-_EnsureTaskbarProgress@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18000CB88 (-_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CProgressDialogUI::_DisplayDialog(CProgressDialogUI *this)
{
  HWND v2; // rax
  int v3; // ebx
  HWND LastActivePopup; // rax
  HWND v5; // rcx
  __int64 v6; // rax
  enum _SPACTION v7; // edx
  HICON IconW; // rbx
  bool v9; // zf

  v2 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 360LL))(*((_QWORD *)this + 40));
  SetFocus(v2);
  v3 = 5;
  LastActivePopup = GetLastActivePopup(*((HWND *)this + 34));
  v5 = (HWND)*((_QWORD *)this + 34);
  if ( LastActivePopup != v5 )
    v3 = 4;
  ShowWindow(v5, v3);
  v6 = *((_QWORD *)this + 31);
  v7 = SPACTION_NONE;
  *((_DWORD *)this + 94) = 1;
  if ( *(_DWORD *)(v6 + 176) )
    v7 = *(_DWORD *)(v6 + 172);
  CProgressDialogUI::_AnimationFromAction(this, v7);
  IconW = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  SendMessageW(*((HWND *)this + 34), 0x80u, 0LL, (LPARAM)IconW);
  SendMessageW(*((HWND *)this + 34), 0x80u, 1uLL, (LPARAM)IconW);
  v9 = *((_DWORD *)this + 95) == 0;
  *((_QWORD *)this + 44) = *((_QWORD *)this + 40);
  if ( !v9 && (int)CProgressDialogUI::_EnsureTaskbarProgress(this) >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 33) + 80LL))(
      *((_QWORD *)this + 33),
      *((_QWORD *)this + 34),
      1LL);
}
