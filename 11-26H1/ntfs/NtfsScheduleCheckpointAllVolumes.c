/*
 * XREFs of NtfsScheduleCheckpointAllVolumes @ 0x14000C910
 * Callers:
 *     NtfsCoalescingCallback @ 0x14000C270 (NtfsCoalescingCallback.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 * Callees:
 *     <none>
 */

char NtfsScheduleCheckpointAllVolumes()
{
  __int32 v0; // eax

  if ( !byte_14009983C )
  {
    v0 = _InterlockedExchange(&dword_140099838, 0);
    if ( v0 == 1 )
    {
      xmmword_140099808 = xmmword_140065840;
      qword_140099C80 = MEMORY[0xFFFFF78000000320] + 0x2FAF080uLL / (unsigned int)dword_1400995B0;
      qword_140099800 = (__int64)&xmmword_140099808;
      LOBYTE(v0) = KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &Dpc);
    }
  }
  return v0;
}
