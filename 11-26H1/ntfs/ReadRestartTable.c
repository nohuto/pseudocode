/*
 * XREFs of ReadRestartTable @ 0x1400E9240
 * Callers:
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckRestartTable @ 0x1400C6788 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     LfsReadLogRecord @ 0x1401B77FC (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x140236F08 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1402538CC (LfsTerminateLogQuery.c)
 */

unsigned __int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int v12; // ecx
  unsigned __int16 *v13; // r15
  int v15; // [rsp+28h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-48h]

  v8 = (_DWORD *)(a1 + 456);
  LfsReadLogRecord(*(_QWORD *)(a2 + 232), a3, 2LL, a4, a1 + 456);
  if ( !(unsigned __int8)NtfsCheckLogRecord(
                           a2,
                           a4,
                           *(_QWORD *)(a4 + 72),
                           *(_DWORD *)(a4 + 64),
                           *(_DWORD *)(a4 + 60),
                           **(unsigned __int16 **)(a2 + 1272),
                           *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                           (__int64)v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1966993, 0, v15, v16);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E0391LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0391u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1966993LL);
  }
  v10 = *(unsigned __int16 *)(v9 + 14);
  v11 = 8 * v10 + 32;
  if ( (unsigned __int16)v10 <= 1u )
    v11 = 40;
  v12 = *(unsigned __int16 *)(v9 + 4);
  if ( v11 != v12 )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1967004, 0, v15, v16);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE6001E039CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E039Cu);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967004LL);
  }
  v13 = (unsigned __int16 *)(v9 + v11);
  if ( !NtfsCheckRestartTable(v13, *(_DWORD *)(a4 + 64) - v12, v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 1967011, 0, v15, v16);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E03A3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E03A3u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967011LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v11;
  return v13;
}
