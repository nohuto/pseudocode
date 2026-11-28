/*
 * XREFs of SHInitLUAVirtualizationFromActCtx @ 0x180539D8C
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802ED1B8 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x180143E98 (SHIsCurrentAppElevated.c)
 *     ?SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z @ 0x180539CF4 (-SHGetRunLevelFromActCtx@@YAHPEAXPEAW4ACTCTX_REQUESTED_RUN_LEVEL@@@Z.c)
 */

__int64 __fastcall SHInitLUAVirtualizationFromActCtx(char *hActCtx)
{
  unsigned int v2; // ebx
  int TokenInformation; // [rsp+38h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+20h] BYREF

  LODWORD(TokenHandle) = 0;
  TokenInformation = 0;
  if ( (int)SHIsCurrentAppElevated(&TokenInformation) < 0 )
    return 0;
  v2 = 1;
  if ( !TokenInformation )
  {
    SHGetRunLevelFromActCtx(hActCtx, (enum ACTCTX_REQUESTED_RUN_LEVEL *)&TokenHandle);
    if ( (_DWORD)TokenHandle )
    {
      if ( (_DWORD)TokenHandle != 1 )
        return 0;
    }
    else
    {
      TokenHandle = 0LL;
      if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x80u, &TokenHandle) >= 0 )
      {
        TokenInformation = 1;
        NtSetInformationToken(TokenHandle, TokenVirtualizationEnabled, &TokenInformation, 4u);
        NtClose(TokenHandle);
      }
    }
  }
  return v2;
}
