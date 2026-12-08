/*
 * XREFs of NtfsIsTransactionCommitted
 * Callers:
 *     AnalysisPass
 * Callees:
 *     LfsReadLogRecord
 *     LfsReadNextLogRecord
 *     LfsTerminateLogQuery
 *     memset
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckLogRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char NtfsIsTransactionCommitted(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v6; // r14
  char v7; // di
  int v8; // ebx
  _WORD *v9; // r8
  unsigned __int16 *v11[19]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v12; // [rsp+F8h] [rbp+20h] BYREF
  va_list va1; // [rsp+100h] [rbp+28h] BYREF
  va_list va; // [rsp+F8h] [rbp+20h]

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  memset(v11, 0, 0x58uLL);
  v6 = *(_QWORD *)(a2 + 232);
  v7 = 0;
  LfsReadLogRecord(v6, v12, 3, v11, (_DWORD *)(a1 + 456));
  while ( LfsReadNextLogRecord(v6, (__int64)v11, (__int64 *)va, (_DWORD *)(a1 + 456)) )
  {
    v8 = HIDWORD(v11[7]);
    if ( !NtfsCheckLogRecord(
            a2,
            (__int64)v11,
            v11[9],
            (unsigned int)v11[8],
            HIDWORD(v11[7]),
            **(unsigned __int16 **)(a2 + 1272),
            *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
            (_DWORD *)(a1 + 456)) )
    {
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x282001E1B8ALL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x282001E1B8ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E1B8Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1973130LL);
    }
    if ( LODWORD(v11[7]) == 1 && v8 == a3 && *v9 == 27 )
    {
      v7 = 1;
      break;
    }
  }
  LfsTerminateLogQuery(v6, v11);
  return v7;
}
