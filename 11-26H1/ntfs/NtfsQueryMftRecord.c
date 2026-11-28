/*
 * XREFs of NtfsQueryMftRecord @ 0x14014E150
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 */

void __fastcall NtfsQueryMftRecord(int a1, __int64 a2, __int64 a3, __int64 a4, _WORD *a5, _QWORD *a6, int *a7)
{
  int v7; // ebx

  v7 = 0;
  NtfsReadMftRecord(a1);
  if ( a7 )
  {
    *a7 = 0;
    if ( (MEMORY[0x16] & 1) != 0 )
    {
      *a7 = 1;
      v7 = 1;
    }
    if ( (MEMORY[0x16] & 4) != 0 )
    {
      v7 |= 4u;
      *a7 = v7;
    }
    if ( (MEMORY[0x16] & 2) != 0 )
    {
      v7 |= 0x10u;
      *a7 = v7;
    }
    if ( !MEMORY[0x20] )
    {
      v7 |= 2u;
      *a7 = v7;
    }
    if ( MEMORY[0] != FileSignature )
      *a7 = v7 | 8;
  }
  if ( a5 )
    *a5 = MEMORY[0x10];
  if ( a6 )
    *a6 = MEMORY[0x20];
}
