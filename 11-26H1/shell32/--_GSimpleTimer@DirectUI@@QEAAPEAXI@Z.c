/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1803F2A1C
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801B46F8 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803F14A8 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x1803F249C (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

DirectUI::SimpleTimer *__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(DirectUI::SimpleTimer *this)
{
  DirectUI::SimpleTimer::~SimpleTimer(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
