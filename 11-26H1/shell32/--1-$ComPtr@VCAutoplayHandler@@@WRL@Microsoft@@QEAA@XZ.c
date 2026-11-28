/*
 * XREFs of ??1?$ComPtr@VCAutoplayHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180420288
 * Callers:
 *     _CAutoplayHandler::ActivateForDeviceAutoPlayThreadProc_::_1_::dtor$0 @ 0x1805D2587 (_CAutoplayHandler--ActivateForDeviceAutoPlayThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180289290 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 */

CAutoplayHandler *__fastcall Microsoft::WRL::ComPtr<CAutoplayHandler>::~ComPtr<CAutoplayHandler>(CAutoplayHandler **a1)
{
  CAutoplayHandler *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CAutoplayHandler *)CAutoplayHandler::Release(result);
  }
  return result;
}
