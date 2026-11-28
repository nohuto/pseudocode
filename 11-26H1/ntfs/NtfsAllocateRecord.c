/*
 * XREFs of NtfsAllocateRecord @ 0x1401570B0
 * Callers:
 *     GetIndexBuffer @ 0x14015694C (GetIndexBuffer.c)
 *     NtfsAllocateMftRecord @ 0x140156E20 (NtfsAllocateMftRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppdd_EtwWriteTransfer @ 0x14003F454 (McTemplateU0ppdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsExtendBitmap @ 0x1400C2644 (NtfsExtendBitmap.c)
 *     NtfsGetUndoNextLsn @ 0x1400DFEC0 (NtfsGetUndoNextLsn.c)
 *     NtfsWriteCompensationLogRecord @ 0x1400DFF44 (NtfsWriteCompensationLogRecord.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsInitializeRecordAllocation @ 0x14015834C (NtfsInitializeRecordAllocation.c)
 *     NtfsExtendDataStream @ 0x140158CBC (NtfsExtendDataStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsUninitializeRecordAllocation @ 0x140233584 (NtfsUninitializeRecordAllocation.c)
 *     NtfsFreeBitmapBuffer @ 0x140239B94 (NtfsFreeBitmapBuffer.c)
 */

__int64 __fastcall NtfsAllocateRecord(__int64 a1, __int64 a2, void *a3)
{
  ULONG ClearBits; // esi
  char v7; // r12
  __int64 v8; // r15
  int v9; // ecx
  int v10; // edx
  ULONG v11; // edi
  _BYTE *v12; // r9
  __int64 v13; // r13
  ULONG v14; // r8d
  __int64 v15; // r9
  ULONG v16; // edx
  unsigned int v17; // edi
  ULONG v18; // edx
  ULONG SizeOfBitMap; // ecx
  ULONG v20; // r8d
  ULONG v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned int v24; // edx
  ULONG v25; // r10d
  size_t v26; // r8
  __int64 v27; // r11
  ULONG v28; // eax
  __int64 i; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  ULONG v32; // esi
  __int64 v33; // r9
  unsigned int v34; // eax
  ULONG v35; // eax
  unsigned __int64 v36; // rax
  PVOID v37; // r12
  PULONG v38; // rcx
  int v39; // eax
  __int64 v40; // r13
  char v41; // di
  ULONG v42; // edx
  ULONG v43; // esi
  __int64 v44; // r9
  unsigned int v45; // edx
  __int64 v46; // rax
  __int64 *v47; // rcx
  __int64 v48; // rax
  void *v49; // r10
  __int64 v50; // rdx
  signed __int64 v51; // rdx
  int v52; // r9d
  unsigned int v53; // eax
  int v54; // r10d
  __int64 v55; // r8
  unsigned __int64 v56; // rax
  size_t v57; // rax
  PVOID PoolWithTag; // r12
  _BYTE *v59; // rcx
  _QWORD *v61; // rcx
  _QWORD *v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rdi
  SIZE_T Length; // [rsp+20h] [rbp-158h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-158h]
  PVOID *Buffer; // [rsp+28h] [rbp-150h]
  char v68; // [rsp+71h] [rbp-107h]
  ULONG v69; // [rsp+74h] [rbp-104h] BYREF
  unsigned int v70; // [rsp+78h] [rbp-100h]
  unsigned int v71; // [rsp+7Ch] [rbp-FCh]
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v73; // [rsp+90h] [rbp-E8h]
  int v74; // [rsp+98h] [rbp-E0h]
  PVOID Bcb; // [rsp+A0h] [rbp-D8h] BYREF
  int v76; // [rsp+A8h] [rbp-D0h]
  int v77; // [rsp+ACh] [rbp-CCh]
  PVOID v78; // [rsp+B0h] [rbp-C8h] BYREF
  ULONG v79; // [rsp+B8h] [rbp-C0h]
  int v80; // [rsp+BCh] [rbp-BCh]
  int v81; // [rsp+C0h] [rbp-B8h]
  PVOID v82; // [rsp+C8h] [rbp-B0h] BYREF
  unsigned int v83; // [rsp+D0h] [rbp-A8h]
  int v84; // [rsp+D4h] [rbp-A4h]
  ULONG v85; // [rsp+D8h] [rbp-A0h]
  _RTL_BITMAP v86; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v87; // [rsp+F0h] [rbp-88h] BYREF
  __int64 UndoNextLsn; // [rsp+F8h] [rbp-80h] BYREF
  ULONG v89; // [rsp+100h] [rbp-78h]
  __int64 v90; // [rsp+108h] [rbp-70h]
  __int64 v91; // [rsp+110h] [rbp-68h]
  __int64 v92; // [rsp+118h] [rbp-60h]
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-58h] BYREF
  __int64 v94; // [rsp+128h] [rbp-50h]
  __int64 v95; // [rsp+130h] [rbp-48h]
  __int64 v96; // [rsp+138h] [rbp-40h]
  int v97; // [rsp+188h] [rbp+10h] BYREF
  void *v98; // [rsp+190h] [rbp+18h]
  ULONG HintIndex; // [rsp+198h] [rbp+20h] BYREF

  v98 = a3;
  Bcb = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v82 = 0LL;
  ClearBits = -1;
  UndoNextLsn = 0LL;
  v87 = 0LL;
  v7 = 0;
  v68 = 0;
  v8 = *(_QWORD *)a2;
  v90 = v8;
  v73 = *(_QWORD *)(v8 + 192);
  v94 = v73;
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v9 = *(_DWORD *)(a2 + 28);
  v77 = v9;
  v10 = *(_DWORD *)(a2 + 32);
  v76 = v10;
  v11 = *(_DWORD *)(a2 + 36);
  if ( *(_QWORD *)(v73 + 48) == v8 )
    v12 = (_BYTE *)(v8 + 712);
  else
    v12 = (_BYTE *)(v8 + 742);
  if ( !*(_QWORD *)(a2 + 8) && *(_BYTE *)(*(_QWORD *)a3 + 8LL) )
  {
    NtfsUninitializeRecordAllocation(a2);
    v9 = v77;
    v10 = v76;
  }
  if ( !*v12 )
    NtfsInitializeRecordAllocation(a1, v8, (int)a3, v9, v10, v11, a2);
  v13 = *(_QWORD *)(a2 + 8);
  v96 = v13;
  v14 = *(_DWORD *)(a2 + 16);
  v15 = v14 >> 3;
  v70 = v14 >> 3;
  v85 = v14 >> 3;
  v16 = *(_DWORD *)(a2 + 40);
  HintIndex = v16;
  v79 = v16;
  if ( v16 >= v14 )
  {
    v16 = 0;
    if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 192) + 48LL) )
      v16 = 16;
    HintIndex = v16;
    v79 = v16;
  }
  if ( !v13 )
  {
    LOBYTE(v97) = 0;
    v82 = (PVOID)(*(_QWORD *)v98 + *(unsigned __int16 *)(*(_QWORD *)v98 + 20LL));
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v82, v14);
    v80 = 0;
    v7 = 0;
    v42 = BitMapHeader.SizeOfBitMap - 1;
    v69 = BitMapHeader.SizeOfBitMap - 1;
    v43 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v44 = v73;
    if ( v8 == *(_QWORD *)(v73 + 48) && (*(_DWORD *)(v73 + 1396) & 1) != 0 )
    {
      v71 = *(_DWORD *)(v8 + 704);
      if ( v71 <= v42 )
      {
        memmove(*(void **)(v73 + 5664), BitMapHeader.Buffer, v43);
        v44 = v73;
        BitMapHeader.Buffer = *(PULONG *)(v73 + 5664);
        v7 = 1;
        v45 = v71;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v71 >> 3)) = -1;
        if ( *(_DWORD *)(v8 + 704) + 1 <= v69 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v45 + 1) >> 3)) = -1;
        v42 = v69;
      }
    }
    v46 = v8 + 576;
    v47 = *(__int64 **)(v8 + 576);
    while ( 1 )
    {
      *(_QWORD *)&v86.SizeOfBitMap = v47;
      if ( v47 == (__int64 *)v46 )
        break;
      v55 = 0LL;
      while ( 1 )
      {
        v80 = v55;
        if ( (unsigned int)v55 >= *((_DWORD *)v47 + 11) )
          break;
        v56 = *((unsigned int *)v47 + v55 + 12);
        v71 = v56;
        if ( (unsigned int)v56 <= v42 )
        {
          if ( v7 )
          {
            v59 = BitMapHeader.Buffer;
          }
          else
          {
            v57 = v43;
            if ( v8 == *(_QWORD *)(v44 + 48) )
            {
              PoolWithTag = *(PVOID *)(v44 + 5664);
              v78 = PoolWithTag;
            }
            else
            {
              PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v43, 0x4D42744Eu);
              v78 = PoolWithTag;
              v57 = v43;
            }
            memmove(PoolWithTag, BitMapHeader.Buffer, v57);
            BitMapHeader.Buffer = (PULONG)PoolWithTag;
            v7 = 1;
            LODWORD(v55) = v80;
            v59 = v78;
            v56 = v71;
          }
          v59[v56 >> 3] |= BitMask[v56 & 7];
          v47 = *(__int64 **)&v86.SizeOfBitMap;
          v42 = v69;
        }
        v55 = (unsigned int)(v55 + 1);
        v44 = v73;
      }
      v47 = (__int64 *)*v47;
      v46 = v8 + 576;
    }
    ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    v74 = ClearBits;
    if ( ClearBits == -1 )
    {
      LODWORD(v51) = *(_DWORD *)(a2 + 16);
      v52 = v76;
    }
    else
    {
      v48 = *(_QWORD *)(v8 + 32) / (__int64)(unsigned int)v77;
      if ( ClearBits < v48 || (v51 = *(unsigned int *)(a2 + 16), v52 = v76, v48 + (unsigned int)v76 <= v51) )
      {
        LOBYTE(v97) = *((_BYTE *)v82 + ((unsigned __int64)ClearBits >> 3));
        goto LABEL_127;
      }
    }
    v71 = (v52 + 63) & 0xFFFFFFC0;
    v69 = v71 >> 3;
    if ( ClearBits == -1 )
    {
      ClearBits = v51;
      v74 = v51;
      LOBYTE(v97) = 0;
    }
    else
    {
      LOBYTE(v97) = *((_BYTE *)v82 + ((unsigned __int64)ClearBits >> 3));
    }
    NtfsSnapshotScb(a1, v8);
    LODWORD(Length) = v69;
    NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), v70, (int)VirtualAddress, Length, 1, 1, 0, 1, v98);
    v53 = v71;
    *(_DWORD *)(a2 + 16) += v71;
    *(_DWORD *)(a2 + 20) += v53;
    v15 = v69 + v70;
    v70 = v15;
    v85 = v15;
    v49 = v98;
    if ( !*(_BYTE *)(*(_QWORD *)v98 + 8LL) )
    {
LABEL_128:
      if ( !v13 )
      {
        if ( v8 == *(_QWORD *)(v73 + 48) && ClearBits < 0x10 )
        {
          v95 = 0xCF00042BD9LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 273369, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCF00042BD9LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42BD9u);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 273369LL);
        }
        LOBYTE(v97) = BitMask[ClearBits & 7] | v97;
        LODWORD(Length) = 1;
        NtfsChangeAttributeValue(a1, *(_QWORD *)(v8 + 184), ClearBits >> 3, (int)&v97, Length, 0, 0, 0, 0, v49);
        v15 = v70;
      }
      v16 = HintIndex;
      if ( !v13 )
        goto LABEL_110;
      goto LABEL_8;
    }
    NtfsUninitializeRecordAllocation(a2);
    NtfsInitializeRecordAllocation(a1, v8, v54, v77, v76, v11, a2);
    v13 = *(_QWORD *)(a2 + 8);
    v96 = v13;
    NtfsSnapshotScb(a1, v13);
