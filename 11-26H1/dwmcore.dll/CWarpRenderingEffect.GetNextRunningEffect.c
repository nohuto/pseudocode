/*
 * XREFs of ?GetNextRunningEffect@CWarpRenderingEffect@@UEAA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAVCRenderingEffect@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCRenderingEffect@@@Z
 */

_QWORD *__fastcall CWarpRenderingEffect::GetNextRunningEffect(
        __int64 a1,
        _QWORD *a2,
        void (__fastcall ***a3)(_QWORD),
        _BYTE *a4)
{
  *a4 = 0;
  wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>(
    a2,
    a3);
  return a2;
}
