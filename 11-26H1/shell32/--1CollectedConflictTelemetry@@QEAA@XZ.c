/*
 * XREFs of ??1CollectedConflictTelemetry@@QEAA@XZ @ 0x1803F22FC
 * Callers:
 *     ??1ConflictInterruptElement@@UEAA@XZ @ 0x1803F2350 (--1ConflictInterruptElement@@UEAA@XZ.c)
 * Callees:
 *     ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ @ 0x1804BA608 (-SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QEAAXXZ.c)
 */

void __fastcall CollectedConflictTelemetry::~CollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  CollectedConflictTelemetry::SaveCollectedConflictTelemetry(this);
  CZeroInitNew::operator delete(*(void **)this);
}
