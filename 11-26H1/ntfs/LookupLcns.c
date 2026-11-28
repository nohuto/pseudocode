/*
 * XREFs of LookupLcns @ 0x14014C250
 * Callers:
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall LookupLcns(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, _QWORD *a6)
{
  char v11; // dl
  int v12; // r9d
  unsigned __int64 v13; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-48h]
  int v18[2]; // [rsp+50h] [rbp-28h] BYREF
  int v19[2]; // [rsp+58h] [rbp-20h] BYREF

  *(_QWORD *)v18 = 0LL;
  *(_QWORD *)v19 = 0LL;
  while ( 1 )
  {
    if ( !a4 )
      return 1;
    v17 = 0LL;
    if ( !a5 )
    {
      v11 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, a3, (LONGLONG *)v19, (LONGLONG *)v18, 0LL, 0LL, 0LL, 0LL);
      if ( !v11 || (v13 = *(_QWORD *)v19, *(_QWORD *)v19 == -1LL) )
      {
        v13 = 0LL;
        v15 = a4;
        *(_QWORD *)v19 = 0LL;
        v11 = 0;
        *(_QWORD *)v18 = a4;
      }
      else
      {
        v15 = *(_QWORD *)v18;
      }
      goto LABEL_14;
    }
    v11 = NtfsLookupRealAllocationInternal(a1, a2, 0LL);
    if ( !v11 )
      return 0;
    v13 = *(_QWORD *)v19;
    if ( !*(_QWORD *)v19 )
    {
      LOBYTE(v17) = 0;
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        1448770,
        v12,
        *(_QWORD *)(a2 + 184) + 8LL,
        *(_QWORD *)(a2 + 184),
        v17,
        0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161B42LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x161B42u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        1448770LL);
    }
    v15 = *(_QWORD *)v18;
LABEL_14:
    if ( v15 > a4 )
    {
      v15 = a4;
      *(_QWORD *)v18 = a4;
    }
    if ( (_DWORD)v15 )
    {
      v16 = (unsigned int)v15;
      if ( v11 )
      {
        do
        {
          *a6++ = v13++;
          --v16;
        }
        while ( v16 );
        *(_QWORD *)v19 = v13;
      }
      else
      {
        memset64(a6, v13, (unsigned int)v15);
        a6 += (unsigned int)v15;
      }
    }
    a3 += v15;
    a4 -= v15;
  }
}
