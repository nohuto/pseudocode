/*
 * XREFs of _lambda_61721fa26076f5061c2e6e130b15e197_::__lambda_61721fa26076f5061c2e6e130b15e197_ @ 0x1801E297C
 * Callers:
 *     ??_G?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_61721fa26076f5061c2e6e130b15e197_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E3040 (--_G-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_61721fa26076f5061c2e6e130b15e197_@@@I.c)
 *     ?LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801E5E78 (-LaunchFromCachedUriLaunchRequest@CBrokeredLauncher@@SAJAEAVCCachedLaunchUriRequest@@PEAPEAU-$IA.c)
 *     _CBrokeredLauncher::LaunchFromCachedUriLaunchRequest_::_1_::dtor$2 @ 0x1801E5FA5 (_CBrokeredLauncher--LaunchFromCachedUriLaunchRequest_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1801E5B94 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_61721fa26076f5061c2e6e130b15e197_::__lambda_61721fa26076f5061c2e6e130b15e197_(
        Windows::Internal::AsyncWindowOperation *this)
{
  Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease((char *)this + 40);
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation(this);
}
