/*
 * XREFs of NtfsFinishBuffers @ 0x1402573B0
 * Callers:
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeallocateCompressionBuffer @ 0x140008640 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapCompressionContext @ 0x1400242E0 (NtfsMapCompressionContext.c)
 *     NtfsDecryptBuffers @ 0x14002F9D0 (NtfsDecryptBuffers.c)
 *     NtfsCopyIntoMdl @ 0x140030928 (NtfsCopyIntoMdl.c)
 *     NtfsFillMdl @ 0x1400326BC (NtfsFillMdl.c)
 *     NtfsReservedMapBuffer @ 0x1400394C8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x140039F34 (NtfsReservedUnmapBuffer.c)
 *     NtfsCompressionFilter @ 0x140046544 (NtfsCompressionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsPersistDelayedAllocation @ 0x1401496A0 (NtfsPersistDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v8; // r13
  __int64 v10; // rbx
  signed int v11; // r15d
  __int64 v12; // rcx
  UCHAR *PoolWithTag; // r12
  char v14; // r12
  _QWORD *v15; // rbx
  _QWORD *v16; // rax
  ULONG v18; // r10d
  int v19; // edx
  __int64 v20; // r8
  struct _MDL *v21; // rax
  LONGLONG v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rdx
  char *v25; // rax
  __int64 v26; // rcx
  LONGLONG v27; // r11
  char v28; // al
  ULONG v29; // eax
  unsigned int v30; // edx
  UCHAR *v31; // rdx
  ULONG v32; // r15d
  ULONG v33; // eax
  ULONG v34; // r15d
  UCHAR *v35; // rdx
  NTSTATUS CompressionWorkSpaceSize; // eax
  unsigned __int32 v37; // r15d
  PVOID v38; // rax
  PVOID v39; // rax
  unsigned int v40; // eax
  unsigned int v41; // eax
  ULONG v42; // edx
  unsigned int i; // ecx
  ULONG v44; // eax
  PVOID v45; // rcx
  ULONG v46; // r8d
  UCHAR *v47; // rdx
  NTSTATUS v48; // eax
  unsigned int v49; // r8d
  __int64 v50; // rax
  unsigned int v51; // ecx
  int v52; // eax
  size_t v53; // r8
  size_t v54; // r8
  ULONG v55; // ecx
  LONGLONG v56; // rdx
  _QWORD *v57; // rcx
  _QWORD *v58; // rdx
  _QWORD *v59; // r8
  __int64 v60; // rcx
  _QWORD *v61; // rax
  __int64 v62; // rax
  char v63; // r8
  __int64 v64; // r11
  __int64 v65; // rdx
  __int64 v66; // r12
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-1E8h]
  char v68; // [rsp+50h] [rbp-1B8h]
  char v69; // [rsp+51h] [rbp-1B7h]
  ULONG UncompressedBufferSize; // [rsp+54h] [rbp-1B4h]
  char v71; // [rsp+58h] [rbp-1B0h]
  int v72; // [rsp+5Ch] [rbp-1ACh]
  void *Src; // [rsp+68h] [rbp-1A0h]
  UCHAR *Srca; // [rsp+68h] [rbp-1A0h]
  UCHAR *Srcb; // [rsp+68h] [rbp-1A0h]
  _DWORD *Srcc; // [rsp+68h] [rbp-1A0h]
  unsigned int NumberOfBytes; // [rsp+70h] [rbp-198h]
  ULONG NumberOfBytes_4; // [rsp+74h] [rbp-194h]
  unsigned int v79; // [rsp+78h] [rbp-190h]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-188h] BYREF
  UCHAR *v81; // [rsp+88h] [rbp-180h]
  char *v82; // [rsp+90h] [rbp-178h]
  struct _MDL *v83; // [rsp+98h] [rbp-170h]
  ULONG v84; // [rsp+A0h] [rbp-168h]
  ULONG FragmentOffset; // [rsp+A4h] [rbp-164h]
  ULONG CompressFragmentWorkSpaceSize; // [rsp+A8h] [rbp-160h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-158h] BYREF
  ULONG v88; // [rsp+B8h] [rbp-150h] BYREF
  unsigned int v89; // [rsp+BCh] [rbp-14Ch]
  LONGLONG v90; // [rsp+C0h] [rbp-148h] BYREF
  LONGLONG v91; // [rsp+C8h] [rbp-140h]
  ULONG v92; // [rsp+D0h] [rbp-138h] BYREF
  _WORD *v93; // [rsp+D8h] [rbp-130h]
  __int64 v94; // [rsp+E0h] [rbp-128h]
  ULONG v95; // [rsp+E8h] [rbp-120h] BYREF
  ULONG CompressBufferWorkSpaceSize[3]; // [rsp+ECh] [rbp-11Ch] BYREF
  LONGLONG v97; // [rsp+F8h] [rbp-110h]
  __int64 v98; // [rsp+100h] [rbp-108h] BYREF
  __int64 v99; // [rsp+108h] [rbp-100h]
  __int64 v100; // [rsp+110h] [rbp-F8h]
  _BYTE *v101; // [rsp+118h] [rbp-F0h]
  LONGLONG v102; // [rsp+120h] [rbp-E8h]
  struct _MDL *v103; // [rsp+128h] [rbp-E0h]
  __int64 v104; // [rsp+130h] [rbp-D8h]
  __int64 v105; // [rsp+138h] [rbp-D0h]
  void *v106; // [rsp+140h] [rbp-C8h]
  __int64 v107; // [rsp+148h] [rbp-C0h]
  LONGLONG v108; // [rsp+150h] [rbp-B8h]
  __int64 v109; // [rsp+158h] [rbp-B0h]
  __int64 v110; // [rsp+160h] [rbp-A8h]
  __int64 v111; // [rsp+168h] [rbp-A0h]
  __int64 v112; // [rsp+170h] [rbp-98h]
  _BYTE v113[64]; // [rsp+180h] [rbp-88h] BYREF

  Src = (void *)a4;
  v8 = a2;
  v110 = a1;
  v111 = a2;
  v112 = a3;
  v104 = a7;
  v105 = a7;
  v10 = 0LL;
  v90 = 0LL;
  v98 = 0LL;
  *(_QWORD *)FinalUncompressedSize = 0LL;
  v87 = 0LL;
  v11 = 0;
  v12 = *(_QWORD *)(a3 + 192);
  v94 = v12;
  v109 = v12;
  v69 = 0;
  PoolWithTag = 0LL;
  v81 = 0LL;
  if ( *(_BYTE *)(a1 + 32) != 3 )
  {
    if ( !*(_BYTE *)(a7 + 105) )
      goto LABEL_3;
    v62 = *(_QWORD *)(a1 + 192);
    if ( !v62 || *(_QWORD *)(v62 + 80) != a3 )
      goto LABEL_3;
    v63 = 0;
    v89 = *(_DWORD *)(a3 + 452);
    v64 = -v89;
    v65 = a4 & v64;
    v99 = a4 + a5;
    v66 = v64 & v99;
    if ( v99 < *(_QWORD *)(a7 + 24) )
    {
      if ( v66 <= v65 )
        goto LABEL_202;
      v11 = NtfsPersistDelayedAllocation(
              a1,
              v65 >> *(_BYTE *)(v12 + 488),
              (v66 >> *(_BYTE *)(v12 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0xC2173u);
        }
        NtfsRaiseStatusInternal(a1, (unsigned int)v11, 0LL, 0LL, 794995LL);
      }
      if ( *(_DWORD *)(a1 + 28) )
      {
        if ( *(_BYTE *)(a3 + 460) )
        {
          if ( (*(_DWORD *)(v94 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, (__int64)Src, a5, 1) )
          {
            NtfsAllocateDiskFullContext(a1, a5, 0x274000C218CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC218Du);
            NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 795021LL);
          }
          v10 = v66;
        }
        v63 = 1;
        goto LABEL_202;
      }
    }
    else
    {
      v11 = NtfsPersistDelayedAllocation(
              a1,
              v65 >> *(_BYTE *)(v12 + 488),
              ((v64 & (a4 + a5 + (__int64)(int)(v89 - 1))) >> *(_BYTE *)(v12 + 488)) - 1,
              0,
              *(LONGLONG *)CompressedBufferSize);
      if ( v11 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0xC2139u);
        }
        NtfsRaiseStatusInternal(a1, (unsigned int)v11, 0LL, 0LL, 794937LL);
      }
      if ( *(_DWORD *)(a1 + 28) && *(_BYTE *)(a3 + 460) )
      {
        if ( (*(_DWORD *)(v94 + 24) & 0x8000000) != 0 && !NtfsReserveClusters(a1, a3, (__int64)Src, a5, 1) )
        {
          NtfsAllocateDiskFullContext(a1, a5, 0x273000C2155LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0xC2156u);
          NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 794966LL);
        }
        v10 = v99;
      }
    }
    v63 = 0;
LABEL_202:
    if ( v10 > *(_QWORD *)(a3 + 464) )
      *(_QWORD *)(a3 + 464) = v10;
    if ( v63 )
      NtfsCheckpointCurrentTransaction(a1);
LABEL_3:
    if ( v8 == *(_QWORD *)(a1 + 112) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 107) )
      {
        v14 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v15 = (_QWORD *)(a1 + 152);
        while ( 1 )
        {
          v16 = (_QWORD *)*v15;
          if ( (_QWORD *)*v15 == v15 )
            break;
          v59 = *(_QWORD **)(a3 + 184);
          if ( v16 - 10 == v59 )
          {
            v60 = v59[10];
            v61 = (_QWORD *)v59[11];
            if ( *(_QWORD **)(v60 + 8) != v59 + 10 || (_QWORD *)*v61 != v59 + 10 )
              goto LABEL_166;
            *v61 = v60;
            *(_QWORD *)(v60 + 8) = v61;
            v14 = 1;
          }
          else
          {
            NtfsReleaseFcbEx(a1, (__int64)(v16 - 10), 0);
          }
        }
        if ( v14 )
        {
          v57 = (_QWORD *)(*(_QWORD *)(a3 + 184) + 80LL);
          v58 = (_QWORD *)(a1 + 152);
          if ( v16[1] != a1 + 152 )
LABEL_166:
            __fastfail(3u);
          *v57 = v16;
          v57[1] = v58;
          v16[1] = v57;
          *v58 = v57;
          NtfsDeallocateCompressionBuffer(a1, v8, a7, 1);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          *(_BYTE *)(a7 + 107) = 0;
        }
      }
      *(_BYTE *)(a7 + 109) = 0;
    }
    return (unsigned int)v11;
  }
  if ( *(_QWORD *)(a3 + 504) && *(int *)(a3 + 200) >= 0 && *(_DWORD *)(a3 + 256) == 128 && qword_140099940 )
  {
    NtfsDecryptBuffers(v12, a2, a3, a4, a6, a7);
    a4 = (__int64)Src;
    v12 = v94;
  }
  v93 = (_WORD *)(a3 + 460);
  if ( !*(_BYTE *)(a3 + 460) )
    return 0LL;
  if ( *(_DWORD *)(a7 + 68) )
    goto LABEL_152;
  v18 = *(_DWORD *)(a3 + 452);
  v84 = v18;
  CompressBufferWorkSpaceSize[1] = v18;
  v101 = (_BYTE *)(v12 + 488);
  v19 = *(_DWORD *)(v12 + 488);
  v20 = *(unsigned int *)(v12 + 480);
  CompressFragmentWorkSpaceSize = ((unsigned int)v20 + v18) >> v19;
  v79 = 0;
  v72 = 0;
  v99 = a7 + 48;
  v21 = *(struct _MDL **)(a7 + 48);
  v83 = v21;
  if ( !v21 )
  {
    v21 = *(struct _MDL **)(v8 + 8);
    v83 = v21;
  }
  v103 = v21;
  FragmentOffset = (v18 - 1) & a4;
  v91 = (a4 + v20 - FragmentOffset) >> v19;
  if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v91, &v90, &v87) )
  {
    v22 = v90;
  }
  else
  {
    v22 = -1LL;
    v90 = -1LL;
  }
  v23 = v87;
  if ( v87 >= 0x7FFFFFFFFFFFFFFFLL - v91 )
  {
    v71 = 0;
    goto LABEL_164;
  }
  v71 = 1;
  if ( v22 == -1 )
  {
LABEL_164:
    v23 = 0LL;
    v87 = 0LL;
  }
  v97 = v23 + v91;
  v24 = a5;
  v102 = (__int64)(-v84 & ((unsigned __int64)Src + v84 - 1 + a5)) >> *v101;
  v100 = CompressFragmentWorkSpaceSize;
  while ( (_DWORD)v24 )
  {
    v25 = (char *)NtfsMapCompressionContext(a7, v8);
    v82 = v25;
    if ( v25 )
      v82 = &v25[*(unsigned int *)(a7 + 64)];
    v26 = v98;
    v27 = v97;
    v28 = v71;
LABEL_25:
    while ( v28 && v87 < v100 && v87 + v91 == v27 )
    {
      v87 += v26;
      while ( 1 )
      {
        v27 += v26;
        v97 = v27;
        if ( v27 >= v102 )
          break;
        if ( (unsigned __int8)NtfsLookupAllocation(a1, a3, v27, &v90, &v98) )
        {
          v56 = v90;
        }
        else
        {
          v56 = -1LL;
          v90 = -1LL;
        }
        v27 = v97;
        v26 = v98;
        if ( v98 >= 0x7FFFFFFFFFFFFFFFLL - v97 )
        {
          v28 = 0;
          v71 = 0;
          goto LABEL_25;
        }
        v28 = 1;
        v71 = 1;
        if ( v56 != -1 )
          goto LABEL_25;
      }
      v28 = 1;
      v71 = 1;
    }
    if ( v87 >= v100 )
    {
      v29 = v84;
      v87 -= v100;
    }
    else
    {
      v29 = (_DWORD)v87 << *(_DWORD *)v101;
      v87 = 0LL;
    }
    NumberOfBytes_4 = v29;
    v91 += v100;
    v108 = v91;
    v30 = a5;
    if ( v84 - FragmentOffset <= a5 )
      v30 = v84 - FragmentOffset;
    UncompressedBufferSize = v30;
    v89 = v30;
    v68 = 0;
    if ( !v29 )
    {
      NtfsFillMdl(a1, (__int64)v83, v30, *(_DWORD *)(a7 + 64) + v72, 0);
LABEL_40:
      v33 = UncompressedBufferSize;
      goto LABEL_146;
    }
    if ( v29 == v84 )
    {
      NtfsCopyIntoMdl(
        a1,
        (__int64)v83,
        v30,
        *(_DWORD *)(a7 + 64) + v72,
        (char *)(*(_QWORD *)(a7 + 32) + FragmentOffset + v79));
      goto LABEL_40;
    }
    if ( v82 )
    {
      if ( v30 >= v84 )
      {
        if ( (unsigned int)MmMdlPageContentsState(v83, 2LL) == 1 )
        {
          v31 = (UCHAR *)&v82[v72];
          v32 = UncompressedBufferSize;
        }
        else
        {
          v32 = UncompressedBufferSize;
          PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedBufferSize, 0x4446744Eu);
          v81 = PoolWithTag;
          if ( !PoolWithTag )
          {
            PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                     (POOL_TYPE)(PoolType | 0x10),
                                     UncompressedBufferSize,
                                     0x4446744Eu);
            v81 = PoolWithTag;
          }
          v31 = PoolWithTag;
        }
        for ( Srca = v31; ; v31 = Srca )
        {
          v11 = RtlDecompressBufferEx2(
                  (unsigned __int8)*v93 + 1,
                  v31,
                  v32,
                  (PUCHAR)(*(_QWORD *)(a7 + 32) + v79),
                  NumberOfBytes_4,
                  0x1000u,
                  FinalUncompressedSize,
                  0LL);
          if ( PoolWithTag && (v11 >= 0 || v68) )
          {
            v54 = UncompressedBufferSize;
            if ( v11 >= 0 )
              v54 = FinalUncompressedSize[0];
            memmove(&v82[v72], Srca, v54);
          }
          if ( v11 >= 0 )
            break;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v11 < 0xFFFFFFED
            && v11 != -1073741802
            && v11 != -1073741807
            && (unsigned int)(v11 + 2147483643) > 1
            && v11 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v11, 0xC20A6u);
          }
          v11 = 0;
          if ( v68 )
            goto LABEL_40;
          v32 = UncompressedBufferSize;
          memset(Srca, 219, UncompressedBufferSize);
          v68 = 1;
        }
        memset(&v82[v72 + FinalUncompressedSize[0]], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
        goto LABEL_40;
      }
      if ( !*(_QWORD *)(a7 + 96) )
      {
        CompressBufferWorkSpaceSize[0] = 0;
        CompressFragmentWorkSpaceSize = 0;
        CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                     (unsigned __int8)*v93 + 1,
                                     CompressBufferWorkSpaceSize,
                                     &CompressFragmentWorkSpaceSize);
        v37 = CompressionWorkSpaceSize;
        if ( CompressionWorkSpaceSize < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
            && CompressionWorkSpaceSize != -1073741802
            && CompressionWorkSpaceSize != -1073741807
            && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
            && CompressionWorkSpaceSize != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0xC1FAEu);
          }
          NtfsRaiseStatusInternal(a1, v37, 0LL, 0LL, 794542LL);
        }
        if ( CompressFragmentWorkSpaceSize )
        {
          v38 = ExAllocatePoolWithTag(PoolType, CompressFragmentWorkSpaceSize, 0x4446744Eu);
          *(_QWORD *)(a7 + 96) = v38;
          if ( !v38 )
          {
            KeAcquireGuardedMutex(&stru_140099B40);
            v69 = 1;
            *(_QWORD *)(a7 + 96) = qword_140099BA8;
          }
        }
      }
      if ( (unsigned int)MmMdlPageContentsState(v83, 2LL) == 1 )
      {
        v35 = (UCHAR *)&v82[v72];
        v34 = UncompressedBufferSize;
      }
      else
      {
        v34 = UncompressedBufferSize;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, UncompressedBufferSize, 0x4446744Eu);
        v81 = PoolWithTag;
        if ( !PoolWithTag )
        {
          PoolWithTag = (UCHAR *)ExAllocatePoolWithTag(
                                   (POOL_TYPE)(PoolType | 0x10),
                                   UncompressedBufferSize,
                                   0x4446744Eu);
          v81 = PoolWithTag;
        }
        v35 = PoolWithTag;
      }
      for ( Srcb = v35; ; v35 = Srcb )
      {
        v11 = RtlDecompressFragmentEx(
                (unsigned __int8)*v93 + 1,
                v35,
                v34,
                (PUCHAR)(*(_QWORD *)(a7 + 32) + v79),
                NumberOfBytes_4,
                FragmentOffset,
                0x1000u,
                FinalUncompressedSize,
                *(PVOID *)(a7 + 96));
        if ( PoolWithTag && (v11 >= 0 || v68) )
        {
          v53 = UncompressedBufferSize;
          if ( v11 >= 0 )
            v53 = FinalUncompressedSize[0];
          memmove(&v82[v72], Srcb, v53);
        }
        if ( v11 >= 0 )
          break;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 != -1073741807
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v11, 0xC201Bu);
        }
        v11 = 0;
        if ( v68 )
          goto LABEL_40;
        v34 = UncompressedBufferSize;
        memset(Srcb, 223, UncompressedBufferSize);
        v68 = 1;
      }
      memset(&v82[v72 + FinalUncompressedSize[0]], 0, UncompressedBufferSize - FinalUncompressedSize[0]);
      v33 = UncompressedBufferSize;
    }
    else
    {
      memset(v113, 0, sizeof(v113));
      NumberOfBytes = UncompressedBufferSize;
      v88 = 0;
      *(_QWORD *)FinalUncompressedSize = 0LL;
      *(_QWORD *)v113 = 0LL;
      *(_DWORD *)&v113[8] = 64;
      *(_QWORD *)&v113[32] = 0LL;
      *(_QWORD *)&v113[40] = 0x2000LL;
      if ( !*(_QWORD *)(a7 + 96) )
      {
        v95 = 0;
        v92 = 0;
        v11 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*v93 + 1, &v95, &v92);
        if ( v11 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v11 < 0xFFFFFFED
            && v11 != -1073741802
            && v11 != -1073741807
            && (unsigned int)(v11 + 2147483643) > 1
            && v11 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v11, 0xC1EFDu);
          }
          NtfsRaiseStatusInternal(a1, (unsigned int)v11, 0LL, 0LL, 794365LL);
        }
        if ( v92 )
        {
          v39 = ExAllocatePoolWithTag(PoolType, v92, 0x4446744Eu);
          *(_QWORD *)(a7 + 96) = v39;
          if ( !v39 )
          {
            KeAcquireGuardedMutex(&stru_140099B40);
            v69 = 1;
            *(_QWORD *)(a7 + 96) = qword_140099BA8;
          }
        }
      }
      if ( (unsigned int)MmMdlPageContentsState(v83, 2LL) != 1 )
      {
        v40 = 4096;
        if ( UncompressedBufferSize < 0x1000 )
          v40 = UncompressedBufferSize;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v40, 0x4446744Eu);
        v81 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v41 = 4096;
          if ( UncompressedBufferSize < 0x1000 )
            v41 = UncompressedBufferSize;
          PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v41, 0x4446744Eu);
          v81 = PoolWithTag;
        }
      }
      Srcc = (_DWORD *)(v105 + 64);
      v42 = FinalUncompressedSize[0];
      for ( i = UncompressedBufferSize; i; NumberOfBytes = i )
      {
        v44 = 4096;
        if ( i < 0x1000 )
          v44 = i;
        LODWORD(v82) = v72 - i;
        v107 = v94 + 5384;
        Srcc = (_DWORD *)(a7 + 64);
        v45 = NtfsReservedMapBuffer(
                v94 + 5384,
                v83,
                (struct _MDL *)v113,
                *(_DWORD *)(a7 + 64) + v72 - i + UncompressedBufferSize,
                v44);
        v106 = v45;
        v46 = 4096;
        if ( NumberOfBytes < 0x1000 )
          v46 = NumberOfBytes;
        v47 = PoolWithTag;
        if ( !PoolWithTag )
          v47 = (UCHAR *)v45;
        v48 = RtlDecompressFragmentEx(
                (unsigned __int8)*v93 + 1,
                v47,
                v46,
                (PUCHAR)(*(_QWORD *)(a7 + 32) + v79),
                NumberOfBytes_4,
                FragmentOffset + UncompressedBufferSize - NumberOfBytes,
                0x1000u,
                &v88,
                *(PVOID *)(a7 + 96));
        v11 = v48;
        if ( PoolWithTag && v48 >= 0 )
          memmove(v106, PoolWithTag, v88);
        NtfsReservedUnmapBuffer(v107, (__int64)v113);
        if ( v11 >= 0 )
        {
          v50 = v88;
          v51 = NumberOfBytes;
        }
        else
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v11 < 0xFFFFFFED
            && v11 != -1073741802
            && v11 != -1073741807
            && (unsigned int)(v11 + 2147483643) > 1
            && v11 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v11, 0xC1F5Fu);
          }
          v11 = 0;
          v49 = 4096;
          if ( NumberOfBytes < 0x1000 )
            v49 = NumberOfBytes;
          NtfsFillMdl(a1, (__int64)v83, v49, (_DWORD)v82 + UncompressedBufferSize + *Srcc, 0xDFu);
          v50 = 4096LL;
          v51 = NumberOfBytes;
          if ( NumberOfBytes < 0x1000 )
            v50 = NumberOfBytes;
        }
        v42 = v50 + FinalUncompressedSize[0];
        *(_QWORD *)FinalUncompressedSize += v50;
        v52 = v51;
        if ( v51 > 0x1000 )
          v52 = 4096;
        i = v51 - v52;
      }
      v33 = UncompressedBufferSize;
      if ( UncompressedBufferSize != v42 )
      {
        NtfsFillMdl(a1, (__int64)v83, UncompressedBufferSize - v42, v72 + v42 + *Srcc, 0);
        goto LABEL_40;
      }
    }
LABEL_146:
    v55 = NumberOfBytes_4;
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = 0LL;
      v81 = 0LL;
      v55 = NumberOfBytes_4;
      v33 = UncompressedBufferSize;
    }
    if ( v69 )
    {
      KeReleaseGuardedMutex(&stru_140099B40);
      v69 = 0;
      *(_QWORD *)(a7 + 96) = 0LL;
      v55 = NumberOfBytes_4;
      v33 = UncompressedBufferSize;
    }
    FragmentOffset = 0;
    v72 += v33;
    v79 += v55;
    v24 = a5 - v33;
    a5 -= v33;
  }
  LOBYTE(v24) = 1;
  KeFlushIoBuffers(*(_QWORD *)v99, v24, 0LL);
LABEL_152:
  LOBYTE(a2) = 1;
  KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
  return (unsigned int)v11;
}
