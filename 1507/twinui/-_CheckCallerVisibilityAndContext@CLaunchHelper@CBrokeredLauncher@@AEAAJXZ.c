/*
 * XREFs of ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180021ED0
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180022120 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801E6F24 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1801E7F8C (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPEAUHWND__@@@Z @ 0x180006EF8 (-DoesAppMeetLaunchRequirement@ApiPolicyChecker@CallerIdentity@@YA_NW4LaunchRequirement@12@PEBGPE.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(
        CBrokeredLauncher::CLaunchHelper *this)
{
  unsigned int v1; // edi
  CallerIdentity::ApiPolicyChecker *v2; // rbx
  HWND ForegroundWindow; // rax
  unsigned int v5; // r8d

  if ( (unsigned int)(*((_DWORD *)this + 10) - 1) > 1 )
  {
    v5 = 11513;
LABEL_7:
    v1 = -2147024891;
    OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, v5);
    return v1;
  }
  v1 = 0;
  if ( !*((_BYTE *)this + 68) )
  {
    v2 = *(CallerIdentity::ApiPolicyChecker **)this;
    ForegroundWindow = GetForegroundWindow();
    if ( !CallerIdentity::ApiPolicyChecker::DoesAppMeetLaunchRequirement(3, v2, (int *)ForegroundWindow) )
    {
      v5 = 11514;
      goto LABEL_7;
    }
  }
  return v1;
}
