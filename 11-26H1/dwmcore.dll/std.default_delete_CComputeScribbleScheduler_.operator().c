/*
 * XREFs of ??R?$default_delete@VCComputeScribbleScheduler@@@std@@QEBAXPEAVCComputeScribbleScheduler@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCComputeScribbleScheduler@@U?$default_delete@VCComputeScribbleScheduler@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCComputeScribbleScheduler@@U?$default_delete@VCComputeScribbleScheduler@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1CComputeScribbleScheduler@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CComputeScribbleScheduler>::operator()(__int64 a1, CComputeScribbleScheduler *a2)
{
  if ( a2 )
  {
    CComputeScribbleScheduler::~CComputeScribbleScheduler(a2, a2);
    operator delete(a2);
  }
}