LABEL_127:
    v15 = v70;
    v49 = v98;
    goto LABEL_128;
  }
LABEL_8:
  v71 = 0;
  Bcb = 0LL;
  if ( (*(_DWORD *)(v13 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v13, 0LL, v15);
    v16 = HintIndex;
    v15 = v70;
  }
  if ( !*(_QWORD *)(v13 + 280) )
  {
    NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
    v16 = HintIndex;
    v15 = v70;
  }
  v17 = (v16 >> 3) & 0x1FFFF000;
  v69 = v17;
  v18 = v16 & 0x7FFF;
  HintIndex = v18;
  v79 = v18;
  SizeOfBitMap = (v15 + 4095) & 0xFFFFF000;
  v86.SizeOfBitMap = SizeOfBitMap;
  v20 = 0;
  v84 = 0;
  while ( v20 <= SizeOfBitMap )
  {
    if ( v17 >= (unsigned int)v15 )
    {
      v17 = 0;
      v69 = 0;
    }
    else if ( v17 )
    {
      goto LABEL_16;
    }
    if ( v8 == *(_QWORD *)(v73 + 48) )
    {
      v34 = *(_DWORD *)(v73 + 396);
      if ( v34 > 0x10 )
      {
        if ( v18 < v34 )
          v18 = *(_DWORD *)(v73 + 396);
        HintIndex = v18;
        v79 = v18;
      }
    }
LABEL_16:
    v21 = v15 - v17;
    v89 = v15 - v17;
    if ( (unsigned int)v15 - v17 > 0x1000 )
      v21 = 4096;
    v71 = v21;
    v89 = v21;
    if ( v7 && BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 104) + 5664LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    FileOffset.QuadPart = v17;
    v22 = *(_QWORD *)(v13 + 24);
    if ( v17 > v22
      || (v15 = *(_QWORD *)(v13 + 192), v23 = *(_QWORD *)(v15 + 7776), v17 > v23)
      || v21 > v22 - v17
      || v21 > v23 - v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        329193,
        v15,
        (_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL),
        *(_QWORD *)(v13 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505E9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505E9u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v13 + 184) + 8LL),
        *(_QWORD *)(v13 + 184),
        329193LL);
    }
    if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
      FileOffset.QuadPart = v17 - *(_QWORD *)(v15 + 1952);
    if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 280), &FileOffset, v21, *(_DWORD *)(a1 + 12) & 1, &Bcb, &v82) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329219LL);
    RtlInitializeBitMap(&BitMapHeader, (PULONG)v82, 8 * v21);
    v24 = 8 * v17;
    v81 = 0;
    v7 = 0;
    v25 = 8 * v17 + BitMapHeader.SizeOfBitMap - 1;
    v83 = v25;
    v26 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v97 = (BitMapHeader.SizeOfBitMap + 7) >> 3;
    v27 = v73;
    if ( v8 == *(_QWORD *)(v73 + 48) && (*(_DWORD *)(v73 + 1396) & 1) != 0 )
    {
      v28 = *(_DWORD *)(v8 + 704);
      if ( v24 <= v28 && v28 <= v25 )
      {
        v32 = v28 - v24;
        memmove(*(void **)(v73 + 5664), BitMapHeader.Buffer, v26);
        v27 = v73;
        BitMapHeader.Buffer = *(PULONG *)(v73 + 5664);
        v7 = 1;
        *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)v32 >> 3)) = -1;
        v25 = v83;
        v24 = 8 * v17;
        if ( *(_DWORD *)(v8 + 704) + 1 <= v83 )
          *((_BYTE *)BitMapHeader.Buffer + ((unsigned __int64)(v32 + 1) >> 3)) = -1;
        v26 = (unsigned int)v97;
      }
    }
    for ( i = *(_QWORD *)(v8 + 576); ; i = *(_QWORD *)i )
    {
      v92 = i;
      if ( i == v8 + 576 )
        break;
      v33 = 0LL;
      while ( 1 )
      {
        v81 = v33;
        if ( (unsigned int)v33 >= *(_DWORD *)(i + 44) )
          break;
        v35 = *(_DWORD *)(i + 4 * v33 + 48);
        if ( v24 <= v35 && v35 <= v25 )
        {
          v36 = v35 - v24;
          LODWORD(v78) = v36;
          if ( v7 )
          {
            v38 = BitMapHeader.Buffer;
          }
          else
          {
            if ( v8 == *(_QWORD *)(v27 + 48) )
            {
              v37 = *(PVOID *)(v27 + 5664);
              v91 = (__int64)v37;
            }
            else
            {
              v95 = (unsigned int)v26;
              v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v26, 0x4D42744Eu);
              v91 = (__int64)v37;
              v26 = v95;
            }
            memmove(v37, BitMapHeader.Buffer, v26);
            BitMapHeader.Buffer = (PULONG)v37;
            v7 = 1;
            LODWORD(v33) = v81;
            v36 = (unsigned int)v78;
            v38 = (PULONG)v91;
            v25 = v83;
          }
          *((_BYTE *)v38 + (v36 >> 3)) |= BitMask[v36 & 7];
          i = v92;
          v24 = 8 * v17;
        }
        v33 = (unsigned int)(v33 + 1);
        v26 = (unsigned int)v97;
        v27 = v73;
      }
    }
    ClearBits = RtlFindClearBits(&BitMapHeader, 1u, HintIndex);
    v74 = ClearBits;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000000) != 0 )
    {
      if ( ClearBits != -1 )
      {
        if ( ClearBits < HintIndex )
          ClearBits = -1;
        v74 = ClearBits;
      }
      SizeOfBitMap = v86.SizeOfBitMap;
      if ( v17 == v86.SizeOfBitMap - 4096 )
        break;
    }
    else
    {
      SizeOfBitMap = v86.SizeOfBitMap;
    }
    if ( ClearBits != -1 )
      goto LABEL_41;
    v18 = 0;
    HintIndex = 0;
    v79 = 0;
    v20 = v84 + 4096;
    v84 += 4096;
    v17 += 4096;
    v69 = v17;
    v15 = v70;
  }
  if ( ClearBits == -1 )
  {
    if ( v7 )
    {
      NtfsFreeBitmapBuffer(a1, &BitMapHeader, 0xFFFFFFFFLL, v15);
      v7 = 0;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    goto LABEL_99;
  }
LABEL_41:
  v30 = *(_QWORD *)(v8 + 32) / (__int64)(unsigned int)v77;
  if ( ClearBits + 8 * v17 < v30 || v30 + (unsigned int)v76 <= *(unsigned int *)(a2 + 16) )
    goto LABEL_42;
LABEL_99:
  if ( v13 == *(_QWORD *)(v73 + 208) )
    UndoNextLsn = NtfsGetUndoNextLsn(a1);
  v68 = 1;
  if ( ClearBits == -1 )
  {
    v39 = NtfsExtendBitmap(a1, v13, a2, (__int64)&BitMapHeader, &v69, &Bcb);
    v82 = MmBadPointer;
    v17 = v69;
    ClearBits = -8 * v69 + v39;
    v74 = ClearBits;
  }
  else
  {
    v78 = 0LL;
    LODWORD(v86.Buffer) = 0;
    *(_QWORD *)&v86.SizeOfBitMap = 0LL;
    HintIndex = 0;
    RtlInitializeBitMap(&v86, 0LL, 0);
    NtfsExtendBitmap(a1, v13, a2, (__int64)&v86, &HintIndex, &v78);
    if ( v78 )
    {
      CcUnpinData(v78);
      v78 = 0LL;
    }
  }
  v85 = *(_DWORD *)(a2 + 16) >> 3;
  if ( v13 == *(_QWORD *)(v73 + 208) )
  {
    NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(*(_QWORD *)(v73 + 48) + 184LL), (__int64)&UndoNextLsn);
    v68 = 0;
  }
