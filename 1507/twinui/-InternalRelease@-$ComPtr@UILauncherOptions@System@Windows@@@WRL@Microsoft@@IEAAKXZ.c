/*
 * XREFs of ?InternalRelease@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800224D4
 * Callers:
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x180020A50 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@.c)
 *     ??$CopyLocal@UILauncherOptions@System@Windows@@@?$GitPtrSupportsAgile@UILauncherOptions@System@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180021620 (--$CopyLocal@UILauncherOptions@System@Windows@@@-$GitPtrSupportsAgile@UILauncherOptions@System@W.c)
 *     ??1?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD608 (--1-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherOptions@System@Windows@@@Z @ 0x1801E2B54 (--4-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherOptions@S.c)
 *     ??_GCCachedLaunchUriRequest@@UEAAPEAXI@Z @ 0x1801E3260 (--_GCCachedLaunchUriRequest@@UEAAPEAXI@Z.c)
 *     ?Run@?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIStorageFile@Storage@3@UILauncherOptions@System@3@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1801E6760 (-Run@-$COperationLambda2@V-$CCallAsyncStagedLambda@V_lambda_d0b6e7eb8775ba1826021e0c65b4ca4b_@@@.c)
 *     ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x180271484 (--1CImmersiveOpenWithUI@@EEAA@XZ.c)
 *     ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x180273970 (-SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJQEBGW4AppLaunchType@2345@00@Z @ 0x1804A6320 (-ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@.c)
 *     ?GetLauncherAndOptions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGAEAV?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@AEAV?$ComPtr@UILauncherOptions@System@Windows@@@78@@Z @ 0x1804A6B14 (-GetLauncherAndOptions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 * Callees:
 *     ?Release@CLauncherOptions@@UEAAKXZ @ 0x180022890 (-Release@CLauncherOptions@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::InternalRelease(
        CLauncherOptions **a1)
{
  CLauncherOptions *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(CLauncherOptions *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(CLauncherOptions *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CLauncherOptions::Release )
      return CLauncherOptions::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
