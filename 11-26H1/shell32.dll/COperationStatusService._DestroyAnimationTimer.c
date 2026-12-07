/*
 * XREFs of ?_DestroyAnimationTimer@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ
 *     ?_HideMainWindowIfNeeded@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void __fastcall COperationStatusService::_DestroyAnimationTimer(COperationStatusService *this)
{
  DirectUI::SimpleTimer **v1; // rbx
  DirectUI::SimpleTimer *v2; // rcx

  v1 = (DirectUI::SimpleTimer **)((char *)this + 328);
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    DirectUI::SimpleTimer::Stop(v2);
    CopyTileAnimationUtils::SafeDelete<DirectUI::SimpleTimer>(v1);
  }
}
