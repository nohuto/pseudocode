/*
 * XREFs of TxfAddTxfDataAttributeInternal
 * Callers:
 *     TxfAddTxfAttributeToTxfDirectory
 *     TxfAddTxfDataAttribute
 * Callees:
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall TxfAddTxfDataAttributeInternal(_DWORD *a1, __int64 a2, LARGE_INTEGER *a3, char *a4, _DWORD *a5)
{
  char v8; // r14
  LARGE_INTEGER *v9; // rbx
  _DWORD *v10; // r13
  char *v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // ebx
  _DWORD *v16; // rax
  int v17; // r8d
  PVOID v18; // r15
  const CLFS_LSN *v19; // r14
  int v20; // r12d
  __int64 v21; // r9
  __int64 v22; // r8
  LARGE_INTEGER *v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  size_t Size; // [rsp+28h] [rbp-F0h]
  char *v28; // [rsp+70h] [rbp-A8h]
  PVOID v29[19]; // [rsp+80h] [rbp-98h] BYREF
  char v31; // [rsp+130h] [rbp+18h] BYREF
  ULONG LowPart; // [rsp+138h] [rbp+20h]

  v31 = 1;
  v8 = 0;
  v9 = a3 + 1;
  LowPart = a3[1].LowPart;
  v10 = a5;
  LODWORD(a5) = *a5;
  v11 = &v31;
  if ( a4 )
  {
    v11 = a4;
  }
  v28 = v11;
  memset(v29, 0, 0x58uLL);
  v10[3] = *(_DWORD *)(a2 + 584);
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          (__int64)a3,
          v9,
          256LL,
          (PCUNICODE_STRING)&TxfDataAttributeName,
          0LL,
          0,
          0LL,
          0,
          (__int64)v29) )
  {
    NtfsCleanupAttributeContext(v12, v29);
    memset(v29, 0, 0x58uLL);
    goto LABEL_5;
  }
  v18 = v29[0];
  v19 = (const CLFS_LSN *)((char *)v29[0] + *((unsigned __int16 *)v29[0] + 10));
  v20 = (int)v9;
  if ( *((_BYTE *)v29[0] + 8) )
  {
LABEL_34:
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x10000270CF5LL, v13, v9, (__int64)a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v18, 0x10000270CF5LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270CF5u);
      LODWORD(v9) = v20;
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v9, (int)a3, 2559221LL);
  }
  if ( *((_DWORD *)v29[0] + 4) < 0x38u )
  {
    v20 = (_DWORD)a3 + 8;
    goto LABEL_34;
  }
  if ( LODWORD(v19->Internal) == v9->LowPart && v19[2].Internal
    || (v19[1].Internal & 1) == 0 && (!ClfsLsnNull(v19 + 3) || !ClfsLsnNull(v19 + 4) || !ClfsLsnNull(v19 + 5))
    || (v19[1].Internal & 3) == 3 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x10100270D05LL, v13, &a3[1], (__int64)a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v18, 0x10100270D05LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270D05u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a3 + 8, (int)a3, 2559237LL);
  }
  if ( LODWORD(v19->Internal) == a3[1].LowPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13B00270D16LL, v13, &a3[1], (__int64)a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x13B00270D16LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270D16u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a3 + 8, (int)a3, 2559254LL);
  }
  if ( LowPart != (_DWORD)a5 && LODWORD(v19->Internal) != *(_DWORD *)(a2 + 88) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13C00270D2ALL, v13, &a3[1], (__int64)a3, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x13C00270D2ALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270D2Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a3 + 8, (int)a3, 2559274LL);
  }
  v8 = 1;
  v9 = a3 + 1;
  v11 = v28;
LABEL_5:
  if ( !*v11 )
  {
    if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)a3, v9, 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9900270D4FLL, v21, v9, (__int64)a3, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x9900270D4FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x270D4Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v9, (int)a3, 2559311LL);
    }
    if ( v29[6] )
    {
      v22 = *((unsigned int *)v29[4] + 4);
    }
    else
    {
      v22 = v9->LowPart;
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(a3[12].QuadPart + 48),
      (LARGE_INTEGER)(v22 << *(_BYTE *)(a3[12].QuadPart + 492)),
      *(unsigned int *)(a3[12].QuadPart + 360),
      &v29[2]);
    v23 = (LARGE_INTEGER *)v29[1];
    if ( v29[6] )
    {
      v24 = *((unsigned int *)v29[4] + 4);
    }
    else
    {
      v24 = v9->LowPart;
    }
    v23[1] = NtfsWriteLog(
               (__int64)a1,
               *(_QWORD *)(a3[12].QuadPart + 48),
               v29[2],
               2,
               (unsigned __int64 *)v29[1],
               *((_DWORD *)v29[1] + 6),
               0,
               0LL,
               0,
               v24 << *(_BYTE *)(a3[12].QuadPart + 492),
               0,
               0,
               *(_DWORD *)(a3[12].QuadPart + 360));
    *v11 = 1;
    NtfsCleanupAttributeContext(v25, v29);
    memset(v29, 0, 0x58uLL);
  }
  if ( v8 )
  {
    LODWORD(Length) = 56;
    NtfsChangeAttributeValue(a1, a3, 0, v10, Length, 1, 1, 0, 0, v29);
  }
  else
  {
    LODWORD(Size) = 56;
    NtfsCreateAttributeWithValue(
      a1,
      (__int64)a3,
      256,
      (const UNICODE_STRING *)&TxfDataAttributeName,
      v10,
      Size,
      0,
      0LL,
      *v11,
      v29);
  }
  if ( (v10[2] & 1) != 0 )
  {
    v15 = v10[12];
    v16 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a3, 1);
    v17 = ~v16[9] & 0x340000;
    v16[9] |= v17;
    v16[8] |= a3->HighPart & v17;
    v16[1] |= 1u;
    v14 = a3->HighPart | (((v15 & 1) == 0) << 20) | ~(v15 << 20) & 0x200000u;
    LODWORD(v14) = v14 | 0x40000;
    a3->HighPart = v14;
  }
  NtfsCleanupAttributeContext(v14, v29);
}
