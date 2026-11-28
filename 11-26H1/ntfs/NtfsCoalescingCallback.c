/*
 * XREFs of NtfsCoalescingCallback @ 0x14000C270
 * Callers:
 *     <none>
 * Callees:
 *     NtfsVolumeCheckpointDpc @ 0x14000C2D0 (NtfsVolumeCheckpointDpc.c)
 *     NtfsScheduleCheckpointAllVolumes @ 0x14000C910 (NtfsScheduleCheckpointAllVolumes.c)
 */

void __fastcall NtfsCoalescingCallback(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 1;
  if ( !v1 )
  {
    byte_14009983C = 1;
    if ( !KeCancelTimer(&Timer) )
      return;
    goto LABEL_5;
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    byte_14009983C = 0;
    NtfsScheduleCheckpointAllVolumes();
    return;
  }
  if ( v2 == 1 )
LABEL_5:
    NtfsVolumeCheckpointDpc(0LL, 0LL, 0LL, 0LL);
}
