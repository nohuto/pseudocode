/*
 * XREFs of NtfsDeletePerVolumeTelemetry @ 0x140177F58
 * Callers:
 *     NtfsDeleteVcb @ 0x140177288 (NtfsDeleteVcb.c)
 * Callees:
 *     FsLibIoFailureCleanupTable @ 0x1401784DC (FsLibIoFailureCleanupTable.c)
 */

void __fastcall NtfsDeletePerVolumeTelemetry(_QWORD *a1)
{
  volatile __int64 *v2; // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  FsLibIoFailureCleanupTable(a1 + 1184);
  v2 = a1 + 1197;
  if ( a1 != (_QWORD *)-9576LL )
  {
    if ( *v2 )
    {
      v6 = (void *)_InterlockedExchange64(v2, 0LL);
      if ( v6 )
        ExFreePoolWithTag(v6, 0);
    }
  }
  v3 = (void *)a1[1209];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    a1[1209] = 0LL;
  }
  v4 = (void *)a1[1210];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    a1[1210] = 0LL;
  }
  v5 = (void *)a1[1211];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    a1[1211] = 0LL;
  }
}
