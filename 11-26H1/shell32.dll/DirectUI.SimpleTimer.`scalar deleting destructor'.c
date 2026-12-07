/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 * Callers:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

DirectUI::SimpleTimer *__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(DirectUI::SimpleTimer *this)
{
  DirectUI::SimpleTimer::~SimpleTimer(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
