/*
 * XREFs of DeleteIndexBuffer
 * Callers:
 *     PruneIndex
 * Callees:
 *     memset
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateRecord
 *     NtfsInitializeRecordAllocation
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // rbx
  bool v7; // r15
  __int64 *v8; // r14
  __int64 v9; // r8
  unsigned int v10; // eax
  int v11; // ebx
  int v12; // edx
  ULONG v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // r9d
  unsigned int v16; // eax
  int v17[34]; // [rsp+60h] [rbp-88h] BYREF

  memset(v17, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 264);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          176LL,
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x11B00141444LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *v6 >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x11B00141444LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141444u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315908LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v17 + 8LL) == 0;
  if ( *(_BYTE *)(a2 + 742) )
  {
    v8 = (__int64 *)(a2 + 592);
  }
  else
  {
    v12 = 1;
    v13 = 4;
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL);
    v15 = *(_DWORD *)(a2 + 736);
    if ( v15 < v14 )
    {
      v16 = v14 / v15;
      v12 = v16;
      if ( v16 > 4 )
      {
        v13 = v16;
      }
    }
    v8 = (__int64 *)(a2 + 592);
    NtfsInitializeRecordAllocation(a1, a2, (__int64 *)v17, v15, v12, v13, a2 + 592);
  }
  v9 = a3 / *(unsigned __int8 *)(a2 + 740);
  if ( HIDWORD(v9) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 184) + 8LL,
      0x11C00141479LL,
      0,
      (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      *(_DWORD *)(a2 + 256),
      *v6 >> 1,
      *(void **)(a2 + 272));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0x11C00141479LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x141479u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 1315961LL);
  }
  v10 = NtfsDeallocateRecord(a1, (__int64)v8, v9, v17);
  v11 = v10;
  if ( v10 )
  {
    if ( NtfsStatusDebugFlags
      && (((v10 - 294) & 0xFFFFFFFA) != 0 || v10 == 295)
      && v10 < 0xFFFFFFED
      && v10 != -1073741608
      && v10 != -1073741802
      && v10 != -1073741807
      && v10 + 2147483643 > 1
      && v10 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x14148Cu);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 1315980LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v17 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(v8);
    *(_BYTE *)(a2 + 742) = 0;
  }
  if ( *(_QWORD *)&v17[4] )
  {
    CcUnpinData(*(PVOID *)&v17[4]);
    *(_QWORD *)&v17[4] = 0LL;
  }
  if ( *(_QWORD *)&v17[10] )
  {
    CcUnpinData(*(PVOID *)&v17[10]);
    *(_QWORD *)&v17[10] = 0LL;
  }
  if ( *(_QWORD *)&v17[18] )
  {
    CcUnpinData(*(PVOID *)&v17[18]);
  }
}
