/*
 * XREFs of ?reset@?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CLegacyRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

CResource *__fastcall wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::reset(CResource **a1)
{
  CResource *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CResource *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(result);
  }
  return result;
}
