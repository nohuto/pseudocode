/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180386654
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180385C10 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180145D10 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHOpenFolderAndSelectItems @ 0x18024D4F0 (SHOpenFolderAndSelectItems.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180385C6C (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z @ 0x180386010 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEAH@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(IUnknown **this, int a2)
{
  int LocationItem; // esi
  __int64 v5; // r8
  IUnknown *punk; // [rsp+40h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-20h] BYREF

  LocationItem = COpenFileLocationMenu::_GetLocationItem(
                   (COpenFileLocationMenu *)this,
                   1,
                   (struct IShellItem2 **)&punk,
                   0LL);
  if ( LocationItem >= 0 )
  {
    _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, punk, this[1], 1);
    if ( a2 )
      LocationItem = NavigateAndSelectItem(this[1], (struct IShellItem *)punk);
    else
      LocationItem = -2147467259;
    if ( LocationItem < 0 )
    {
      LocationItem = SHGetIDListFromObject(punk, &ppidl);
      if ( LocationItem >= 0 )
      {
        LocationItem = SHOpenFolderAndSelectItems(ppidl, 0, 0LL, 0);
        CoTaskMemFree(ppidl);
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)LocationItem;
}
