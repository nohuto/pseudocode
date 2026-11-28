/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1402907B8
 * Callers:
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddDeallocatedRecords @ 0x140223730 (NtfsAddDeallocatedRecords.c)
 *     NtfsUninitializeRecordAllocation @ 0x140233584 (NtfsUninitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x140239B94 (NtfsFreeBitmapBuffer.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, __int64 *a2, unsigned int a3)
{
  char v6; // di
  __int64 v7; // r15
  __int64 v8; // r12
  int v10; // r13d
  char v11; // al
  __int64 v12; // rcx
  char v13; // r9
  __int64 v14; // r13
  unsigned int v15; // edi
  ULONG v16; // esi
  ULONG v17; // ebx
  char v18; // r13
  _QWORD *i; // rcx
  _QWORD *v20; // rbx
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdi
  _QWORD *PoolWithTag; // rsi
  _QWORD *v27; // rcx
  PVOID *v28; // rax
  _QWORD *v29; // rdx
  PVOID *v30; // rcx
  __int64 v31; // r15
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  _QWORD *v34; // r8
  int v35; // eax
  __int64 v36; // rcx
  char v37; // [rsp+50h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-B8h] BYREF
  PULONG BitMapBuffer; // [rsp+70h] [rbp-A8h] BYREF
  int v41[38]; // [rsp+80h] [rbp-98h] BYREF
  ULONG v42; // [rsp+128h] [rbp+10h]
  int v44; // [rsp+138h] [rbp+20h]

  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  memset(v41, 0, 0x58uLL);
  v6 = 0;
  v7 = *a2;
  v8 = *(_QWORD *)(*a2 + 192);
  if ( *a2 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
    return 0;
  BitMapBuffer = 0LL;
  v10 = *((_DWORD *)a2 + 7);
  v42 = *((_DWORD *)a2 + 9);
  v44 = *((_DWORD *)a2 + 8);
  if ( !a2[1] || !*(_BYTE *)(v7 + 712) )
  {
    v11 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v41);
    v13 = 0;
    if ( !v11 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        274646,
        0,
        (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A5000430D6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x430D6u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 8LL),
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL),
        274646LL);
    }
    if ( !a2[1] && *(_BYTE *)(*(_QWORD *)v41 + 8LL) )
      NtfsUninitializeRecordAllocation(a2);
    if ( *(_BYTE *)(v7 + 712) == v13 )
      NtfsInitializeRecordAllocation(a1, v7, (__int64 *)v41, v10, v44, v42, (__int64)a2);
    NtfsCleanupAttributeContext(v12, v41);
  }
  v14 = a2[1];
  if ( v14 )
  {
    if ( (*(_DWORD *)(v14 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, a2[1], 0LL);
    if ( !*(_QWORD *)(v14 + 280) )
      NtfsCreateInternalAttributeStream(a1, v14, 0, 0, (__int64)L"$&", 0LL);
    v15 = (a3 >> 3) & 0x1FFFF000;
    v16 = a3 & 0x7FFF;
    v17 = (*((_DWORD *)a2 + 4) >> 3) - v15;
    if ( v17 > 0x1000 )
      v17 = 4096;
    NtfsPinStream(a1, v14, (LARGE_INTEGER)v15, v17, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v17);
    v18 = 1;
    v6 = NtfsAddDeallocatedRecords(v8, v7, v15, 1, (__int64)&BitMapHeader);
    v37 = v6;
    if ( !RtlAreBitsSet(&BitMapHeader, v16, 1u) )
    {
      if ( v6 )
      {
        NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
        v37 = 0;
      }
      for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
      {
        v20 = 0LL;
        if ( i == (_QWORD *)(a1 + 168) )
          break;
        v20 = i - 2;
        if ( i[2] == v7 )
          break;
      }
      if ( !v20 )
      {
        v20 = ExAllocateFromLookasideListEx(&NtfsDeallocatedRecordsLookasideList);
        v21 = *(_QWORD **)(v7 + 584);
        if ( *v21 != v7 + 576 )
          goto LABEL_51;
        *v20 = v7 + 576;
        v20[1] = v21;
        *v21 = v20;
        *(_QWORD *)(v7 + 584) = v20;
        v22 = v20 + 2;
        v23 = *(_QWORD **)(a1 + 176);
        if ( *v23 != a1 + 168 )
          goto LABEL_51;
        *v22 = a1 + 168;
        v20[3] = v23;
        *v23 = v22;
        *(_QWORD *)(a1 + 176) = v22;
        v20[4] = v7;
        v20[5] = 32LL;
      }
      v24 = *((_DWORD *)v20 + 10);
      if ( *((_DWORD *)v20 + 11) != v24 )
      {
LABEL_47:
        *((_DWORD *)v20 + (unsigned int)(*((_DWORD *)v20 + 11))++ + 12) = a3;
        v35 = *(_DWORD *)(v8 + 1396);
        if ( (v35 & 1) != 0 )
        {
          v36 = *(_QWORD *)(v8 + 48);
          if ( a3 == *(_DWORD *)(v36 + 704) )
          {
            *(_DWORD *)(v8 + 1396) = v35 & 0xFFFFFFFE;
            *(_DWORD *)(v36 + 704) = 0;
          }
        }
        v6 = v37;
        goto LABEL_59;
      }
      v25 = 8LL * v24;
      if ( v25 > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x431AAu);
        ExRaiseStatus(-1073741437);
      }
      if ( (int)v25 + 48 < (unsigned int)v25 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x431AEu);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), (unsigned int)(v25 + 48), 0x4466744Eu);
      memmove(PoolWithTag, v20, ((unsigned int)v25 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v20 + 10);
      v27 = (_QWORD *)*v20;
      v28 = (PVOID *)v20[1];
      if ( *(_QWORD **)(*v20 + 8LL) == v20 && *v28 == v20 )
      {
        *v28 = v27;
        v27[1] = v28;
        v29 = (_QWORD *)v20[2];
        v30 = (PVOID *)v20[3];
        if ( (_QWORD *)v29[1] == v20 + 2 && *v30 == v20 + 2 )
        {
          *v30 = v29;
          v29[1] = v30;
          v31 = v7 + 576;
          v32 = *(_QWORD **)(v31 + 8);
          if ( *v32 == v31 )
          {
            *PoolWithTag = v31;
            PoolWithTag[1] = v32;
            *v32 = PoolWithTag;
            *(_QWORD *)(v31 + 8) = PoolWithTag;
            v33 = PoolWithTag + 2;
            v34 = *(_QWORD **)(a1 + 176);
            if ( *v34 == a1 + 168 )
            {
              *v33 = a1 + 168;
              PoolWithTag[3] = v34;
              *v34 = v33;
              *(_QWORD *)(a1 + 176) = v33;
              if ( *((_DWORD *)v20 + 10) == 32 )
                ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v20);
              else
                ExFreePoolWithTag(v20, 0);
              v20 = PoolWithTag;
              goto LABEL_47;
            }
          }
        }
      }
LABEL_51:
      __fastfail(3u);
    }
  }
  v18 = 0;
LABEL_59:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v18;
}
