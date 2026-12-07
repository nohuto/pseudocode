/*
 * XREFs of ??1CSwapChainBuffer@@UEAA@XZ
 * Callers:
 *     ??1CDDisplaySwapChainBuffer@@MEAA@XZ
 *     ??_ECLegacySwapChainBuffer@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CSwapChainBuffer::~CSwapChainBuffer(CSwapChainBuffer *this)
{
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 15);
  wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>((volatile signed __int32 **)this + 14);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 4);
}
