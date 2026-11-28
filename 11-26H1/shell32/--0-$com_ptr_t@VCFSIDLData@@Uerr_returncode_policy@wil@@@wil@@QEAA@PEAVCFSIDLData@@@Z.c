/*
 * XREFs of ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x1803ACBC0
 * Callers:
 *     ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z @ 0x1803ACE3C (-GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z.c)
 *     ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z @ 0x180475340 (--$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisabl.c)
 *     _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::_lambda_8cde8eb3b18a26330130a5ff4fcb6925_ @ 0x18059E130 (_lambda_8cde8eb3b18a26330130a5ff4fcb6925_--_lambda_8cde8eb3b18a26330130a5ff4fcb6925_.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x18059FC34 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
