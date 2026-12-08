/*
 * XREFs of _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::_lambda_8cde8eb3b18a26330130a5ff4fcb6925_
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_8cde8eb3b18a26330130a5ff4fcb6925_::_lambda_8cde8eb3b18a26330130a5ff4fcb6925_(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v8; // rcx

  wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
    a1,
    (struct IUnknown *)*a2);
  v8 = *a3;
  a1[1] = *a3;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  a1[2] = *a4;
  a1[3] = *a5;
  return a1;
}
