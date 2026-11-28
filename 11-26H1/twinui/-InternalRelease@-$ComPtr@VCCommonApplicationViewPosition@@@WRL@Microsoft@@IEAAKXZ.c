/*
 * XREFs of ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18014078C
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1800FA384 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_1800FA384.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1802C7170 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1802C7284 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1802C7284.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1802CC730 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802CC9E8 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewPositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180141320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180141320.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewPositionImpl,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
