/*
 * XREFs of LfsInitializeLogFileService @ 0x1C011E9D4
 * Callers:
 *     DriverEntry @ 0x1C01EC048 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsInitializeReservedBuffers @ 0x1C011EB30 (LfsInitializeReservedBuffers.c)
 */

char __fastcall LfsInitializeLogFileService(__int64 (__fastcall *a1)(_QWORD))
{
  unsigned int v2; // r14d
  char v3; // bl
  unsigned __int16 i; // dx

  v2 = NtfsMaxNestingLevel;
  v3 = 0;
  if ( LfsData == 8390660 && (dword_1C00702C4 & 2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    LfsFlushReserveStacks = 0LL;
    LfsMaxNestingLevel = NtfsMaxNestingLevel;
    memset(&LfsData, 0, 0x80uLL);
    dword_1C00702C4 = 1;
    LfsData = 8390660;
    LfsFlushReserveStacks = ExAllocatePoolWithTag(
                              (POOL_TYPE)512,
                              8LL * (unsigned int)(NtfsMaxNestingLevel + 1),
                              0x4973664Cu);
    if ( LfsFlushReserveStacks )
    {
      for ( i = 0; i <= v2; ++i )
        *((_QWORD *)LfsFlushReserveStacks + i) = 0LL;
      if ( (int)LfsInitializeReservedBuffers(&unk_1C00702C8) >= 0 )
      {
        qword_1C0070338 = a1;
        dword_1C00702C4 = dword_1C00702C4 & 0xFFFFFFFC | 2;
        LfsUsaSeqNumber = MEMORY[0xFFFFF78000000014];
        v3 = 1;
      }
    }
  }
  if ( !v3 && LfsFlushReserveStacks )
  {
    ExFreePoolWithTag(LfsFlushReserveStacks, 0);
    LfsFlushReserveStacks = 0LL;
  }
  return v3;
}