LABEL_42:
  if ( !RtlAreBitsClear(&BitMapHeader, ClearBits, 1u) )
  {
    v92 = 0xD000042D02LL;
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 273666, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xD000042D02LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42D02u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 273666LL);
  }
  if ( v13 == *(_QWORD *)(v73 + 208) && !v17 && ClearBits < 0x10 )
  {
    v91 = 0x22000042D09LL;
    NtfsAttachCorruptionSimple(a1, 1u, 2050, 273673, 0);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x22000042D09LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x42D09u);
    NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 273673LL);
  }
  if ( v7 )
  {
    if ( BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 104) + 5664LL) )
      ExFreePoolWithTag(BitMapHeader.Buffer, 0);
    v7 = 0;
    BitMapHeader.Buffer = (PULONG)v82;
  }
  v87 = ClearBits | 0x100000000LL;
  NtfsWriteLog(a1, v13, Bcb, 21, &v87, 8, 22, &v87, 8, v17, 0, 0, v71);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    LODWORD(Buffer) = 1;
    LODWORD(Lengtha) = ClearBits;
    McTemplateU0ppdd_EtwWriteTransfer(v31, &bitmpsup_c7076, a1, &BitMapHeader, Lengtha, Buffer);
  }
  RtlSetBits(&BitMapHeader, ClearBits, 1u);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  ClearBits += 8 * v17;
  v74 = ClearBits;
