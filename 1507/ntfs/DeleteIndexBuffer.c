/*
 * XREFs of DeleteIndexBuffer @ 0x1C0095BC4
 * Callers:
 *     PruneIndex @ 0x1C00DBF20 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r14
  bool v7; // si
  __int64 v8; // rcx
  int v9; // edx
  ULONG StartingRunIndex; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v15[24]; // [rsp+70h] [rbp-78h] BYREF
  NTSTATUS v16; // [rsp+108h] [rbp+20h]

  memset(v15, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v15) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315780,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413C4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315780);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315780LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v15 + 8LL) == 0;
  if ( !*(_BYTE *)(a2 + 678) )
  {
    v9 = 1;
    StartingRunIndex = 4;
    v11 = *(_DWORD *)(a2 + 672);
    v12 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 340LL);
    if ( v11 < v12 )
    {
      v13 = v12 / v11;
      v9 = v13;
      if ( v13 > 4 )
        StartingRunIndex = v13;
    }
    NtfsInitializeRecordAllocation(a1, a2, (int)v15, v11, v9, StartingRunIndex, (PVOID)(a2 + 552));
    *(_BYTE *)(a2 + 678) = 1;
  }
  if ( (unsigned __int64)(a3 / *(unsigned __int8 *)(a2 + 676)) >> 32 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315835,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001413FBLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315835);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315835LL);
  }
  v16 = NtfsDeallocateRecord(a1, (PVOID)(a2 + 552));
  if ( v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1315854);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1315854LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v15 + 8LL) )
  {
    memset((void *)(a2 + 560), 0, 0x28uLL);
    *(_BYTE *)(a2 + 678) = 0;
  }
  return NtfsCleanupAttributeContext(v8, v15);
}
