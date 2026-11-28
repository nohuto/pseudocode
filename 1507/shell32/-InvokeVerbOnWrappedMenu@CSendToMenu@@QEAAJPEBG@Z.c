/*
 * XREFs of ?InvokeVerbOnWrappedMenu@CSendToMenu@@QEAAJPEBG@Z @ 0x1804990A4
 * Callers:
 *     SHELL32_SendToMenu_InvokeTargetedCommand @ 0x18049A6D0 (SHELL32_SendToMenu_InvokeTargetedCommand.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180499E74 (-_FindVerbOnWrappedMenu@CSendToMenu@@AEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18049A3E0 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 */

__int64 __fastcall CSendToMenu::InvokeVerbOnWrappedMenu(IUnknown **this, const unsigned __int16 *a2)
{
  int VerbOnWrappedMenu; // ebx
  struct IShellItem *v5; // [rsp+40h] [rbp+18h] BYREF
  HWND phwnd; // [rsp+48h] [rbp+20h] BYREF

  v5 = 0LL;
  VerbOnWrappedMenu = CSendToMenu::_FindVerbOnWrappedMenu((CSendToMenu *)this, a2, &v5);
  if ( VerbOnWrappedMenu >= 0 )
  {
    GetWindowFromSite(this[1], &phwnd);
    VerbOnWrappedMenu = CSendToMenu::_InvokeDropOnShellItem(this, v5, phwnd, 0LL);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v5);
  return (unsigned int)VerbOnWrappedMenu;
}
