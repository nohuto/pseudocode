/*
 * XREFs of NtfsUpdateFcbAndScb @ 0x1C003EB2C
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateFcbAndScb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *NextChildScb; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _BOOL8 v10; // rcx
  __int64 v11; // r10
  size_t v13; // [rsp+40h] [rbp-98h]
  bool v14; // [rsp+51h] [rbp-87h]
  __int64 v15; // [rsp+58h] [rbp-80h]
  _QWORD v16[12]; // [rsp+60h] [rbp-78h] BYREF

  if ( (a3 & 2) == 0 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
  v7 = NextChildScb;
  v15 = (__int64)NextChildScb;
  while ( v7 )
  {
    v14 = 0;
    if ( (v7[62] & 0x40) != 0 )
      goto LABEL_18;
    memset(v16, 0, 0x58uLL);
    if ( (a3 & 2) == 0
      && ((v7[62] & 4) != 0
       || (LODWORD(v13) = 0,
           (unsigned __int8)NtfsLookupInFileRecord(
                              a1,
                              v7[21],
                              (PCUNICODE_STRING)(v7 + 31),
                              0LL,
                              0,
                              0LL,
                              v13,
                              (__int64)v16))) )
    {
      NtfsUpdateScbFromAttribute(a1, v7, v16[0]);
      NtfsCleanupAttributeContext(v9, v16);
LABEL_18:
      NextChildScb = NtfsGetNextChildScb(a2, (__int64)v7, 0);
      v7 = NextChildScb;
      v15 = (__int64)NextChildScb;
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v16);
      if ( (a3 & 2) == 0 && *((_DWORD *)v7 + 60) == 160 )
      {
        memset(v16, 0, 0x58uLL);
        LODWORD(v13) = 0;
        v10 = (unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v7[21],
                                 (PCUNICODE_STRING)(v7 + 31),
                                 0LL,
                                 0,
                                 0LL,
                                 v13,
                                 (__int64)v16) != 0;
        v14 = v10;
        NtfsCleanupAttributeContext(v10, v16);
      }
      v7[56] = 0LL;
      v7[3] = 0LL;
      v7[4] = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 3019124);
      *(_QWORD *)(v15 + 40) = 0LL;
      if ( !v14 )
        *((_DWORD *)v7 + 124) |= 0x40u;
      v7 = NtfsGetNextChildScb(a2, v15, 0);
      v15 = (__int64)v7;
      LOBYTE(NextChildScb) = CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v11 + 272) + 16LL), 0LL, 0, 0);
    }
  }
  return (char)NextChildScb;
}
