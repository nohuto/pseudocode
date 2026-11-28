/*
 * XREFs of ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180024E3C
 * Callers:
 *     ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C (-_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOpt.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x180024CB8 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180024F34 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180074EEC (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CallerIdentity::IsProcessRestrictedAppContainer(CallerIdentity *this, bool *a2, bool *a3)
{
  HANDLE v4; // r8
  int v5; // eax
  int Error; // ebx
  NTSTATUS v7; // eax
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+30h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-80h] BYREF
  DWORD ReturnLength[4]; // [rsp+40h] [rbp-78h] BYREF
  PSID TokenInformation[10]; // [rsp+50h] [rbp-68h] BYREF

  *a2 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v4, &TokenHandle, (void **)v4);
  Error = v5;
  if ( v5 > 0 )
    Error = (unsigned __int16)v5 | 0x80070000;
  if ( Error >= 0 )
  {
    memset_0(TokenInformation, 0, 0x4CuLL);
    ReturnLength[0] = 76;
    if ( GetTokenInformation(TokenHandle, TokenAppContainerSid, TokenInformation, 0x4Cu, ReturnLength) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_9;
    }
    if ( TokenInformation[0] )
    {
      v7 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType);
      Error = v7 | 0x10000000;
      if ( v7 >= 0 )
        *a2 = AppContainerSidType == ChildAppContainerSidType;
    }
  }
LABEL_9:
  CAutoHandle<void *>::~CAutoHandle<void *>(&TokenHandle);
  return (unsigned int)Error;
}
