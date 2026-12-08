/*
 * XREFs of ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z
 * Callers:
 *     ??$create_and_initialize@VSkipOwnerDisableSite@@PEAUIUnknown@@@impl@winrt@@YAPEAVSkipOwnerDisableSite@@$$QEAPEAUIUnknown@@@Z
 *     ?GetFrameForElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@@Z
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ
 *     _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::_lambda_8cde8eb3b18a26330130a5ff4fcb6925_
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
        _QWORD *a1,
        struct IUnknown *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return a1;
}
