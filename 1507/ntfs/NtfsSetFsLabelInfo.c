/*
 * XREFs of NtfsSetFsLabelInfo @ 0x1C01E430C
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsSetFsLabelInfo(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v6; // rcx
  const void *v7; // r14
  __int64 v8; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  __int64 v11[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( *a3 > 0x40 || (*a3 & 1) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741690, 2360927);
    return 3221225606LL;
  }
  else
  {
    memset(v11, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL) + 8LL),
           96,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v11) )
    {
      v7 = a3 + 1;
      LODWORD(Length) = *a3;
      NtfsChangeAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0, a3 + 1, Length, 1, 0, 0, 0, v11);
    }
    else
    {
      NtfsCleanupAttributeContext(v6, v11);
      memset(v11, 0, 0x58uLL);
      v7 = a3 + 1;
      NtfsCreateAttributeWithValue(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 96, 0LL, a3 + 1, *a3, 0, 0LL, 1, v11);
    }
    *(_WORD *)(*(_QWORD *)(a2 + 232) + 6LL) = *(_WORD *)a3;
    memmove((void *)(*(_QWORD *)(a2 + 232) + 32LL), v7, *(unsigned __int16 *)(*(_QWORD *)(a2 + 232) + 6LL));
    NtfsCleanupAttributeContext(v8, v11);
    return 0LL;
  }
}
