/*
 * XREFs of ??0?$com_ptr_t@VCDecodeBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCDecodeBitmap@@@Z
 * Callers:
 *     ??0CSwapChainRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

_QWORD *__fastcall wil::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>::com_ptr_t<CDecodeBitmap,wil::err_returncode_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 8));
  }
  return a1;
}
