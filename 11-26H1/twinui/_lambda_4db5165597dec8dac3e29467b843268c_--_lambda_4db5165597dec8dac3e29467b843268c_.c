/*
 * XREFs of _lambda_4db5165597dec8dac3e29467b843268c_::_lambda_4db5165597dec8dac3e29467b843268c_ @ 0x1801E4388
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801E7870 (-Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801E8D18 (-InternalAddRef@-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_4db5165597dec8dac3e29467b843268c_::_lambda_4db5165597dec8dac3e29467b843268c_(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  *a1 = *a2;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(a1, a2, a1);
  return v2;
}
