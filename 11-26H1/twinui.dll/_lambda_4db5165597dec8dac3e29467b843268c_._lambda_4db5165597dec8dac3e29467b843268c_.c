/*
 * XREFs of _lambda_4db5165597dec8dac3e29467b843268c_::_lambda_4db5165597dec8dac3e29467b843268c_
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_4db5165597dec8dac3e29467b843268c_::_lambda_4db5165597dec8dac3e29467b843268c_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v2; // r8

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(a1);
  return v2;
}
