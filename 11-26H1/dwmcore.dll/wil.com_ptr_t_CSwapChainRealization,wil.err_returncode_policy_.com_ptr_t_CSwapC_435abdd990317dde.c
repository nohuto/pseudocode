/*
 * XREFs of ??0?$com_ptr_t@VCSwapChainRealization@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCSwapChainRealization@@@Z
 * Callers:
 *     ?Create@CSwapChainRealization@@SAJW4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@PEAVCDecodeBitmap@@PEAPEAVISwapChainRealization@@@Z
 *     ?NotifyInvalidResource@CSwapChainRealization@@UEAAXPEBVIDeviceResource@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

_QWORD *__fastcall wil::com_ptr_t<CSwapChainRealization,wil::err_returncode_policy>::com_ptr_t<CSwapChainRealization,wil::err_returncode_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a2 + 24));
  }
  return a1;
}
