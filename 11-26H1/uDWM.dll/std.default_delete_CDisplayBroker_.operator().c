/*
 * XREFs of ??R?$default_delete@VCDisplayBroker@@@std@@QEBAXPEAVCDisplayBroker@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCDisplayBroker@@U?$default_delete@VCDisplayBroker@@@std@@@std@@QEAA@XZ
 *     ?InitializeComObjects@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??1CDisplayBroker@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::default_delete<CDisplayBroker>::operator()(__int64 a1, __int64 *a2)
{
  if ( a2 )
  {
    CDisplayBroker::~CDisplayBroker(a2);
    operator delete(a2, (const struct std::nothrow_t *)8);
  }
}
