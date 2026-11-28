/*
 * XREFs of ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801E15A0
 * Callers:
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::operator() @ 0x180020C78 (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--operator().c)
 * Callees:
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJPEAPEAVCCachedLaunchUriRequest@@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1801E147C (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PE.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E5B94 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
        CCachedLaunchUriRequest **a1,
        _QWORD *a2,
        _QWORD *a3,
        _BYTE *a4,
        __int64 a5,
        _QWORD *a6)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6);
}
