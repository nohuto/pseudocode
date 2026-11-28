/*
 * XREFs of ReadRestartTable @ 0x1C0196D10
 * Callers:
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C00924A4 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C00925A4 (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0092EA0 (NtfsCheckLogRecord.c)
 *     NtfsCheckRestartTable @ 0x1C01663C0 (NtfsCheckRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 */

__int16 *__fastcall ReadRestartTable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v8; // r12
  __int64 v9; // r8
  unsigned __int16 v10; // ax
  int v11; // ecx
  int v12; // r15d
  __int16 *v13; // r14

  v8 = (_DWORD *)(a1 + 416);
  LfsReadLogRecord(*(_QWORD *)(a2 + 216), a3, 2, (_DWORD *)a4, (_DWORD *)(a1 + 416));
  if ( !NtfsCheckLogRecord(
          a2,
          a4,
          *(unsigned __int16 **)(a4 + 72),
          *(_DWORD *)(a4 + 64),
          *(_DWORD *)(a4 + 60),
          **(unsigned __int16 **)(a2 + 1280),
          *(_WORD *)(*(_QWORD *)(a2 + 1280) + 6LL),
          v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966976, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE1001E0380LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1966976);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966976LL);
  }
  v10 = *(_WORD *)(v9 + 14);
  if ( v10 <= 1u )
    v11 = 0;
  else
    v11 = 8 * (v10 - 1);
  v12 = v11 + 40;
  v13 = (__int16 *)(v9 + (unsigned int)(v11 + 40));
  if ( !NtfsCheckRestartTable(v13, *(_DWORD *)(a4 + 64) - *(unsigned __int16 *)(v9 + 4), v8) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1966991, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE2001E038FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1966991);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966991LL);
  }
  *a5 = *(_DWORD *)(a4 + 64) - v12;
  return v13;
}
