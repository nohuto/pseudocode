/*
 * XREFs of OpenFolderIfNotAlreadyOpen @ 0x1802E736C
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800EC380 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x1802C8A7C (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180309E20 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     EnumShellBrowsers @ 0x180539A70 (EnumShellBrowsers.c)
 */

int __fastcall OpenFolderIfNotAlreadyOpen(void *a1)
{
  int result; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-49h] BYREF
  void *v4; // [rsp+30h] [rbp-39h] BYREF
  char v5; // [rsp+38h] [rbp-31h]
  int v6; // [rsp+39h] [rbp-30h]
  __int16 v7; // [rsp+3Dh] [rbp-2Ch]
  char v8; // [rsp+3Fh] [rbp-2Ah]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-29h] BYREF

  v4 = a1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v3[0] = _OpenFolderIfNotAlreadyOpenEnumProc;
  v3[1] = &v4;
  result = EnumShellBrowsers(RunWindowCallback, v3);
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
