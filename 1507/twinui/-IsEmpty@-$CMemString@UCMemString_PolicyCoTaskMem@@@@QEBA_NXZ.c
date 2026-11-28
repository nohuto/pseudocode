/*
 * XREFs of ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4
 * Callers:
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1800258E8 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 *     ?_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ @ 0x1802800B0 (-_ParseQuery@CImmersiveLauncherPathCompleteTask@@EEAAJXZ.c)
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 *     ?GetContentId@CAppSpace@@UEAAJPEAPEAG@Z @ 0x1803149B0 (-GetContentId@CAppSpace@@UEAAJPEAPEAG@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18033BCC0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 *     ?GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18057B9D4 (-GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z @ 0x18057BB1C (-GetUniqueIdentifierForCommandingItem@@YAJPEAUIShellItem2@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(_QWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a1 || !*(_WORD *)*a1 )
    return 1LL;
  return result;
}
