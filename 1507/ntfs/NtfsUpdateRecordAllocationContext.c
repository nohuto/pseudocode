/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x1C0098970
 * Callers:
 *     GetIndexBuffer @ 0x1C00987B4 (GetIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C018D318 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  const UNICODE_STRING *v4; // r14
  int v5; // ebp
  unsigned int *v6; // rsi
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 result; // rax
  ULONG StartingRunIndex; // edx
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 248);
  v5 = a3;
  v6 = (unsigned int *)&v20;
  if ( a4 )
    v6 = a4;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 168), v4, 0LL, 0, 0LL, 0, a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315441,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      v4->Length >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A00141271LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315441);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315441LL);
  }
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v16 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v16 + 8) <= 0xBu || (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
      v17 = 0LL;
    else
      v17 = &unk_1C004E0F0;
    LOBYTE(v9) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, v9, 0LL, v17, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000000) != 0 )
    goto LABEL_8;
  if ( *(_DWORD *)(a2 + 28) )
    goto LABEL_30;
  v10 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 672);
  v11 = v10;
  if ( !v10 )
  {
LABEL_8:
    v11 = 1;
    goto LABEL_9;
  }
  if ( v10 > 0x40 )
  {
LABEL_30:
    v11 = 64;
  }
  else if ( ((v10 - 1) & v10) != 0 )
  {
    LODWORD(v15) = 0;
    do
    {
      v15 = (unsigned int)(v15 + 1);
      v11 >>= 1;
    }
    while ( v11 );
    if ( (unsigned int)v15 >= 8 )
      v11 = 128;
    else
      v11 = (unsigned __int8)BitMask[v15];
  }
LABEL_9:
  v12 = *(_DWORD *)(a2 + 672);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 340LL);
  if ( v12 < (unsigned int)result )
  {
    v18 = (unsigned int)result / v12;
    v19 = v18 + v11 - 1;
    *v6 = v18;
    result = -v18;
    v11 = result & v19;
  }
  else
  {
    *v6 = 1;
  }
  StartingRunIndex = 4;
  if ( v11 >= 4 )
    StartingRunIndex = v11 + 1;
  if ( *(_BYTE *)(a2 + 678) )
  {
    *(_DWORD *)(a2 + 584) = v11;
    *(_DWORD *)(a2 + 588) = StartingRunIndex;
  }
  else
  {
    result = NtfsInitializeRecordAllocation(a1, a2, v5, *(_DWORD *)(a2 + 672), v11, StartingRunIndex, (PVOID)(a2 + 552));
    *(_BYTE *)(a2 + 678) = 1;
  }
  return result;
}
