/*
 * XREFs of NtfsDeallocateRecord @ 0x1401559C0
 * Callers:
 *     DeleteIndexBuffer @ 0x14015487C (DeleteIndexBuffer.c)
 *     NtfsDeallocateMftRecord @ 0x1401550F0 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x14003F454 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsMapStream @ 0x1401C7390 (NtfsMapStream.c)
 *     NtfsUninitializeRecordAllocation @ 0x140233584 (NtfsUninitializeRecordAllocation.c)
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG FromIndex, void *a4)
{
  unsigned __int64 v5; // r14
  unsigned int v8; // r15d
  __int64 v9; // rsi
  __int64 v10; // rdi
  DWORD LowPart; // ecx
  ULONG v12; // eax
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // r12
  unsigned int v16; // eax
  ULONG v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // r9d
  _QWORD *i; // rcx
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rdx
  signed int v27; // ecx
  LARGE_INTEGER v28; // r12
  __int64 v29; // r8
  DWORD v30; // ecx
  int v31; // ecx
  ULONG LastBackwardRunClear; // edx
  unsigned int v33; // edi
  unsigned __int64 v34; // rax
  _QWORD *QuadPart; // rax
  _QWORD *v36; // rdx
  PVOID *v37; // rcx
  _QWORD **v38; // r8
  PVOID *v39; // rdx
  _QWORD *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rdx
  LARGE_INTEGER v43; // rdx
  signed __int64 v44; // rdx
  signed __int64 v45; // r8
  LARGE_INTEGER v46; // rdx
  int v47; // ecx
  signed __int64 v48; // r8
  signed __int64 v49; // r9
  PVOID *Bcb; // [rsp+20h] [rbp-108h]
  PVOID *Buffer; // [rsp+28h] [rbp-100h]
  ULONG StartingIndex; // [rsp+70h] [rbp-B8h]
  unsigned int v54; // [rsp+74h] [rbp-B4h]
  PVOID v55; // [rsp+78h] [rbp-B0h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp-A8h] BYREF
  LARGE_INTEGER v57; // [rsp+88h] [rbp-A0h] BYREF
  ULONG v58; // [rsp+90h] [rbp-98h]
  unsigned __int64 v59; // [rsp+98h] [rbp-90h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-78h] BYREF
  PVOID v62; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v63; // [rsp+C0h] [rbp-68h]
  __int64 v64; // [rsp+C8h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-58h] BYREF
  unsigned __int64 v66; // [rsp+E0h] [rbp-48h]
  int v67; // [rsp+138h] [rbp+10h] BYREF
  void *v68; // [rsp+148h] [rbp+20h]

  v68 = a4;
  v5 = FromIndex;
  IoStatus = 0LL;
  v8 = 0;
  v55 = 0LL;
  v9 = *(_QWORD *)a2;
  v64 = *(_QWORD *)a2;
  if ( FromIndex < 0x10 && v9 == *(_QWORD *)(*(_QWORD *)(v9 + 192) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 273927, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD100042E07LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42E07u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 273927LL);
  }
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  StartingRunIndex = 0;
  v54 = 0;
  LOBYTE(v67) = 0;
  StartingIndex = 0;
  v62 = 0LL;
  v10 = *(_QWORD *)(v9 + 192);
  v63 = v10;
  LowPart = *(_DWORD *)(a2 + 28);
  v57.LowPart = LowPart;
  v12 = *(_DWORD *)(a2 + 36);
  v58 = v12;
  v13 = *(_DWORD *)(a2 + 32);
  v14 = 712LL;
  if ( *(_QWORD *)(v10 + 48) != v9 )
    v14 = 742LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*(_QWORD *)a4 + 8LL) )
    {
      NtfsUninitializeRecordAllocation(a2);
      LowPart = v57.LowPart;
    }
    v12 = v58;
  }
  if ( !*(_BYTE *)(v14 + v9) )
    NtfsInitializeRecordAllocation(a1, v9, (int)a4, LowPart, v13, v12, a2);
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 200) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL, v14);
    if ( v9 != *(_QWORD *)(v10 + 48) )
      NtfsSnapshotScb(a1, v15);
    if ( !*(_QWORD *)(v15 + 280) )
      NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
    v16 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
    v54 = v16;
    StartingIndex = v5 & 0x7FFF;
    v17 = (*(_DWORD *)(a2 + 16) >> 3) - v16;
    if ( v17 > 0x1000 )
      v17 = 4096;
    v18 = v16;
    FileOffset.QuadPart = v16;
    v19 = *(_QWORD *)(v15 + 24);
    if ( v16 > v19
      || (v14 = *(_QWORD *)(v15 + 192), v20 = *(_QWORD *)(v14 + 7776), v18 > v20)
      || v17 > v19 - v18
      || v17 > v20 - v18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329193,
        v14,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        329193LL);
    }
    if ( (*(_DWORD *)(v15 + 512) & 1) != 0 )
      FileOffset.QuadPart = (unsigned int)v18 - *(_QWORD *)(v14 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v17, *(_DWORD *)(a1 + 12) & 1, &v55, &v62) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329219LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v62, 8 * v17);
    if ( !RtlAreBitsSet(&BitMapHeader, StartingIndex, 1u) )
    {
      if ( v55 )
      {
        CcUnpinData(v55);
        v55 = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        274125,
        v21,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, *(_QWORD *)v68, (_LIST_ENTRY *)0xAA00042ECDLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x42ECFu);
      v8 = -1073741774;
      goto LABEL_122;
    }
    LODWORD(v59) = v5 & 0x7FFF;
    HIDWORD(v59) = 1;
    NtfsWriteLog(a1, v15, v55, 22, (__int64 *)&v59, 8, 21, (__int64 *)&v59, 8, v54, 0, 0, v17);
  }
  else
  {
    RtlInitializeBitMap(
      &BitMapHeader,
      (PULONG)(*(_QWORD *)v68 + *(unsigned __int16 *)(*(_QWORD *)v68 + 20LL)),
      *(_DWORD *)(a2 + 16));
    LOBYTE(v67) = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v5 & 7];
  }
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    v23 = 0LL;
    if ( i == (_QWORD *)(a1 + 168) )
      break;
    v23 = i - 2;
    if ( i[2] == v9 )
      break;
  }
  if ( !v23 )
  {
    v23 = ExAllocateFromLookasideListEx(&NtfsDeallocatedRecordsLookasideList);
    v24 = *(_QWORD **)(v9 + 584);
    if ( *v24 != v9 + 576 )
      goto LABEL_33;
    *v23 = v9 + 576;
    v23[1] = v24;
    *v24 = v23;
    *(_QWORD *)(v9 + 584) = v23;
    v26 = v23 + 2;
    i = *(_QWORD **)(a1 + 176);
    if ( *i != a1 + 168 )
      goto LABEL_33;
    *v26 = a1 + 168;
    v23[3] = i;
    *i = v26;
    *(_QWORD *)(a1 + 176) = v26;
    v23[4] = v9;
    v23[5] = 32LL;
  }
  v25 = *((unsigned int *)v23 + 10);
  if ( *((_DWORD *)v23 + 11) != (_DWORD)v25 )
    goto LABEL_40;
  v34 = 8 * v25;
  v59 = v34;
  v66 = v34;
  if ( v34 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F2Eu);
    ExRaiseStatus(-1073741437);
  }
  if ( (int)v34 + 48 < (unsigned int)v34 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F32u);
    ExRaiseStatus(-1073741437);
  }
  FileOffset.QuadPart = (LONGLONG)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x410),
                                    (unsigned int)(v34 + 48),
                                    0x4466744Eu);
  memmove((void *)FileOffset.QuadPart, v23, ((unsigned int)v59 >> 1) + 48);
  QuadPart = (_QWORD *)FileOffset.QuadPart;
  *(_DWORD *)(FileOffset.QuadPart + 40) = 2 * *((_DWORD *)v23 + 10);
  v36 = (_QWORD *)*v23;
  v37 = (PVOID *)v23[1];
  if ( *(_QWORD **)(*v23 + 8LL) != v23 )
    goto LABEL_33;
  if ( *v37 != v23 )
    goto LABEL_33;
  *v37 = v36;
  v36[1] = v37;
  v38 = (_QWORD **)v23[2];
  v39 = (PVOID *)v23[3];
  if ( v38[1] != v23 + 2 )
    goto LABEL_33;
  if ( *v39 != v23 + 2 )
    goto LABEL_33;
  *v39 = v38;
  v38[1] = v39;
  v40 = *(_QWORD **)(v9 + 584);
  if ( *v40 != v9 + 576
    || (*QuadPart = v9 + 576,
        QuadPart[1] = v40,
        *v40 = QuadPart,
        *(_QWORD *)(v9 + 584) = QuadPart,
        v41 = QuadPart + 2,
        v42 = *(_QWORD **)(a1 + 176),
        *v42 != a1 + 168) )
  {
LABEL_33:
    __fastfail(3u);
  }
  *v41 = a1 + 168;
  QuadPart[3] = v42;
  *v42 = v41;
  *(_QWORD *)(a1 + 176) = v41;
  if ( *((_DWORD *)v23 + 10) == 32 )
    ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v23);
  else
    ExFreePoolWithTag(v23, 0);
  v23 = (_QWORD *)FileOffset.QuadPart;
LABEL_40:
  *((_DWORD *)v23 + (unsigned int)(*((_DWORD *)v23 + 11))++ + 12) = v5;
  if ( v15 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      LODWORD(Buffer) = 1;
      LODWORD(Bcb) = StartingIndex;
      McTemplateU0ppdd_EtwWriteTransfer((__int64)i, &bitmpsup_c7454, a1, &BitMapHeader, Bcb, Buffer);
    }
    RtlClearBits(&BitMapHeader, StartingIndex, 1u);
    if ( (_DWORD)v5 == *(_DWORD *)(a2 + 24) )
    {
      LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, StartingIndex, &StartingRunIndex);
      v33 = v54;
      while ( LastBackwardRunClear == StartingIndex + 1 && v33 )
      {
        v33 -= 4096;
        v54 = v33;
        StartingIndex = 0x7FFF;
        if ( v55 )
        {
          CcUnpinData(v55);
          v55 = 0LL;
        }
        NtfsMapStream(a1, v15, v33, 4096LL, &v55, &v62);
        RtlInitializeBitMap(&BitMapHeader, (PULONG)v62, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v54 = v33 + 4096;
          break;
        }
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
      }
    }
    if ( v55 )
    {
      CcUnpinData(v55);
      v55 = 0LL;
    }
  }
  else
  {
    LODWORD(Bcb) = 1;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v9 + 184), (unsigned int)v5 >> 3, (int)&v67, (SIZE_T)Bcb, 0, 0, 0, 0, v68);
    if ( (_DWORD)v5 == *(_DWORD *)(a2 + 24) )
      RtlFindLastBackwardRunClear(&BitMapHeader, v5, &StartingRunIndex);
  }
  ++*(_DWORD *)(a2 + 20);
  if ( (_DWORD)v5 == *(_DWORD *)(a2 + 24) )
  {
    v27 = StartingRunIndex + 8 * v54;
    *(_DWORD *)(a2 + 24) = v27 - 1;
    v28.QuadPart = (int)v57.LowPart * (__int64)v27;
    if ( v9 != *(_QWORD *)(v63 + 48) )
    {
      v29 = *(_QWORD *)(v9 + 24);
      if ( v29 > (int)v57.LowPart * (__int64)(int)(v58 + v27)
        && (v9 != *(_QWORD *)(v63 + 200) || v28.QuadPart >= 0x10000) )
      {
        v57.QuadPart = (int)v57.LowPart * (__int64)v27;
        v30 = v28.LowPart;
        if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
          goto LABEL_60;
        v43.QuadPart = v29;
        if ( v29 + 8 < *(_QWORD *)(*(_QWORD *)(v9 + 496) + 24LL) )
        {
          v30 = v29;
        }
        else
        {
          v57.QuadPart = v29 - (unsigned int)(*(_DWORD *)(v63 + 356) << 7);
          v30 = v57.LowPart;
          if ( v57.QuadPart >= v28.QuadPart )
            goto LABEL_60;
          v43 = v28;
          v30 = v28.LowPart;
        }
        v57 = v43;
LABEL_60:
        if ( *(_DWORD *)(v9 + 256) == 160 )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 288) + 16LL),
            &v57,
            *(_DWORD *)(v9 + 32) - v30,
            &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        }
        NtfsDeleteAllocation(a1, -1, 1, 0);
        if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 )
        {
          v44 = *(_QWORD *)(v9 + 464);
          if ( v44 < v28.QuadPart )
            goto LABEL_108;
          if ( *(_QWORD *)(v9 + 40) <= v28.QuadPart )
            goto LABEL_63;
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) || v28.QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_108:
            *(LARGE_INTEGER *)(v9 + 464) = v28;
          }
          else
          {
            v45 = (v28.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v45 < v44 )
              *(_QWORD *)(v9 + 464) = v45;
          }
        }
LABEL_63:
        *(LARGE_INTEGER *)(v9 + 40) = v28;
        v31 = *(_DWORD *)(v9 + 200);
        if ( (v31 & 0x20000) == 0 || *(_QWORD *)(v9 + 32) >= v28.QuadPart )
          goto LABEL_64;
        v46 = v28;
        if ( v28.QuadPart >= *(_QWORD *)(v9 + 464) )
          v46 = *(LARGE_INTEGER *)(v9 + 464);
        if ( v46.QuadPart <= *(_QWORD *)(v9 + 40) )
          goto LABEL_64;
        v47 = *(_DWORD *)(v9 + 200);
        if ( (v47 & 0x20000) != 0 )
        {
          v48 = *(_QWORD *)(v9 + 464);
          if ( v48 < v46.QuadPart )
          {
LABEL_120:
            *(LARGE_INTEGER *)(v9 + 464) = v46;
            goto LABEL_121;
          }
          if ( *(_QWORD *)(v9 + 40) > v46.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) && v46.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v49 = (v46.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v49 < v48 )
                *(_QWORD *)(v9 + 464) = v49;
              goto LABEL_121;
            }
            goto LABEL_120;
          }
        }
LABEL_121:
        *(LARGE_INTEGER *)(v9 + 40) = v46;
LABEL_64:
        *(LARGE_INTEGER *)(v9 + 32) = v28;
        NtfsWriteFileSizes(a1, v9, 0LL, 0, 1, 1);
        NtfsSetCcFileSizes(*(_QWORD *)(v9 + 280), v9, v9 + 24);
        ++*(_DWORD *)(v9 + 676);
      }
    }
  }
LABEL_122:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
  if ( v55 )
    CcUnpinData(v55);
  if ( *(_DWORD *)(a2 + 44) > (unsigned int)v5 )
    *(_DWORD *)(a2 + 44) = v5;
  return v8;
}
