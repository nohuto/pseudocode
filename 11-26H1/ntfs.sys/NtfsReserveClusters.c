/*
 * XREFs of NtfsReserveClusters
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsDeallocateClusters
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsFinishBuffers
 *     NtfsFlushStreamThroughCache
 *     NtfsPrepareSimpleBuffers
 *     NtfsZeroRangeInStream
 * Callees:
 *     GetPackedBitValue
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAddCachedRun
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsPreloadAllocationInternal
 *     NtfsReleaseFcbEx
 *     NtfsSetTPMap
 *     SetPackedBitValue
 */

bool __fastcall NtfsReserveClusters(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // r13
  char v11; // al
  char v12; // cl
  char v13; // r15
  int v14; // eax
  unsigned int v15; // eax
  void *v16; // rcx
  __int64 v17; // rcx
  char v18; // r15
  __int64 v19; // rsi
  unsigned int v20; // r9d
  int v21; // ecx
  RTL_BITMAP *PoolWithTag; // r14
  unsigned int *v23; // rax
  unsigned int v24; // edi
  char v25; // cl
  char v26; // cl
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG *v30; // rdx
  __int64 v31; // rdx
  signed __int64 v32; // rcx
  signed __int64 v33; // rdx
  signed __int64 v34; // rax
  signed __int64 v35; // rdx
  signed __int64 v36; // rax
  __int64 v37; // r11
  char *v38; // r8
  __int64 v39; // r10
  __int64 v40; // r9
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rcx
  ULONG v43; // edx
  ULONG ClearBits; // edx
  int v45; // eax
  ULONG v46; // r8d
  int v47; // eax
  unsigned int v48; // eax
  void *v49; // rcx
  __int64 *v50; // rax
  _QWORD *v51; // rdx
  __int64 *v52; // r8
  unsigned int v53; // ecx
  __int64 v54; // rcx
  __int64 v55; // rcx
  _QWORD *v56; // rax
  __int64 v57; // rcx
  RTL_BITMAP *v58; // rax
  RTL_BITMAP **Buffer; // rcx
  unsigned int v60; // esi
  unsigned int v61; // esi
  __int64 v62; // rcx
  size_t v63; // rdi
  __int64 v64; // rax
  ULONG v65; // r8d
  ULONG *v66; // rdx
  signed __int64 v67; // rcx
  signed __int64 v68; // rdx
  signed __int64 v69; // rax
  signed __int64 v70; // rdx
  signed __int64 v71; // rax
  __int64 v72; // rdx
  ULONG *v73; // rcx
  ULONG v74; // eax
  __int64 v75; // rdi
  ULONG v76; // r8d
  unsigned int v77; // ecx
  _DWORD *v78; // r14
  _DWORD *v79; // rdx
  __int64 v80; // rdi
  unsigned int v81; // r14d
  _DWORD *v82; // rsi
  int v83; // eax
  __int64 v84; // r10
  ULONG ClearBitsAndSet; // eax
  __int64 v86; // r10
  __int64 v87; // rcx
  _ERESOURCE *v88; // rcx
  RTL_BITMAP *v90; // [rsp+38h] [rbp-B0h]
  __int64 v91; // [rsp+40h] [rbp-A8h]
  unsigned int v92; // [rsp+40h] [rbp-A8h]
  unsigned int v93; // [rsp+40h] [rbp-A8h]
  unsigned int *P; // [rsp+48h] [rbp-A0h]
  char *Pa; // [rsp+48h] [rbp-A0h]
  PVOID Pb; // [rsp+48h] [rbp-A0h]
  ULONG *Pc; // [rsp+48h] [rbp-A0h]
  __int64 v98; // [rsp+50h] [rbp-98h]
  int v99; // [rsp+50h] [rbp-98h]
  __int64 v100; // [rsp+50h] [rbp-98h]
  ULONG HintIndex; // [rsp+58h] [rbp-90h]
  int HintIndexa; // [rsp+58h] [rbp-90h]
  __int64 HintIndexb; // [rsp+58h] [rbp-90h]
  ULONG HintIndexc; // [rsp+58h] [rbp-90h]
  __int64 v105; // [rsp+60h] [rbp-88h]
  int v106; // [rsp+6Ch] [rbp-7Ch]
  signed __int64 v107; // [rsp+78h] [rbp-70h] BYREF
  __int64 v108; // [rsp+80h] [rbp-68h]
  __int64 v109; // [rsp+88h] [rbp-60h]
  unsigned int v110; // [rsp+90h] [rbp-58h]
  _QWORD *v111; // [rsp+98h] [rbp-50h]
  __int64 v112; // [rsp+A0h] [rbp-48h]
  char v114; // [rsp+108h] [rbp+20h]

  v8 = *(_QWORD *)(a2 + 192);
  v109 = v8;
  v107 = 0LL;
  if ( !a4 || (*(_DWORD *)(a2 + 200) & 8) != 0 )
  {
    return 1;
  }
  v106 = *(_DWORD *)(v8 + 488) + *(unsigned __int8 *)(a2 + 462);
  v98 = (a3 >> v106) & 0x1FFF;
  v105 = a3 >> ((unsigned __int8)v106 + 13);
  v9 = a4;
  v10 = ((a3 + a4 - 1LL) >> v106) & 0x1FFF;
  v112 = v10;
  v108 = (a3 + a4 - 1LL) >> ((unsigned __int8)v106 + 13);
  if ( (unsigned __int8)*(_WORD *)(a2 + 460) && (*(_DWORD *)(v8 + 24) & 0x8000000) != 0 )
  {
    v11 = 32;
  }
  else
  {
    v11 = 0;
  }
  v12 = !a5 && !(unsigned __int8)*(_WORD *)(a2 + 460) || v11;
  v13 = v11 | (v12 << 6);
  if ( v12 )
  {
    if ( a1 )
    {
      while ( 1 )
      {
        v47 = *(_DWORD *)(a1 + 296);
        if ( !v47 )
        {
          break;
        }
        v48 = v47 - 1;
        *(_DWORD *)(a1 + 296) = v48;
        v49 = *(void **)(a1 + 16LL * v48 + 312);
        if ( v49 )
        {
          CcUnpinData(v49);
          *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
        }
      }
    }
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
    v13 |= 1u;
    NtfsPreloadAllocationInternal(
      a1,
      a2,
      0,
      (*(unsigned int *)(v8 + 480) + a3) >> *(_BYTE *)(v8 + 488),
      (a3 + *(unsigned int *)(v8 + 480) + v9) >> *(_BYTE *)(v8 + 488),
      0LL);
  }
  if ( a1 )
  {
    while ( 1 )
    {
      v14 = *(_DWORD *)(a1 + 296);
      if ( !v14 )
      {
        break;
      }
      v15 = v14 - 1;
      *(_DWORD *)(a1 + 296) = v15;
      v16 = *(void **)(a1 + 16LL * v15 + 312);
      if ( v16 )
      {
        CcUnpinData(v16);
        *(_QWORD *)(a1 + 16LL * *(unsigned int *)(a1 + 296) + 312) = 0LL;
      }
    }
  }
  v17 = *(_QWORD *)(v8 + 72);
  if ( *(_WORD *)v17 != 1794 )
  {
    v17 = *(_QWORD *)(v17 + 184);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL), 1u);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
  v18 = v13 | 0xE;
  v114 = 0;
  v19 = a2;
  v20 = v105;
  v21 = v108;
  while ( 2 )
  {
    PoolWithTag = 0LL;
    v90 = 0LL;
    if ( v20 != v21 )
    {
      LODWORD(v10) = 0x1FFF;
    }
    v23 = *(unsigned int **)(v19 + 616);
    P = v23;
    if ( v23 )
    {
      if ( *(_QWORD *)v23 )
      {
        goto LABEL_28;
      }
      if ( v20 || (unsigned int)v10 >= 0x1F00 || (v18 & 0x20) != 0 )
      {
        Pb = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
        *(_OWORD *)Pb = 0LL;
        *((_OWORD *)Pb + 1) = 0LL;
        *((_OWORD *)Pb + 2) = 0LL;
        *((_QWORD *)Pb + 1) = Pb;
        *(_QWORD *)Pb = Pb;
        *((_WORD *)Pb + 22) = *(_WORD *)(*(_QWORD *)(v19 + 616) + 8LL);
        v62 = *(_QWORD *)(v19 + 616);
        v63 = *(_DWORD *)(v62 + 16) >> 3;
        memmove((void *)v62, *(const void **)(v62 + 24), v63);
        v64 = *(_QWORD *)(v19 + 616);
        *(_OWORD *)(v63 + v64) = 0LL;
        *(_OWORD *)(v63 + v64 + 16) = 0LL;
        v65 = 8 * v63 + 256;
        if ( v65 > 0x2000 )
        {
          v65 = 0x2000;
        }
        RtlInitializeBitMap((PRTL_BITMAP)Pb + 1, *(PULONG *)(v19 + 616), v65);
        *(_QWORD *)(v19 + 616) = Pb;
      }
      else
      {
        if ( (unsigned int)v10 < v23[4] )
        {
          PoolWithTag = *(RTL_BITMAP **)(v19 + 616);
          v90 = PoolWithTag;
          goto LABEL_28;
        }
        v61 = ((((unsigned int)(v10 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v61, 'aFtN');
        v90 = PoolWithTag;
        memset(PoolWithTag, 0, v61);
        RtlInitializeBitMap(PoolWithTag + 1, &PoolWithTag[2].SizeOfBitMap, 8 * v61 - 256);
        LOWORD(PoolWithTag->Buffer) = *((_WORD *)P + 4);
        memmove(PoolWithTag[1].Buffer, *((const void **)P + 3), (unsigned __int64)P[4] >> 3);
        v19 = a2;
        *(_QWORD *)(a2 + 616) = PoolWithTag;
        ExFreePoolWithTag(P, 0);
      }
      v20 = v105;
    }
    else
    {
      if ( v21 || (unsigned int)v10 >= 0x1F00 || (v18 & 0x20) != 0 )
      {
        PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
        v90 = PoolWithTag;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
        *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
        v20 = v105;
        LODWORD(PoolWithTag[2].Buffer) = v105;
      }
      else
      {
        v60 = ((((unsigned int)(v10 + 8) >> 3) + 63) & 0xFFFFFFF0) - 16;
        PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v60, 'aFtN');
        v90 = PoolWithTag;
        memset(PoolWithTag, 0, v60);
        RtlInitializeBitMap(PoolWithTag + 1, &PoolWithTag[2].SizeOfBitMap, 8 * v60 - 256);
        v19 = a2;
        v20 = v105;
      }
      *(_QWORD *)(v19 + 616) = PoolWithTag;
    }
LABEL_28:
    if ( !PoolWithTag )
    {
      v50 = *(__int64 **)(v19 + 616);
      v51 = 0LL;
      v111 = 0LL;
      v52 = v50;
      while ( 1 )
      {
        v53 = *((_DWORD *)v50 + 10);
        if ( v53 == v20 )
        {
          break;
        }
        if ( !*((_WORD *)v50 + 22) )
        {
          v51 = v50;
        }
        v111 = v51;
        if ( v53 <= v20 || !v51 )
        {
          v50 = (__int64 *)*v50;
          if ( v50 != v52 )
          {
            continue;
          }
        }
        goto LABEL_94;
      }
      PoolWithTag = (RTL_BITMAP *)v50;
      v90 = (RTL_BITMAP *)v50;
LABEL_94:
      if ( !PoolWithTag )
      {
        if ( v51 )
        {
          PoolWithTag = (RTL_BITMAP *)v51;
          v90 = (RTL_BITMAP *)v51;
          if ( *(_QWORD **)(v19 + 616) == v51 )
          {
            v54 = *v51;
            if ( (_QWORD *)*v51 == v51 )
            {
              v54 = 0LL;
            }
            *(_QWORD *)(v19 + 616) = v54;
          }
          v55 = *v51;
          v56 = (_QWORD *)v51[1];
          if ( *(_QWORD **)(*v51 + 8LL) != v51 || (_QWORD *)*v56 != v51 )
          {
LABEL_108:
            __fastfail(3u);
          }
          *v56 = v55;
          *(_QWORD *)(v55 + 8) = v56;
        }
        else
        {
          PoolWithTag = (RTL_BITMAP *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 'aFtN');
          v90 = PoolWithTag;
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          PoolWithTag[2] = 0LL;
          v20 = v105;
        }
        LODWORD(PoolWithTag[2].Buffer) = v20;
        v57 = *(_QWORD *)(v19 + 616);
        if ( v57 )
        {
          v58 = *(RTL_BITMAP **)(v19 + 616);
          if ( v20 <= *(_DWORD *)(v57 + 40) )
          {
            *(_QWORD *)(v19 + 616) = PoolWithTag;
          }
          else
          {
            do
            {
              v58 = *(RTL_BITMAP **)&v58->SizeOfBitMap;
            }
            while ( v58 != (RTL_BITMAP *)v57 && v20 > LODWORD(v58[2].Buffer) );
          }
          Buffer = (RTL_BITMAP **)v58->Buffer;
          if ( *Buffer != v58 )
          {
            goto LABEL_108;
          }
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = v58;
          PoolWithTag->Buffer = (PULONG)Buffer;
          *Buffer = PoolWithTag;
          v58->Buffer = &PoolWithTag->SizeOfBitMap;
        }
        else
        {
          PoolWithTag->Buffer = &PoolWithTag->SizeOfBitMap;
          *(_QWORD *)&PoolWithTag->SizeOfBitMap = PoolWithTag;
          *(_QWORD *)(v19 + 616) = PoolWithTag;
        }
      }
    }
    if ( PoolWithTag[1].SizeOfBitMap <= (unsigned int)v10 )
    {
      v72 = *(_QWORD *)&PoolWithTag[2].SizeOfBitMap;
      if ( v72 )
      {
        v77 = *(unsigned __int8 *)(v19 + 462) * (((((unsigned int)(v10 + 8) >> 3) + 31) & 0xFFFFFFF0) - 16);
        v93 = v77 + 12;
        HintIndexa = 8 * v77;
        if ( *(_DWORD *)(v72 + 8) < 8 * v77 )
        {
          v78 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v77 + 12, 'aFtN');
          v79 = *(_DWORD **)&v90[2].SizeOfBitMap;
          v80 = (unsigned int)((v79[2] >> 3) + 12);
          memmove(v78, v79, (unsigned int)v80);
          memset((char *)v78 + v80, 0, v93 - (unsigned int)v80);
          v78[2] = HintIndexa;
          ExFreePoolWithTag(*(PVOID *)&v90[2].SizeOfBitMap, 0);
          *(_QWORD *)&v90[2].SizeOfBitMap = v78;
          PoolWithTag = v90;
          v19 = a2;
        }
      }
      v92 = ((((unsigned int)(v10 + 8) >> 3) + 31) & 0xFFFFFFF0) - 16;
      v73 = (ULONG *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v92, 'aFtN');
      Pc = v73;
      v74 = PoolWithTag[1].SizeOfBitMap >> 3;
      v75 = v74;
      if ( v74 )
      {
        memmove(v73, PoolWithTag[1].Buffer, v74);
        ExFreePoolWithTag(PoolWithTag[1].Buffer, 0);
      }
      memset((char *)Pc + v75, 0, v92 - (unsigned int)v75);
      v76 = 8 * v92;
      if ( 8 * v92 > 0x2000 )
      {
        v76 = 0x2000;
      }
      RtlInitializeBitMap(PoolWithTag + 1, Pc, v76);
    }
    if ( (v18 & 0x20) != 0 && !*(_QWORD *)&PoolWithTag[2].SizeOfBitMap )
    {
      v81 = *(unsigned __int8 *)(v19 + 462) * (((((PoolWithTag[1].SizeOfBitMap + 7) >> 3) + 31) & 0xFFFFFFF0) - 16);
      v82 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v81 + 12, 'aFtN');
      memset(v82, 0, v81 + 12);
      *(_QWORD *)v82 = (unsigned __int64)WORD2(v90[2].Buffer) << *(_BYTE *)(a2 + 462);
      v82[2] = 8 * v81;
      PoolWithTag = v90;
      *(_QWORD *)&v90[2].SizeOfBitMap = v82;
      v19 = a2;
    }
    v24 = v98;
    while ( v24 <= (unsigned int)v10 )
    {
      v18 = v18 & 0x7F | (_bittest64((const signed __int64 *)PoolWithTag[1].Buffer, v24) << 7);
      if ( v18 < 0 && (v18 & 0x20) == 0 )
      {
        goto LABEL_38;
      }
      if ( (v18 & 0x40) != 0 )
      {
        v25 = v114 & 0xFE | NtfsIsCompressionUnitFullyAllocated(
                              a1,
                              v19,
                              (__int64)(((unsigned __int64)v24 << v106)
                                      + ((unsigned __int64)(unsigned int)v105 << ((unsigned __int8)v106 + 13))) >> *(_BYTE *)(v8 + 488),
                              1,
                              &v107) & 1;
        v114 = v25;
      }
      else
      {
        v25 = v114;
      }
      if ( a5 || *(_BYTE *)(v19 + 460) || (v25 & 1) == 0 )
      {
        v26 = *(_BYTE *)(v19 + 462);
        v27 = 1LL << v26;
        if ( (v18 & 0x20) != 0 )
        {
          v27 -= v107;
          v91 = v27;
          if ( v18 < 0 )
          {
            v27 += (unsigned int)GetPackedBitValue(
                                   *(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 12LL,
                                   *(unsigned __int8 *)(v19 + 462),
                                   v24,
                                   v27)
                 - (1LL << v26);
            v91 = v27;
          }
        }
        else
        {
          v91 = 1LL << v26;
        }
        if ( v27 )
        {
          if ( v27 > 0 )
          {
            v28 = *(_QWORD *)(v8 + 304);
            v29 = *(_QWORD *)(v8 + 5368);
            if ( v29 != 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( *(_QWORD *)(v8 + 296) - v29 > v28 )
              {
                goto LABEL_174;
              }
              v28 += v29 - *(_QWORD *)(v8 + 296);
            }
            if ( (*(_DWORD *)(v19 + 512) & 0x2000) != 0 )
            {
              v37 = v27 + *(_QWORD *)(v8 + 328) + *(_QWORD *)(v8 + 6368) + ((v27 + *(_QWORD *)(v8 + 328)) >> 8);
              v38 = *(char **)(a1 + 104);
              Pa = v38;
              if ( v37 > v28 )
              {
                goto LABEL_174;
              }
              if ( *((_QWORD *)v38 + 1018) )
              {
                v39 = *((_QWORD *)v38 + 37) - *((_QWORD *)v38 + 36);
                if ( v37 > v28 - v39 )
                {
                  v40 = (v37 + v39 - v28 + *((unsigned int *)v38 + 2040) - 1LL) / *((unsigned int *)v38 + 2040);
                  v99 = v40;
                  v41 = *((_QWORD *)v38 + 620) * *((unsigned int *)v38 + 89);
                  v42 = *((_QWORD *)v38 + 1023);
                  if ( v41 >= v42 )
                  {
                    v43 = (v42 != 0) + (unsigned int)((v41 - v42) / *((_QWORD *)v38 + 1019));
                  }
                  else
                  {
                    v43 = 0;
                  }
                  HintIndex = v43;
                  ClearBits = RtlFindClearBits((PRTL_BITMAP)(v38 + 8136), v40, v43);
                  if ( ClearBits == -1 )
                  {
                    v45 = v99;
                    v46 = HintIndex;
                    while ( v45 )
                    {
                      ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(Pa + 8136), 1u, v46);
                      HintIndexc = ClearBitsAndSet;
                      if ( ClearBitsAndSet == -1 )
                      {
                        goto LABEL_174;
                      }
                      v86 = ClearBitsAndSet
                          ? *((_QWORD *)Pa + 1023) / (unsigned __int64)*((unsigned int *)Pa + 89)
                          + *((unsigned int *)Pa + 2040)
                          * (unsigned __int64)(ClearBitsAndSet - (*((_QWORD *)Pa + 1023) != 0LL))
                          : 0LL;
                      if ( (int)NtfsSetTPMap(a1, v86, *((unsigned int *)Pa + 2040), 1) < 0 )
                      {
                        goto LABEL_174;
                      }
                      v46 = HintIndexc;
                      v45 = --v99;
                    }
                  }
                  else
                  {
                    v83 = 0;
                    if ( ClearBits )
                    {
                      LOBYTE(v83) = *((_QWORD *)Pa + 1023) != 0LL;
                      v84 = *((_QWORD *)Pa + 1023) / (unsigned __int64)*((unsigned int *)Pa + 89)
                          + *((unsigned int *)Pa + 2040) * (unsigned __int64)(ClearBits - v83);
                      HintIndexb = v84;
                    }
                    else
                    {
                      v84 = 0LL;
                      HintIndexb = 0LL;
                    }
                    v100 = (unsigned int)(*((_DWORD *)Pa + 2040) * v99);
                    if ( (int)NtfsSetTPMap(a1, v84, (unsigned int)v100, 1) < 0 )
                    {
                      goto LABEL_174;
                    }
                    NtfsAddCachedRun(a1, (__int64)Pa, HintIndexb, v100, 2, 0);
                  }
                  v27 = v91;
                }
              }
            }
          }
          if ( (v18 & 0x20) != 0 && (v114 & 1) != 0 )
          {
            if ( v18 < 0 )
            {
              v66 = &PoolWithTag[1].Buffer[(unsigned __int64)v24 >> 5];
              *v66 &= ~(1 << (v24 & 0x1F));
              if ( *(_QWORD *)&PoolWithTag->SizeOfBitMap )
              {
                --WORD2(PoolWithTag[2].Buffer);
              }
              else
              {
                --LOWORD(PoolWithTag->Buffer);
              }
            }
          }
          else if ( v18 >= 0 )
          {
            v30 = &PoolWithTag[1].Buffer[(unsigned __int64)v24 >> 5];
            *v30 |= 1 << (v24 & 0x1F);
            if ( *(_QWORD *)&PoolWithTag->SizeOfBitMap )
            {
              ++WORD2(PoolWithTag[2].Buffer);
            }
            else
            {
              ++LOWORD(PoolWithTag->Buffer);
            }
          }
          if ( (v18 & 0x20) != 0 )
          {
            **(_QWORD **)&PoolWithTag[2].SizeOfBitMap += v27;
            if ( (v114 & 1) == 0 )
            {
              SetPackedBitValue(
                *(_QWORD *)&PoolWithTag[2].SizeOfBitMap + 12LL,
                *(unsigned __int8 *)(v19 + 462),
                v24,
                v107);
              v27 = v91;
            }
          }
          *(_QWORD *)(v19 + 576) += v27 << *(_BYTE *)(v8 + 488);
          if ( _bittest((const signed __int32 *)(v19 + 512), 0xDu) )
          {
            v31 = v27 + *(_QWORD *)(v8 + 328);
            *(_QWORD *)(v8 + 328) = v31;
            if ( v27 <= 0 )
            {
              if ( v31 < *(_QWORD *)(v8 + 8312) )
              {
                *(_QWORD *)(v8 + 8312) = v31;
              }
              v67 = *(_QWORD *)(v8 + 304) - (v31 >> 8) - *(_QWORD *)(v8 + 6368) - v31;
              if ( v67 <= 0 )
              {
                v67 = 0LL;
              }
              do
              {
                v68 = *(_QWORD *)(v8 + 8344);
                v69 = v68;
                if ( v67 < v68 )
                {
                  v69 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v67, v68);
                }
              }
              while ( v69 != v68 );
              do
              {
                v70 = *(_QWORD *)(v8 + 8352);
                v71 = v70;
                if ( v67 > v70 )
                {
                  v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v67, v70);
                }
              }
              while ( v71 != v70 );
            }
            else
            {
              if ( v31 > *(_QWORD *)(v8 + 8320) )
              {
                *(_QWORD *)(v8 + 8320) = v31;
              }
              v32 = *(_QWORD *)(v8 + 304) - (v31 >> 8) - *(_QWORD *)(v8 + 6368) - v31;
              if ( v32 <= 0 )
              {
                v32 = 0LL;
              }
              do
              {
                v33 = *(_QWORD *)(v8 + 8344);
                v34 = v33;
                if ( v32 < v33 )
                {
                  v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8344), v32, v33);
                }
              }
              while ( v34 != v33 );
              do
              {
                v35 = *(_QWORD *)(v8 + 8352);
                v36 = v35;
                if ( v32 > v35 )
                {
                  v36 = _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8352), v32, v35);
                }
              }
              while ( v36 != v35 );
            }
          }
        }
LABEL_38:
        ++v24;
      }
      else
      {
        ++v24;
      }
    }
    v21 = v108;
    if ( (_DWORD)v105 != (_DWORD)v108 )
    {
      v20 = v105 + 1;
      LODWORD(v105) = v20;
      v110 = v20;
      LODWORD(v98) = 0;
      LODWORD(v10) = v112;
      continue;
    }
    break;
  }
  v18 |= 0x10u;
LABEL_174:
  if ( (v18 & 8) != 0 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
  }
  if ( (v18 & 4) != 0 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
  }
  if ( (v18 & 2) != 0 )
  {
    v87 = *(_QWORD *)(v8 + 72);
    if ( *(_WORD *)v87 == 1794 )
    {
      v88 = (_ERESOURCE *)(*(_QWORD *)(v87 + 104) + 64LL);
    }
    else
    {
      v88 = *(_ERESOURCE **)(v87 + 8);
    }
    ExReleaseResourceLite(v88);
  }
  if ( (v18 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v19 + 184), 0);
  }
  return (v18 & 0x10) != 0;
}
