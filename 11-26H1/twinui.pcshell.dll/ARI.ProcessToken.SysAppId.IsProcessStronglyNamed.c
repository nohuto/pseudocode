/*
 * XREFs of ?IsProcessStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z
 * Callers:
 *     ?IsCurrentProcessStronglyNamed@CallerIdentity@@YAJPEA_N@Z
 * Callees:
 *     ?CloseToken@SysAppId@ProcessToken@ARI@@YAXPEAX@Z
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::IsProcessStronglyNamed(
        ARI::ProcessToken::SysAppId *this,
        _BYTE *a2,
        void **a3)
{
  DWORD IsStronglyNamed; // ebx
  bool *v5; // r8
  void *v6; // rdx
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  TokenHandle = 0LL;
  IsStronglyNamed = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, a3);
  if ( !IsStronglyNamed )
  {
    IsStronglyNamed = ARI::ProcessToken::SysAppId::IsStronglyNamed(TokenHandle, a2, v5);
    ARI::ProcessToken::SysAppId::CloseToken((ARI::ProcessToken::SysAppId *)TokenHandle, v6);
  }
  return IsStronglyNamed;
}
