/*
 * XREFs of NtfsAttachCorruption_IndexOrder @ 0x14027C908
 * Callers:
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C91D4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1401333F4 (NtfsAttachRepairInfo_IndexSort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1400C9A38 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140262204 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsAttachCorruption_IndexOrder(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        void *Src)
{
  __int16 v10; // bx
  __int64 v11; // r13
  __int64 *v12; // r14
  int v13; // edi
  __int64 v14; // rdx
  char v15; // r11
  char v17; // [rsp+30h] [rbp-68h]

  v10 = 2;
  v11 = *(_QWORD *)(a1 + 104);
  v17 = 0;
  v12 = (__int64 *)(a1 + 368);
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 || *(_DWORD *)a5 < 0x10u )
    v10 = 2050;
  if ( (*(_DWORD *)(v11 + 4) & 0x10000000) == 0 )
  {
    v10 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v10 |= 0x100u;
  }
  if ( (*(_DWORD *)(a1 + 376) & 1) != 0 )
  {
    v13 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421EC1u);
  }
  else
  {
    v13 = NtfsInitializeCorruptionReference(a1 + 368, 0LL, 0, 0, 1);
    if ( v13 >= 0 )
    {
      v17 = 1;
      v13 = NtfsInitializeCorruptionRecordHeader(v12, v10);
      if ( v13 < 0 )
        goto LABEL_17;
      v13 = NtfsBuildCorruptionDesc_IndexOrder(v12, v14, *a5, a7, a8, Src);
      if ( v13 >= 0 )
      {
        NtfsBuildCorruptionCtx_CallStack(v12, a3, a4 + 1);
        NtfsTestCorruptionLru(v11, (_DWORD **)v12);
      }
    }
  }
  v15 = v17;
LABEL_17:
  if ( v13 < 0 )
  {
    if ( v15 )
      NtfsUninitializeCorruptionReference((__int64)v12);
    if ( (v10 & 0x100) != 0 || (v10 & 0x800) != 0 && (*(_DWORD *)(v11 + 6904) & 0x400) != 0 )
      *(_QWORD *)(a1 + 16) |= 0x1000uLL;
    else
      *(_QWORD *)(a1 + 16) |= 0x2000uLL;
  }
  return (unsigned int)v13;
}
