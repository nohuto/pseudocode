/*
 * XREFs of NtfsBlockMftRecordAllocation @ 0x1C0163C5C
 * Callers:
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00AF43C (NtfsAddDeallocatedRecords.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsFreeBitmapBuffer @ 0x1C0101940 (NtfsFreeBitmapBuffer.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsBlockMftRecordAllocation(__int64 a1, int *Bcb, unsigned int a3, int a4)
{
  char v6; // di
  __int64 v7; // r13
  __int64 v8; // r12
  _QWORD *v10; // r15
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r15
  unsigned int v14; // edi
  ULONG v15; // esi
  ULONG v16; // ebx
  char v17; // bl
  _QWORD *v18; // rdi
  _QWORD *v19; // rsi
  _QWORD *i; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // r15
  unsigned int v27; // ebx
  _QWORD *PoolWithTag; // r12
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // r13
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  unsigned int v37; // edx
  int v38; // eax
  __int64 v39; // rcx
  char v40; // [rsp+50h] [rbp-D8h]
  PVOID Bcba; // [rsp+58h] [rbp-D0h] BYREF
  int v42; // [rsp+60h] [rbp-C8h]
  _RTL_BITMAP BitMapHeader; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+78h] [rbp-B0h]
  PULONG BitMapBuffer; // [rsp+80h] [rbp-A8h] BYREF
  int v46[38]; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 pulResult; // [rsp+138h] [rbp+10h] BYREF
  unsigned int v48; // [rsp+140h] [rbp+18h]
  int v49; // [rsp+148h] [rbp+20h]

  v48 = a3;
  Bcba = 0LL;
  v6 = 0;
  v7 = *(_QWORD *)Bcb;
  v8 = *(_QWORD *)(*(_QWORD *)Bcb + 176LL);
  v44 = v8;
  if ( v7 == *(_QWORD *)(v8 + 48) && a3 < 0x10 )
    return 0;
  v42 = Bcb[7];
  LODWORD(pulResult) = Bcb[9];
  v49 = Bcb[8];
  v10 = Bcb + 2;
  if ( !*((_QWORD *)Bcb + 1) || Bcb[4] == -1 )
  {
    memset(v46, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL),
            176,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v46) )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        271298,
        v12,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8LL,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A5000423C2LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 271298);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v8 + 48) + 168LL),
        271298LL);
    }
    if ( !*v10 && *(_BYTE *)(*(_QWORD *)v46 + 8LL) )
    {
      memset(v10, 0, 0x28uLL);
      Bcb[4] = -1;
    }
    if ( Bcb[4] == -1 )
      NtfsInitializeRecordAllocation(a1, v7, (__int64 *)v46, v42, v49, pulResult, (__int64 *)Bcb);
    NtfsCleanupAttributeContext(v11, v46);
  }
  v13 = *v10;
  if ( !v13 )
    goto LABEL_63;
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL, a4);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0, 0, (__int64)L"$&", 0LL);
  v14 = (v48 >> 3) & 0x1FFFF000;
  v15 = v48 & 0x7FFF;
  v16 = ((unsigned int)Bcb[4] >> 3) - v14;
  if ( v16 > 0x1000 )
    v16 = 4096;
  NtfsPinStream(a1, v13, (LARGE_INTEGER)v14, v16, &Bcba, (PVOID *)&BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v16);
  v17 = 1;
  v6 = NtfsAddDeallocatedRecords(v8, v7, v14, 1, (__int64)&BitMapHeader);
  v40 = v6;
  if ( RtlAreBitsSet(&BitMapHeader, v15, 1u) )
  {
LABEL_63:
    v17 = 0;
  }
  else
  {
    if ( v6 )
    {
      NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
      v40 = 0;
    }
    v18 = 0LL;
    v19 = (_QWORD *)(a1 + 128);
    for ( i = *(_QWORD **)(a1 + 128); i != v19; i = (_QWORD *)*i )
    {
      v18 = i - 2;
      if ( i[2] == v7 )
        break;
      v18 = 0LL;
    }
    if ( !v18 )
    {
      v21 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
      v18 = v21;
      v22 = *(_QWORD **)(v7 + 544);
      *v21 = v7 + 536;
      v21[1] = v22;
      if ( *v22 != v7 + 536 )
        __fastfail(3u);
      *v22 = v21;
      *(_QWORD *)(v7 + 544) = v21;
      v23 = v21 + 2;
      v24 = *(_QWORD **)(a1 + 136);
      v18[2] = v19;
      v18[3] = v24;
      if ( (_QWORD *)*v24 != v19 )
        __fastfail(3u);
      *v24 = v23;
      *(_QWORD *)(a1 + 136) = v23;
      v18[4] = v7;
      *((_DWORD *)v18 + 10) = 32;
      *((_DWORD *)v18 + 11) = 0;
    }
    v25 = *((_DWORD *)v18 + 10);
    if ( *((_DWORD *)v18 + 11) == v25 )
    {
      v26 = 8LL * v25;
      pulResult = v26;
      if ( v26 > 0xFFFFFFFF )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 271508);
        ExRaiseStatus(-1073741437);
      }
      if ( RtlULongAdd(v26, 0x30u, (ULONG *)&pulResult) < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 271512);
        ExRaiseStatus(-1073741437);
      }
      v27 = pulResult;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)pulResult, 0x4246744Eu);
      memset(PoolWithTag, 0, v27);
      memmove(PoolWithTag, v18, ((unsigned int)v26 >> 1) + 48);
      *((_DWORD *)PoolWithTag + 10) = 2 * *((_DWORD *)v18 + 10);
      v29 = *v18;
      v30 = (_QWORD *)v18[1];
      if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v30 != v18 )
        __fastfail(3u);
      *v30 = v29;
      *(_QWORD *)(v29 + 8) = v30;
      v31 = v18[2];
      v32 = (_QWORD *)v18[3];
      if ( *(_QWORD **)(v31 + 8) != v18 + 2 || (_QWORD *)*v32 != v18 + 2 )
        __fastfail(3u);
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
      v33 = v7 + 536;
      v34 = *(_QWORD **)(v33 + 8);
      *PoolWithTag = v33;
      PoolWithTag[1] = v34;
      if ( *v34 != v33 )
        __fastfail(3u);
      *v34 = PoolWithTag;
      *(_QWORD *)(v33 + 8) = PoolWithTag;
      v35 = PoolWithTag + 2;
      v36 = *(_QWORD **)(a1 + 136);
      PoolWithTag[2] = v19;
      PoolWithTag[3] = v36;
      if ( (_QWORD *)*v36 != v19 )
        __fastfail(3u);
      *v36 = v35;
      *(_QWORD *)(a1 + 136) = v35;
      if ( *((_DWORD *)v18 + 10) == 32 )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v18);
      else
        ExFreePoolWithTag(v18, 0);
      v18 = PoolWithTag;
      v8 = v44;
      v17 = 1;
    }
    v37 = v48;
    *((_DWORD *)v18 + (unsigned int)(*((_DWORD *)v18 + 11))++ + 12) = v48;
    v38 = *(_DWORD *)(v8 + 5256);
    if ( (v38 & 1) != 0 )
    {
      v39 = *(_QWORD *)(v8 + 48);
      if ( v37 == *(_DWORD *)(v39 + 664) )
      {
        *(_DWORD *)(v8 + 5256) = v38 & 0xFFFFFFFE;
        *(_DWORD *)(v39 + 664) = 0;
      }
    }
    v6 = v40;
  }
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  if ( v6 )
    NtfsFreeBitmapBuffer(a1, (__int64)&BitMapHeader);
  return v17;
}
