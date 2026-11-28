/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1400F5960
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1400F7DC8 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
