/*
 * XREFs of NtfsTelemetryCleanupPeriodicPerfData @ 0x1C009C998
 * Callers:
 *     NtfsTelemetryPrepareToSendPerfData @ 0x1C009C508 (NtfsTelemetryPrepareToSendPerfData.c)
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     <none>
 */

void NtfsTelemetryCleanupPeriodicPerfData()
{
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
    Src = 0LL;
  }
  if ( qword_1C0070758 )
  {
    ExFreePoolWithTag(qword_1C0070758, 0);
    qword_1C0070758 = 0LL;
  }
  if ( qword_1C0070760 )
  {
    ExFreePoolWithTag(qword_1C0070760, 0);
    qword_1C0070760 = 0LL;
  }
  if ( qword_1C0070768 )
  {
    ExFreePoolWithTag(qword_1C0070768, 0);
    qword_1C0070768 = 0LL;
  }
  if ( qword_1C0070770 )
  {
    ExFreePoolWithTag(qword_1C0070770, 0);
    qword_1C0070770 = 0LL;
  }
  if ( qword_1C0070778 )
  {
    ExFreePoolWithTag(qword_1C0070778, 0);
    qword_1C0070778 = 0LL;
  }
  if ( qword_1C0070780 )
  {
    ExFreePoolWithTag(qword_1C0070780, 0);
    qword_1C0070780 = 0LL;
  }
}