LABEL_110:
  --*(_DWORD *)(a2 + 20);
  v40 = v73;
  if ( (signed __int64)((unsigned int)v77 * (unsigned __int64)(ClearBits + 1)) > *(_QWORD *)(v8 + 32) )
  {
    if ( v8 == *(_QWORD *)(v73 + 48) )
      UndoNextLsn = NtfsGetUndoNextLsn(a1);
    v41 = 1;
    NtfsExtendDataStream(a1);
    v50 = *(_QWORD *)(v40 + 48);
    if ( v8 == v50 )
    {
      NtfsWriteCompensationLogRecord(a1, *(_QWORD *)(v50 + 184), (__int64)&UndoNextLsn);
      v41 = 0;
    }
  }
  else
  {
    v41 = v68;
  }
  if ( (signed int)ClearBits > *(_DWORD *)(a2 + 24) )
    *(_DWORD *)(a2 + 24) = ClearBits;
  if ( v41 )
  {
    if ( *(_QWORD *)(v8 + 184) == *(_QWORD *)(*(_QWORD *)(v40 + 48) + 184LL) )
    {
      v61 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 48) + 184LL) + 80LL);
      if ( !*v61 )
      {
        v62 = (_QWORD *)(a1 + 152);
        v63 = *(_QWORD *)(a1 + 152);
        if ( *(_QWORD *)(v63 + 8) != a1 + 152 )
          __fastfail(3u);
        *v61 = v63;
        v61[1] = v62;
        *(_QWORD *)(v63 + 8) = v61;
        *v62 = v61;
        v64 = *(_QWORD *)(*(_QWORD *)(v40 + 48) + 184LL);
        *(_WORD *)(v64 + 32) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v64 + 104) + 64LL));
      }
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 184), 0);
  if ( v7 && BitMapHeader.Buffer != *(PULONG *)(*(_QWORD *)(a1 + 104) + 5664LL) )
    ExFreePoolWithTag(BitMapHeader.Buffer, 0);
  *(_DWORD *)(a2 + 40) = ClearBits + 1;
  return ClearBits;
}
