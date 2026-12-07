/*
 * XREFs of ??1CFrameStats@CConnection@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??1CConnection@DirectComposition@@AEAA@XZ
 * Callees:
 *     ?FreeTargetPool@CFrameStats@CConnection@DirectComposition@@IEAAXXZ
 */

void __fastcall DirectComposition::CConnection::CFrameStats::~CFrameStats(
        DirectComposition::CConnection::CFrameStats *this,
        __int64 a2,
        __int64 a3)
{
  DirectComposition::CConnection::CFrameStats::FreeTargetPool(this, a2, a3);
}
