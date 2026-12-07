/*
 * XREFs of _CDesktopManager::DwmEventThreadProc_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 */

void __fastcall CDesktopManager::DwmEventThreadProc_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)(a2 + 136));
}
