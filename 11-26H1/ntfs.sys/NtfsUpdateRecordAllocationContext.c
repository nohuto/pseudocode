/*
 * XREFs of NtfsUpdateRecordAllocationContext
 * Callers:
 *     GetIndexBuffer
 *     NtfsCleanDirectory
 * Callees:
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 *a3, int *a4)
{
  int *v5; // r14
  __int64 v7; // rdx
  int v9; // edi
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  __int64 result; // rax
  ULONG v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  v5 = (int *)&v18;
  v7 = *(_QWORD *)(a2 + 184);
  if ( a4 )
  {
    v5 = a4;
  }
  if ( !NtfsLookupInFileRecord(
          a1,
          (CLFS_LSN *)v7,
          (_DWORD *)(v7 + 8),
          176LL,
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x11A001412F1LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *(_WORD *)(a2 + 264) >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x11A001412F1LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1412F1u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315569LL);
  }
  v9 = 1;
  if ( !*(_QWORD *)(a2 + 280) )
  {
    v16 = *(_QWORD *)(a2 + 184);
    if ( *(_DWORD *)(v16 + 8) <= 0xBu || (*(_DWORD *)(v16 + 4) & 0x20100) != 0 )
    {
      v17 = 0LL;
    }
    else
    {
      v17 = &unk_1400641C0;
    }
    NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)a2, 1, 0, (__int64)v17, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0 )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a2 + 28) )
  {
    goto LABEL_26;
  }
  v14 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 736);
  v10 = v14;
  if ( !v14 )
  {
LABEL_6:
    v10 = 1;
    goto LABEL_7;
  }
  if ( v14 > 0x40 )
  {
LABEL_26:
    v10 = 64;
  }
  else if ( ((v14 - 1) & v14) != 0 )
  {
    LODWORD(v15) = 0;
    do
    {
      v15 = (unsigned int)(v15 + 1);
      v10 >>= 1;
    }
    while ( v10 );
    if ( (unsigned int)v15 >= 8 )
    {
      v10 = 128;
    }
    else
    {
      v10 = (unsigned __int8)BitMask[v15];
    }
  }
LABEL_7:
  v11 = *(_DWORD *)(a2 + 736);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 192) + 356LL);
  if ( v11 < (unsigned int)result )
  {
    result = (unsigned int)result / v11;
    v9 = result;
    v10 = -(int)result & (result + v10 - 1);
  }
  v13 = 4;
  *v5 = v9;
  if ( v10 >= 4 )
  {
    v13 = v10 + 1;
  }
  if ( !*(_BYTE *)(a2 + 742) )
  {
    return NtfsInitializeRecordAllocation(a1, a2, a3, *(_DWORD *)(a2 + 736), v10, v13, a2 + 592);
  }
  *(_DWORD *)(a2 + 624) = v10;
  *(_DWORD *)(a2 + 628) = v13;
  return result;
}
