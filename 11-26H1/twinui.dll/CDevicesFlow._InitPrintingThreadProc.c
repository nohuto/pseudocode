/*
 * XREFs of ?_InitPrintingThreadProc@CDevicesFlow@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ
 */

__int64 __fastcall CDevicesFlow::_InitPrintingThreadProc(CDevicesFlow *lpThreadParameter)
{
  CDevicesFlow::_PrintingWorker(lpThreadParameter);
  return 0LL;
}
