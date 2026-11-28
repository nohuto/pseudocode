/*
 * XREFs of NtfsDeallocateRecord @ 0x1C0096D3C
 * Callers:
 *     DeleteIndexBuffer @ 0x1C0095BC4 (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0098B98 (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, _DWORD *Bcb, ULONG a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  unsigned int v8; // r12d
  __int64 v9; // rdi
  int v10; // edx
  DWORD LowPart; // r8d
  int v12; // ecx
  __int64 v13; // rbx
  unsigned int v14; // eax
  ULONG v15; // r13d
  int v16; // r9d
  _QWORD *v17; // rsi
  _QWORD *i; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  char *v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rax
  ULONG v24; // edx
  ULONG j; // edx
  LARGE_INTEGER v26; // r8
  LARGE_INTEGER v27; // rbx
  LARGE_INTEGER v28; // rdx
  unsigned __int64 v29; // rax
  ULONG v30; // ebx
  _QWORD *PoolWithTag; // rax
  size_t v32; // r8
  _QWORD *v33; // rbx
  __int64 v34; // rcx
  _QWORD *v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  _QWORD *v38; // rcx
  _QWORD *v39; // rcx
  _QWORD *v40; // rdx
  unsigned int v41; // eax
  SIZE_T Length; // [rsp+20h] [rbp-118h]
  int v44; // [rsp+28h] [rbp-110h]
  ULONG StartingIndex; // [rsp+70h] [rbp-C8h]
  PVOID Bcba; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v47; // [rsp+80h] [rbp-B8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-B0h] BYREF
  ULONG pulResult; // [rsp+90h] [rbp-A8h] BYREF
  ULONG StartingRunIndex; // [rsp+94h] [rbp-A4h] BYREF
  unsigned __int64 v51; // [rsp+98h] [rbp-A0h] BYREF
  int v52; // [rsp+A0h] [rbp-98h]
  __int64 v53; // [rsp+A8h] [rbp-90h]
  _RTL_BITMAP BitMapHeader; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-78h]
  unsigned int v56; // [rsp+C8h] [rbp-70h]
  PULONG BitMapBuffer; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-60h]
  __int64 v59; // [rsp+E0h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+E8h] [rbp-50h] BYREF
  int v61; // [rsp+148h] [rbp+10h] BYREF
  ULONG FromIndex; // [rsp+150h] [rbp+18h]
  __int64 v63; // [rsp+158h] [rbp+20h]

  v63 = a4;
  FromIndex = a3;
  v5 = a3;
  v8 = 0;
  v56 = 0;
  Bcba = 0LL;
  v9 = *(_QWORD *)Bcb;
  v59 = *(_QWORD *)Bcb;
  if ( a3 < 0x10 && v9 == *(_QWORD *)(*(_QWORD *)(v9 + 176) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1, 2050, 270621, 0, v44);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD10004211DLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741774, 270621);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 270621LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v9);
  v47 = 0;
  v55 = *(_QWORD *)(v9 + 176);
  v10 = Bcb[7];
  v52 = v10;
  LowPart = Bcb[9];
  FileOffset.LowPart = LowPart;
  v12 = Bcb[8];
  v61 = v12;
  if ( !*((_QWORD *)Bcb + 1) && *(_BYTE *)(*(_QWORD *)a4 + 8LL) )
  {
    memset(Bcb + 2, 0, 0x28uLL);
    Bcb[4] = -1;
    v12 = v61;
    v10 = v52;
    LowPart = FileOffset.LowPart;
  }
  if ( Bcb[4] == -1 )
    NtfsInitializeRecordAllocation(a1, v9, a4, v10, v12, LowPart, Bcb);
  v13 = *((_QWORD *)Bcb + 1);
  v58 = v13;
  if ( !v13 )
  {
    RtlInitializeBitMap(&BitMapHeader, (PULONG)(*(_QWORD *)a4 + *(unsigned __int16 *)(*(_QWORD *)a4 + 20LL)), Bcb[4]);
    LOBYTE(v61) = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v5 & 7];
LABEL_18:
    v17 = 0LL;
    for ( i = *(_QWORD **)(a1 + 128); i != (_QWORD *)(a1 + 128); i = (_QWORD *)*i )
    {
      v17 = i - 2;
      if ( i[2] == v9 )
        break;
      v17 = 0LL;
    }
    if ( !v17 )
    {
      v19 = ExAllocateFromNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList);
      v17 = v19;
      v20 = *(_QWORD **)(v9 + 544);
      *v19 = v9 + 536;
      v19[1] = v20;
      if ( *v20 != v9 + 536 )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v9 + 544) = v19;
      v21 = (char *)(v19 + 2);
      v22 = *(_QWORD **)(a1 + 136);
      v19[2] = a1 + 128;
      v19[3] = v22;
      if ( *v22 != a1 + 128 )
        __fastfail(3u);
      *v22 = v21;
      *(_QWORD *)(a1 + 136) = v21;
      v19[4] = v9;
      *((_DWORD *)v19 + 10) = 32;
      *((_DWORD *)v19 + 11) = 0;
    }
    v23 = *((unsigned int *)v17 + 10);
    if ( *((_DWORD *)v17 + 11) == (_DWORD)v23 )
    {
      v29 = 8 * v23;
      v51 = v29;
      v53 = v29;
      if ( v29 > 0xFFFFFFFF )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 270904);
        ExRaiseStatus(-1073741437);
      }
      if ( RtlULongAdd(v29, 0x30u, &pulResult) < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 270908);
        ExRaiseStatus(-1073741437);
      }
      v30 = pulResult;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4246744Eu);
      v32 = v30;
      v33 = PoolWithTag;
      memset(PoolWithTag, 0, v32);
      memmove(v33, v17, ((unsigned int)v51 >> 1) + 48);
      *((_DWORD *)v33 + 10) = 2 * *((_DWORD *)v17 + 10);
      v34 = *v17;
      v35 = (_QWORD *)v17[1];
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v35 != v17 )
        __fastfail(3u);
      *v35 = v34;
      *(_QWORD *)(v34 + 8) = v35;
      v36 = v17[2];
      v37 = (_QWORD *)v17[3];
      if ( *(_QWORD **)(v36 + 8) != v17 + 2 || (_QWORD *)*v37 != v17 + 2 )
        __fastfail(3u);
      *v37 = v36;
      *(_QWORD *)(v36 + 8) = v37;
      v38 = *(_QWORD **)(v9 + 544);
      *v33 = v9 + 536;
      v33[1] = v38;
      if ( *v38 != v9 + 536 )
        __fastfail(3u);
      *v38 = v33;
      *(_QWORD *)(v9 + 544) = v33;
      v39 = v33 + 2;
      v40 = *(_QWORD **)(a1 + 136);
      v33[2] = a1 + 128;
      v33[3] = v40;
      if ( *v40 != a1 + 128 )
        __fastfail(3u);
      *v40 = v39;
      *(_QWORD *)(a1 + 136) = v39;
      if ( *((_DWORD *)v17 + 10) == 32 )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v17);
      else
        ExFreePoolWithTag(v17, 0);
      v17 = v33;
      v13 = v58;
    }
    *((_DWORD *)v17 + (unsigned int)(*((_DWORD *)v17 + 11))++ + 12) = FromIndex;
    if ( v13 )
    {
      RtlClearBits(&BitMapHeader, StartingIndex, 1u);
      LODWORD(v5) = FromIndex;
      if ( FromIndex == Bcb[6] )
      {
        for ( j = RtlFindLastBackwardRunClear(&BitMapHeader, StartingIndex, &StartingRunIndex);
              j == StartingIndex + 1 && v47;
              j = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex) )
        {
          v41 = v47 - 4096;
          v47 -= 4096;
          StartingIndex = 0x7FFF;
          if ( Bcba )
          {
            CcUnpinData(Bcba);
            Bcba = 0LL;
            v41 = v47;
          }
          NtfsMapStream(a1, v13, v41, 4096LL, &Bcba, &BitMapBuffer);
          RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 0x8000u);
        }
      }
      if ( Bcba )
      {
        CcUnpinData(Bcba);
        Bcba = 0LL;
      }
    }
    else
    {
      LODWORD(v5) = FromIndex;
      LODWORD(Length) = 1;
      NtfsChangeAttributeValue(a1, *(_QWORD *)(v9 + 168), FromIndex >> 3, (int)&v61, Length, 0, 0, 0, 0, v63);
      if ( (_DWORD)v5 == Bcb[6] )
        RtlFindLastBackwardRunClear(&BitMapHeader, v5, &StartingRunIndex);
    }
    ++Bcb[5];
    if ( (_DWORD)v5 == Bcb[6] )
    {
      v24 = StartingRunIndex + 8 * v47 - 1;
      Bcb[6] = v24;
      if ( v9 != *(_QWORD *)(v55 + 48) )
      {
        v26 = *(LARGE_INTEGER *)(v9 + 24);
        if ( v26.QuadPart > v52 * (__int64)(int)(v24 + FileOffset.LowPart + 1) )
        {
          v27.QuadPart = v52 * (__int64)(int)(v24 + 1);
          v28.LowPart = v52 * (v24 + 1);
          FileOffset = v27;
          if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
          {
            v28.LowPart = v26.LowPart;
            if ( v26.QuadPart + 8 < *(_QWORD *)(*(_QWORD *)(v9 + 480) + 24LL) )
            {
              FileOffset = v26;
            }
            else
            {
              v28.QuadPart = v26.QuadPart - (unsigned int)(*(_DWORD *)(v55 + 340) << 7);
              FileOffset = v28;
              if ( v28.QuadPart < v27.QuadPart )
              {
                v28.LowPart = v27.LowPart;
                FileOffset = v27;
              }
            }
          }
          if ( *(_DWORD *)(v9 + 240) == 160 )
          {
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL),
              &FileOffset,
              *(_DWORD *)(v9 + 32) - v28.LowPart,
              &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 271126);
          *(LARGE_INTEGER *)(v9 + 40) = v27;
          *(LARGE_INTEGER *)(v9 + 32) = v27;
          NtfsWriteFileSizes(a1, v9, 0, 0, 1, 1);
          CcSetFileSizesEx(*(PFILE_OBJECT *)(v9 + 264), (PCC_FILE_SIZES)(v9 + 24));
          ++*(_DWORD *)(v9 + 652);
          v8 = v56;
        }
      }
    }
    goto LABEL_83;
  }
  if ( (*(_DWORD *)(v13 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v13, 0LL);
  if ( v9 != *(_QWORD *)(v55 + 48) )
    NtfsSnapshotScb(a1, v13);
  if ( !*(_QWORD *)(v13 + 264) )
    NtfsCreateInternalAttributeStream(a1, v13, 0LL, 0LL, L"$&", 0LL);
  v14 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
  v47 = v14;
  StartingIndex = v5 & 0x7FFF;
  v15 = (Bcb[4] >> 3) - v14;
  if ( v15 > 0x1000 )
    v15 = 4096;
  pulResult = v15;
  v53 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
  NtfsPinStream(a1, v13, v14, v15, &Bcba, &BitMapBuffer);
  RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v15);
  if ( RtlAreBitsSet(&BitMapHeader, StartingIndex, 1u) )
  {
    LODWORD(v51) = v5 & 0x7FFF;
    HIDWORD(v51) = 1;
    NtfsWriteLog(a1, v13, (_DWORD)Bcba, 22, (__int64)&v51, 8, 21, (__int64)&v51, 8, v53, 0, 0, pulResult);
    goto LABEL_18;
  }
  if ( Bcba )
  {
    CcUnpinData(Bcba);
    Bcba = 0LL;
  }
  NtfsAttachCorruption_BadFRS(a1, 2, 270807, v16, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168));
  NtfsAttachRepairInfoPriv(a1, 256, *(_QWORD *)v63, (_LIST_ENTRY *)0xAA000421D7LL);
  v8 = -1073741774;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741774, 270809);
LABEL_83:
  NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168));
  if ( Bcba )
    CcUnpinData(Bcba);
  if ( Bcb[11] > (unsigned int)v5 )
    Bcb[11] = v5;
  return v8;
}
