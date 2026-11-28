/*
 * XREFs of ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x180552B54
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180552E30 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1805528F8 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 *     ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x180552AC8 (-CancelMenu@CMenuAgent@@QEAAXPEBX@Z.c)
 */

void __fastcall CMenuAgent::Init(
        CMenuAgent *this,
        void *a2,
        struct CTrackPopupBar *a3,
        struct IMenuPopup *a4,
        HWND a5,
        HWND hWnd)
{
  char *v9; // rsi

  if ( qword_18071A368 != a2 )
  {
    CMenuAgent::CancelMenu(this, qword_18071A368);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18071A358);
    SafeRelease<IShellFolder3>(&qword_18071A360);
    qword_18071A368 = a2;
  }
  if ( a3 )
    v9 = (char *)a3 + 136;
  else
    v9 = 0LL;
  ((void (__fastcall *)(struct IMenuPopup *, char *, __int64))a4->lpVtbl->SetSubMenu)(a4, v9, 1LL);
  qword_18071A348 = hWnd;
  ::hWnd = a5;
  SendMessageW(hWnd, 0x1403u, 1uLL, 0LL);
  qword_18071A360 = (__int64)a4;
  ((void (__fastcall *)(struct IMenuPopup *))a4->lpVtbl->AddRef)(a4);
  qword_18071A358 = (__int64)a3;
  ++*((_DWORD *)a3 + 14);
  if ( !g_menuagent )
    g_menuagent = SetWindowsHookExW(-1, CMenuAgent::MsgHook, g_hinst, 0);
  dword_18071A370 &= ~1u;
  GetCursorPos((LPPOINT)&qword_18071A380);
}
