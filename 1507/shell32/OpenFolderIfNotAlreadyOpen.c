/*
 * XREFs of OpenFolderIfNotAlreadyOpen @ 0x18020CF84
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x18014B1B0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1801F712C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DCF0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800B5780 (ShellExecuteExW.c)
 *     EnumShellBrowsers @ 0x1801557CC (EnumShellBrowsers.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

int __fastcall OpenFolderIfNotAlreadyOpen(void *a1)
{
  int result; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-49h] BYREF
  void *v4; // [rsp+30h] [rbp-39h] BYREF
  char v5; // [rsp+38h] [rbp-31h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF

  v4 = a1;
  v3[0] = _OpenFolderIfNotAlreadyOpenEnumProc;
  v5 = 0;
  v3[1] = &v4;
  result = EnumShellBrowsers((__int64 (__fastcall *)(LONGLONG, __int64))RunWindowCallback, (__int64)v3);
  if ( !v5 )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpIDList = a1;
    pExecInfo.fMask = 1028;
    pExecInfo.nShow = 1;
    return ShellExecuteExW(&pExecInfo);
  }
  return result;
}
