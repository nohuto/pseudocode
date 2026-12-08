/*
 * XREFs of NtfsDeallocateRecord
 * Callers:
 *     DeleteIndexBuffer
 *     NtfsDeallocateMftRecord
 * Callees:
 *     McTemplateU0ppdd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsInitializeRecordAllocation
 *     NtfsMapStream
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUninitializeRecordAllocation
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsDeallocateRecord(__int64 a1, __int64 a2, ULONG FromIndex, void *a4)
{
  unsigned __int64 v5; // r14
  unsigned int v8; // r15d
  __int64 v9; // rsi
  __int64 v10; // rdi
  ULONG LowPart; // ecx
  ULONG v12; // eax
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // r12
  unsigned int v16; // eax
  ULONG v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r9
  _QWORD *i; // rcx
  _QWORD *v23; // rdi
  _QWORD *v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rdx
  signed int v27; // ecx
  __int64 v28; // r12
  __int64 v29; // rdi
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // ecx
  ULONG LastBackwardRunClear; // edx
  unsigned int v34; // edi
  unsigned __int64 v35; // rax
  _QWORD *QuadPart; // rax
  _QWORD *v37; // rdx
  PVOID *v38; // rcx
  _QWORD **v39; // r8
  PVOID *v40; // rdx
  _QWORD *v41; // rdx
  _QWORD *v42; // rcx
  _QWORD *v43; // rdx
  signed __int64 v44; // rdx
  signed __int64 v45; // r8
  __int64 v46; // rdx
  signed __int64 v47; // r8
  signed __int64 v48; // r9
  PVOID *Bcb; // [rsp+20h] [rbp-108h]
  PVOID *Buffer; // [rsp+28h] [rbp-100h]
  ULONG StartingIndex; // [rsp+70h] [rbp-B8h]
  unsigned int v53; // [rsp+74h] [rbp-B4h]
  PVOID v54; // [rsp+78h] [rbp-B0h] BYREF
  ULONG StartingRunIndex; // [rsp+80h] [rbp-A8h] BYREF
  LARGE_INTEGER v56; // [rsp+88h] [rbp-A0h] BYREF
  ULONG v57; // [rsp+90h] [rbp-98h]
  unsigned __int64 v58; // [rsp+98h] [rbp-90h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+A0h] [rbp-88h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+B0h] [rbp-78h] BYREF
  PVOID v61; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-68h]
  __int64 v63; // [rsp+C8h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+D0h] [rbp-58h] BYREF
  unsigned __int64 v65; // [rsp+E0h] [rbp-48h]
  int v66; // [rsp+138h] [rbp+10h] BYREF
  void *v67; // [rsp+148h] [rbp+20h]

  v67 = a4;
  v5 = FromIndex;
  IoStatus = 0LL;
  v8 = 0;
  v54 = 0LL;
  v9 = *(_QWORD *)a2;
  v63 = *(_QWORD *)a2;
  if ( FromIndex < 0x10 && v9 == *(_QWORD *)(*(_QWORD *)(v9 + 192) + 48LL) )
  {
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 0xD100042E07LL, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xD100042E07LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42E07u);
    }
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 273927LL);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  StartingRunIndex = 0;
  v53 = 0;
  LOBYTE(v66) = 0;
  StartingIndex = 0;
  v61 = 0LL;
  v10 = *(_QWORD *)(v9 + 192);
  v62 = v10;
  LowPart = *(_DWORD *)(a2 + 28);
  v56.LowPart = LowPart;
  v12 = *(_DWORD *)(a2 + 36);
  v57 = v12;
  v13 = *(_DWORD *)(a2 + 32);
  v14 = 712LL;
  if ( *(_QWORD *)(v10 + 48) != v9 )
  {
    v14 = 742LL;
  }
  if ( !*(_QWORD *)(a2 + 8) )
  {
    if ( *(_BYTE *)(*(_QWORD *)a4 + 8LL) )
    {
      NtfsUninitializeRecordAllocation((__int64 *)a2);
      LowPart = v56.LowPart;
    }
    v12 = v57;
  }
  if ( !*(_BYTE *)(v14 + v9) )
  {
    NtfsInitializeRecordAllocation(a1, v9, (__int64 *)a4, LowPart, v13, v12, a2);
  }
  v15 = *(_QWORD *)(a2 + 8);
  if ( v15 )
  {
    if ( (*(_DWORD *)(v15 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, *(_QWORD *)(a2 + 8), 0LL);
    }
    if ( v9 != *(_QWORD *)(v10 + 48) )
    {
      NtfsSnapshotScb((_QWORD *)a1, v15);
    }
    if ( !*(_QWORD *)(v15 + 280) )
    {
      NtfsCreateInternalAttributeStream(a1, (_CC_FILE_SIZES *)v15, 0, 0, (__int64)L"$&", 0LL);
    }
    v16 = ((unsigned int)v5 >> 3) & 0x1FFFF000;
    v53 = v16;
    StartingIndex = v5 & 0x7FFF;
    v17 = (*(_DWORD *)(a2 + 16) >> 3) - v16;
    if ( v17 > 0x1000 )
    {
      v17 = 4096;
    }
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
        0x64000505E9LL,
        v14,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 184) + 8, *(_QWORD *)(v15 + 184), 329193LL);
    }
    if ( (*(_DWORD *)(v15 + 512) & 1) != 0 )
    {
      FileOffset.QuadPart = (unsigned int)v18 - *(_QWORD *)(v14 + 1952);
    }
    if ( !CcPinRead(*(PFILE_OBJECT *)(v15 + 280), &FileOffset, v17, *(_DWORD *)(a1 + 12) & 1, &v54, &v61) )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329219LL);
    }
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v61, 8 * v17);
    if ( !RtlAreBitsSet(&BitMapHeader, StartingIndex, 1u) )
    {
      if ( v54 )
      {
        CcUnpinData(v54);
        v54 = 0LL;
      }
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xAA00042ECDLL,
        v21,
        (_DWORD *)(*(_QWORD *)(v15 + 184) + 8LL),
        *(_QWORD *)(v15 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, *(_QWORD *)v67, 0xAA00042ECDLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x42ECFu);
      }
      v8 = -1073741774;
      goto LABEL_122;
    }
    LODWORD(v58) = v5 & 0x7FFF;
    HIDWORD(v58) = 1;
    NtfsWriteLog(a1, (_CC_FILE_SIZES *)v15, v54, 22, &v58, 8, 21, &v58, 8, v53, 0, 0, v17);
  }
  else
  {
    RtlInitializeBitMap(
      &BitMapHeader,
      (PULONG)(*(_QWORD *)v67 + *(unsigned __int16 *)(*(_QWORD *)v67 + 20LL)),
      *(_DWORD *)(a2 + 16));
    LOBYTE(v66) = *((_BYTE *)BitMapHeader.Buffer + (v5 >> 3)) & ~BitMask[v5 & 7];
  }
  for ( i = *(_QWORD **)(a1 + 168); ; i = (_QWORD *)*i )
  {
    v23 = 0LL;
    if ( i == (_QWORD *)(a1 + 168) )
    {
      break;
    }
    v23 = i - 2;
    if ( i[2] == v9 )
    {
      break;
    }
  }
  if ( !v23 )
  {
    v23 = ExAllocateFromLookasideListEx(&NtfsDeallocatedRecordsLookasideList);
    v24 = *(_QWORD **)(v9 + 584);
    if ( *v24 != v9 + 576 )
    {
      goto LABEL_33;
    }
    *v23 = v9 + 576;
    v23[1] = v24;
    *v24 = v23;
    *(_QWORD *)(v9 + 584) = v23;
    v26 = v23 + 2;
    i = *(_QWORD **)(a1 + 176);
    if ( *i != a1 + 168 )
    {
      goto LABEL_33;
    }
    *v26 = a1 + 168;
    v23[3] = i;
    *i = v26;
    *(_QWORD *)(a1 + 176) = v26;
    v23[4] = v9;
    v23[5] = 32LL;
  }
  v25 = *((unsigned int *)v23 + 10);
  if ( *((_DWORD *)v23 + 11) != (_DWORD)v25 )
  {
    goto LABEL_40;
  }
  v35 = 8 * v25;
  v58 = v35;
  v65 = v35;
  if ( v35 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F2Eu);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  if ( (int)v35 + 48 < (unsigned int)v35 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x42F32u);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  FileOffset.QuadPart = (LONGLONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), (unsigned int)(v35 + 48), 'DftN');
  memmove((void *)FileOffset.QuadPart, v23, ((unsigned int)v58 >> 1) + 48);
  QuadPart = (_QWORD *)FileOffset.QuadPart;
  *(_DWORD *)(FileOffset.QuadPart + 40) = 2 * *((_DWORD *)v23 + 10);
  v37 = (_QWORD *)*v23;
  v38 = (PVOID *)v23[1];
  if ( *(_QWORD **)(*v23 + 8LL) != v23 )
  {
    goto LABEL_33;
  }
  if ( *v38 != v23 )
  {
    goto LABEL_33;
  }
  *v38 = v37;
  v37[1] = v38;
  v39 = (_QWORD **)v23[2];
  v40 = (PVOID *)v23[3];
  if ( v39[1] != v23 + 2 )
  {
    goto LABEL_33;
  }
  if ( *v40 != v23 + 2 )
  {
    goto LABEL_33;
  }
  *v40 = v39;
  v39[1] = v40;
  v41 = *(_QWORD **)(v9 + 584);
  if ( *v41 != v9 + 576
    || (*QuadPart = v9 + 576,
        QuadPart[1] = v41,
        *v41 = QuadPart,
        *(_QWORD *)(v9 + 584) = QuadPart,
        v42 = QuadPart + 2,
        v43 = *(_QWORD **)(a1 + 176),
        *v43 != a1 + 168) )
  {
LABEL_33:
    __fastfail(3u);
  }
  *v42 = a1 + 168;
  QuadPart[3] = v43;
  *v43 = v42;
  *(_QWORD *)(a1 + 176) = v42;
  if ( *((_DWORD *)v23 + 10) == 32 )
  {
    ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v23);
  }
  else
  {
    ExFreePoolWithTag(v23, 0);
  }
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
      v34 = v53;
      while ( LastBackwardRunClear == StartingIndex + 1 && v34 )
      {
        v34 -= 4096;
        v53 = v34;
        StartingIndex = 0x7FFF;
        if ( v54 )
        {
          CcUnpinData(v54);
          v54 = 0LL;
        }
        NtfsMapStream(a1, v15, (LARGE_INTEGER)v34, 4096LL, &v54, &v61);
        RtlInitializeBitMap(&BitMapHeader, (PULONG)v61, 0x8000u);
        if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer + 511, 0x3Fu) )
        {
          v53 = v34 + 4096;
          break;
        }
        LastBackwardRunClear = RtlFindLastBackwardRunClear(&BitMapHeader, 0x7FFFu, &StartingRunIndex);
      }
    }
    if ( v54 )
    {
      CcUnpinData(v54);
      v54 = 0LL;
    }
  }
  else
  {
    LODWORD(Bcb) = 1;
    NtfsChangeAttributeValue(
      (_DWORD *)a1,
      *(LARGE_INTEGER **)(v9 + 184),
      (unsigned int)v5 >> 3,
      &v66,
      (SIZE_T)Bcb,
      0,
      0,
      0,
      0,
      (PVOID *)v67);
    if ( (_DWORD)v5 == *(_DWORD *)(a2 + 24) )
    {
      RtlFindLastBackwardRunClear(&BitMapHeader, v5, &StartingRunIndex);
    }
  }
  ++*(_DWORD *)(a2 + 20);
  if ( (_DWORD)v5 == *(_DWORD *)(a2 + 24) )
  {
    v27 = StartingRunIndex + 8 * v53;
    *(_DWORD *)(a2 + 24) = v27 - 1;
    v28 = (int)v56.LowPart * (__int64)v27;
    v29 = v62;
    if ( v9 != *(_QWORD *)(v62 + 48) )
    {
      v30 = *(_QWORD *)(v9 + 24);
      if ( v30 > (int)v56.LowPart * (__int64)(int)(v57 + v27) && (v9 != *(_QWORD *)(v62 + 200) || v28 >= 0x10000) )
      {
        v31 = (int)v56.LowPart * (__int64)v27;
        v56.QuadPart = v31;
        v32 = v28;
        if ( (*(_DWORD *)(a1 + 4) & 0x10) == 0 )
        {
          goto LABEL_60;
        }
        v31 = v30;
        if ( v30 + 8 < *(_QWORD *)(*(_QWORD *)(v9 + 496) + 24LL) )
        {
          v32 = v30;
        }
        else
        {
          v31 = v30 - (unsigned int)(*(_DWORD *)(v62 + 356) << 7);
          v56.QuadPart = v31;
          v32 = v31;
          if ( v31 >= v28 )
          {
            goto LABEL_60;
          }
          v31 = v28;
          v32 = v28;
        }
        v56.QuadPart = v31;
LABEL_60:
        if ( *(_DWORD *)(v9 + 256) == 160 )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 288) + 16LL),
            &v56,
            *(_DWORD *)(v9 + 32) - v32,
            &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          v31 = v56.QuadPart;
        }
        NtfsDeleteAllocation(
          a1,
          *(_FILE_OBJECT **)(v9 + 280),
          (_CC_FILE_SIZES *)v9,
          (v31 + *(unsigned int *)(v29 + 480)) >> *(_BYTE *)(v29 + 488),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          0);
        if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 )
        {
          v44 = *(_QWORD *)(v9 + 464);
          if ( v44 < v28 )
          {
            goto LABEL_108;
          }
          if ( *(_QWORD *)(v9 + 40) <= v28 )
          {
            goto LABEL_63;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) || v28 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_108:
            *(_QWORD *)(v9 + 464) = v28;
          }
          else
          {
            v45 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v45 < v44 )
            {
              *(_QWORD *)(v9 + 464) = v45;
            }
          }
        }
LABEL_63:
        *(_QWORD *)(v9 + 40) = v28;
        if ( (*(_DWORD *)(v9 + 200) & 0x20000) == 0 || *(_QWORD *)(v9 + 32) >= v28 )
        {
          goto LABEL_64;
        }
        v46 = v28;
        if ( v28 >= *(_QWORD *)(v9 + 464) )
        {
          v46 = *(_QWORD *)(v9 + 464);
        }
        if ( v46 <= *(_QWORD *)(v9 + 40) )
        {
          goto LABEL_64;
        }
        if ( (*(_DWORD *)(v9 + 200) & 0x20000) != 0 )
        {
          v47 = *(_QWORD *)(v9 + 464);
          if ( v47 < v46 )
          {
LABEL_120:
            *(_QWORD *)(v9 + 464) = v46;
            goto LABEL_121;
          }
          if ( *(_QWORD *)(v9 + 40) > v46 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) && v46 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v48 = (v46 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v48 < v47 )
              {
                *(_QWORD *)(v9 + 464) = v48;
              }
              goto LABEL_121;
            }
            goto LABEL_120;
          }
        }
LABEL_121:
        *(_QWORD *)(v9 + 40) = v46;
LABEL_64:
        *(_QWORD *)(v9 + 32) = v28;
        NtfsWriteFileSizes(a1, v9, 0LL, 0, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v9 + 280), v9, (_CC_FILE_SIZES *)(v9 + 24));
        ++*(_DWORD *)(v9 + 676);
      }
    }
  }
LABEL_122:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
  if ( v54 )
  {
    CcUnpinData(v54);
  }
  if ( *(_DWORD *)(a2 + 44) > (unsigned int)v5 )
  {
    *(_DWORD *)(a2 + 44) = v5;
  }
  return v8;
}
