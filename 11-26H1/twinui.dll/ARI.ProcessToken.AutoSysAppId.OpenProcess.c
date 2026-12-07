/*
 * XREFs of ?OpenProcess@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     ?Close@AutoSysAppId@ProcessToken@ARI@@QEAAJXZ
 *     ?CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z
 */

__int64 __fastcall ARI::ProcessToken::AutoSysAppId::OpenProcess(
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **this,
        HANDLE ProcessHandle)
{
  void **v4; // r8
  DWORD v5; // ebx
  const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **v6; // r9
  void *v7; // rdx
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  ARI::ProcessToken::AutoSysAppId::Close((ARI::ProcessToken::AutoSysAppId *)this, ProcessHandle);
  TokenHandle = 0LL;
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(ProcessHandle, &TokenHandle, v4);
  if ( !v5 )
  {
    v5 = ARI::ProcessToken::SysAppId::Open(TokenHandle, this, this + 1, v6);
    ARI::ProcessToken::SysAppId::CloseToken((ARI::ProcessToken::SysAppId *)TokenHandle, v7);
  }
  return v5;
}
