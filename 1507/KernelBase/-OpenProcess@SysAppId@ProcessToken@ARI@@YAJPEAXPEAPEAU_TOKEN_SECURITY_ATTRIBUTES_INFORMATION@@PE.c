/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000EF14
 * Callers:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18000EE18 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelId @ 0x18003EB20 (GetApplicationUserModelId.c)
 * Callees:
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000F0EC (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     OpenProcessToken @ 0x18003B6A0 (OpenProcessToken.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        ARI::ProcessToken::SysAppId *this,
        void *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  DWORD LastError; // ebx
  bool *v9; // [rsp+20h] [rbp-8h]
  HANDLE hObject; // [rsp+30h] [rbp+8h] BYREF

  if ( this == (ARI::ProcessToken::SysAppId *)-1LL )
  {
    hObject = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(this, 8u, &hObject) )
  {
    LastError = GetLastError();
    goto LABEL_4;
  }
  LastError = 0;
LABEL_4:
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(hObject, a2, a3, a4, v9);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  return LastError;
}
