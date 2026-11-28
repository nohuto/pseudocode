/*
 * XREFs of NtfsFinishBuffers @ 0x1C00122B4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0013078 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C0014A54 (NtfsMapCompressionContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C00215A8 (NtfsFillMdl.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyIntoMdl @ 0x1C0034EB0 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C00350E0 (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C00370A8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003711C (NtfsReservedUnmapBuffer.c)
 *     NtfsCommitDelayedAllocation @ 0x1C008FE28 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedFragmentSize,
        int a6,
        __int64 a7)
{
  NTSTATUS v10; // edi
  __int64 v11; // r10
  __int64 v12; // r9
  _QWORD *v13; // r12
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  ULONG v23; // r8d
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // r15
  LONGLONG v27; // r15
  char v28; // al
  LONGLONG v29; // rdx
  LONGLONG v30; // rcx
  __int64 v31; // rdx
  ULONG v32; // r8d
  __int64 v33; // r9
  __int64 v34; // r12
  __int64 v35; // rcx
  LONGLONG v36; // r8
  char i; // al
  LONGLONG v38; // rcx
  unsigned int v39; // r10d
  char v40; // al
  LONGLONG v41; // rcx
  bool v42; // zf
  ULONG v43; // r8d
  ULONG v44; // r12d
  PVOID PoolWithTag; // rax
  void *v46; // rdx
  NTSTATUS v47; // eax
  char v48; // al
  UCHAR *v49; // rax
  NTSTATUS v50; // eax
  char v51; // al
  UCHAR *v52; // rax
  ULONG v53; // eax
  ULONG v54; // eax
  __int64 v55; // r9
  __int64 v56; // r8
  NTSTATUS v57; // eax
  PVOID v58; // rax
  SIZE_T v59; // rdx
  SIZE_T v60; // rdx
  unsigned int j; // ecx
  int v62; // eax
  void *v63; // rdx
  ULONG v64; // r8d
  UCHAR *v65; // r10
  __int64 v66; // r8
  __int64 v67; // rax
  unsigned int v68; // ecx
  int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // r9
  __int64 v73; // r8
  int CompressedBufferSize; // [rsp+20h] [rbp-1D8h]
  char v75; // [rsp+50h] [rbp-1A8h]
  char v76; // [rsp+50h] [rbp-1A8h]
  char v77; // [rsp+51h] [rbp-1A7h]
  char v78; // [rsp+52h] [rbp-1A6h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1A4h]
  NTSTATUS v80; // [rsp+54h] [rbp-1A4h]
  unsigned int v81; // [rsp+58h] [rbp-1A0h]
  UCHAR *P; // [rsp+60h] [rbp-198h]
  ULONG v83; // [rsp+68h] [rbp-190h]
  unsigned int v84; // [rsp+6Ch] [rbp-18Ch]
  ULONG v85; // [rsp+70h] [rbp-188h]
  ULONG FinalUncompressedSize[2]; // [rsp+78h] [rbp-180h] BYREF
  void *Src; // [rsp+80h] [rbp-178h]
  __int64 v88; // [rsp+88h] [rbp-170h]
  __int64 v89; // [rsp+90h] [rbp-168h]
  ULONG FragmentOffset; // [rsp+98h] [rbp-160h]
  ULONG v91; // [rsp+9Ch] [rbp-15Ch]
  LONGLONG v92; // [rsp+A0h] [rbp-158h] BYREF
  unsigned int v93; // [rsp+A8h] [rbp-150h]
  LONGLONG v94; // [rsp+B0h] [rbp-148h]
  LONGLONG v95; // [rsp+B8h] [rbp-140h]
  __int64 v96; // [rsp+C0h] [rbp-138h]
  ULONG v97; // [rsp+D0h] [rbp-128h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+D4h] [rbp-124h] BYREF
  ULONG v99; // [rsp+D8h] [rbp-120h] BYREF
  __int64 v100; // [rsp+E0h] [rbp-118h]
  LONGLONG v101; // [rsp+E8h] [rbp-110h] BYREF
  ULONG v102; // [rsp+F0h] [rbp-108h]
  LONGLONG v103; // [rsp+F8h] [rbp-100h] BYREF
  ULONG v104; // [rsp+100h] [rbp-F8h]
  __int64 v105; // [rsp+108h] [rbp-F0h]
  __int64 v106; // [rsp+110h] [rbp-E8h]
  __int64 v107; // [rsp+118h] [rbp-E0h]
  ULONG v108; // [rsp+120h] [rbp-D8h] BYREF
  LONGLONG v109; // [rsp+128h] [rbp-D0h]
  __int64 v110; // [rsp+130h] [rbp-C8h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+138h] [rbp-C0h] BYREF
  __int64 v112; // [rsp+140h] [rbp-B8h]
  __int64 v113; // [rsp+148h] [rbp-B0h]
  __int64 v114; // [rsp+150h] [rbp-A8h]
  __int64 v115; // [rsp+170h] [rbp-88h] BYREF
  int v116; // [rsp+178h] [rbp-80h]
  __int64 v117; // [rsp+190h] [rbp-68h]
  __int64 v118; // [rsp+198h] [rbp-60h]

  v100 = a2;
  v110 = a1;
  v112 = a2;
  v114 = a3;
  v106 = a7;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v96 = v11;
  v113 = v11;
  v78 = 0;
  P = 0LL;
  if ( *(_BYTE *)(a1 + 24) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v22 = *(_QWORD *)(a1 + 152);
      if ( v22 )
      {
        if ( *(_QWORD *)(v22 + 80) == a3 )
        {
          v70 = -*(_DWORD *)(a3 + 436);
          v71 = a4 & v70;
          v72 = a4 + UncompressedFragmentSize;
          v73 = v70 & (a4 + UncompressedFragmentSize);
          if ( v72 < *(_QWORD *)(a7 + 24) )
          {
            if ( v73 > v71 )
            {
              v10 = NtfsCommitDelayedAllocation(a1, v71 >> *(_BYTE *)(v11 + 472), (v73 >> *(_BYTE *)(v11 + 472)) - 1);
              if ( v10 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 794380LL);
                NtfsRaiseStatusInternal(a1, v10, 0, 0, 794380LL);
                __debugbreak();
              }
            }
          }
          else
          {
            v10 = NtfsCommitDelayedAllocation(a1, v71 >> *(_BYTE *)(v11 + 472), (v72 >> *(_BYTE *)(v11 + 472)) - 1);
            if ( v10 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 794359LL);
              NtfsRaiseStatusInternal(a1, v10, 0, 0, 794359LL);
              __debugbreak();
            }
          }
        }
      }
    }
    if ( v100 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v75 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v13 = (_QWORD *)(a1 + 112);
        while ( (_QWORD *)*v13 != v13 )
        {
          v17 = *v13 - 72LL;
          v18 = *(_QWORD *)(a3 + 168);
          if ( v17 == v18 )
          {
            v19 = (_QWORD *)(v18 + 72);
            v20 = *v19;
            v21 = (_QWORD *)v19[1];
            if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
              __fastfail(3u);
            *v21 = v20;
            *(_QWORD *)(v20 + 8) = v21;
            v75 = 1;
          }
          else
          {
            NtfsReleaseFcb(a1, v17);
          }
        }
        if ( v75 )
        {
          v14 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 72LL);
          v15 = (_QWORD *)*v13;
          *v14 = *v13;
          v14[1] = v13;
          if ( (_QWORD *)v15[1] != v13 )
            __fastfail(3u);
          v15[1] = v14;
          *v13 = v14;
          LOBYTE(v12) = 1;
          NtfsDeallocateCompressionBuffer(a1, v100, a7, v12);
          NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0070FF0 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    v11 = v96;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_144:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v10;
    }
    v23 = *(_DWORD *)(a3 + 436);
    v91 = v23;
    v104 = v23;
    v24 = *(unsigned int *)(v11 + 464);
    v25 = *(_DWORD *)(v11 + 472);
    v93 = (v23 + (unsigned int)v24) >> v25;
    v84 = 0;
    v81 = 0;
    v26 = *(_QWORD *)(a7 + 48);
    v88 = v26;
    if ( v26 )
    {
      v105 = v26;
    }
    else
    {
      v88 = *(_QWORD *)(v100 + 8);
      v105 = v88;
    }
    FragmentOffset = a4 & (v23 - 1);
    v27 = (a4 + v24 - FragmentOffset) >> v25;
    v94 = v27;
    v28 = NtfsLookupAllocation(a1, a3, v27, &v101, &v92);
    v29 = v101;
    if ( !v28 )
      v29 = -1LL;
    v101 = v29;
    v30 = v92;
    if ( v92 >= 0x7FFFFFFFFFFFFFFFLL - v27 )
    {
      v76 = 0;
    }
    else
    {
      v76 = 1;
      if ( v29 != -1 )
      {
LABEL_28:
        v95 = v30 + v94;
        v103 = 0LL;
        v31 = v91;
        v32 = UncompressedFragmentSize;
        v33 = -v91 & (UncompressedFragmentSize + a4 + (int)(v91 - 1));
        v34 = v96;
        v107 = v33 >> *(_BYTE *)(v96 + 472);
        while ( 1 )
        {
          if ( !v32 )
          {
LABEL_143:
            LOBYTE(v31) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v31, 0LL);
            goto LABEL_144;
          }
          v35 = NtfsMapCompressionContext(a7, v100);
          v89 = v35;
          if ( v35 )
            v89 = *(unsigned int *)(a7 + 64) + v35;
          v36 = v103;
          for ( i = v76; ; i = 0 )
          {
            v38 = v95;
LABEL_34:
            if ( !i )
              break;
            v39 = v93;
            if ( v92 >= v93 || v92 + v94 != v38 )
              goto LABEL_45;
            v92 += v36;
            while ( 1 )
            {
              v38 += v36;
              v95 = v38;
              if ( v38 >= v107 )
              {
                i = 1;
                v76 = 1;
                goto LABEL_34;
              }
              v40 = NtfsLookupAllocation(a1, a3, v38, &v101, &v103);
              v41 = v101;
              if ( !v40 )
                v41 = -1LL;
              v101 = v41;
              v36 = v103;
              if ( v103 >= 0x7FFFFFFFFFFFFFFFLL - v95 )
                break;
              i = 1;
              v76 = 1;
              v42 = v41 == -1;
              v38 = v95;
              if ( !v42 )
                goto LABEL_34;
            }
            v76 = 0;
          }
          v39 = v93;
LABEL_45:
          if ( v92 >= v39 )
          {
            v43 = v91;
            v92 -= v39;
          }
          else
          {
            v43 = (_DWORD)v92 << *(_DWORD *)(v34 + 472);
            v92 = 0LL;
          }
          v83 = v43;
          v94 += v39;
          v109 = v94;
          v44 = v91 - FragmentOffset;
          if ( v91 - FragmentOffset > UncompressedFragmentSize )
            v44 = UncompressedFragmentSize;
          v102 = v44;
          v77 = 0;
          if ( !v43 )
            break;
          if ( v43 == v91 )
          {
            NtfsCopyIntoMdl(a1, v88, v44, *(_DWORD *)(a7 + 64) + v81, *(_QWORD *)(a7 + 32) + v84 + FragmentOffset);
          }
          else
          {
            if ( v89 )
            {
              if ( v44 < v91 )
              {
                if ( !*(_QWORD *)(a7 + 96) )
                {
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                               &CompressBufferWorkSpaceSize,
                                               &CompressFragmentWorkSpaceSize);
                  if ( CompressionWorkSpaceSize < 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 793979LL);
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 793979LL);
                  }
                  else
                  {
                    if ( !CompressFragmentWorkSpaceSize )
                      goto LABEL_57;
                    PoolWithTag = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = PoolWithTag;
                    if ( PoolWithTag )
                      goto LABEL_57;
                  }
                  KeAcquireGuardedMutex(&Mutex);
                  v78 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0071220;
                }
LABEL_57:
                if ( (unsigned int)MmMdlPageContentsState(v88, 2LL) == 1 )
                {
                  v46 = (void *)(v89 + v81);
                  Src = v46;
                }
                else
                {
                  v52 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4446744Eu);
                  P = v52;
                  if ( !v52 )
                  {
                    v52 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x4446744Eu);
                    P = v52;
                  }
                  v46 = v52;
                  Src = v52;
                }
                while ( 2 )
                {
                  v47 = RtlDecompressFragmentEx(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          (PUCHAR)v46,
                          v44,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v84),
                          v83,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  v10 = v47;
                  if ( P )
                  {
                    if ( v47 >= 0 || (v48 = v77) != 0 )
                    {
                      v53 = v44;
                      if ( v10 >= 0 )
                        v53 = FinalUncompressedSize[0];
                      memmove((void *)(v89 + v81), Src, v53);
                      goto LABEL_60;
                    }
                  }
                  else
                  {
LABEL_60:
                    v48 = v77;
                  }
                  if ( v10 >= 0 )
                    goto LABEL_62;
                  v10 = 0;
                  if ( v48 )
                    goto LABEL_137;
                  memset(Src, 223, v44);
                  v77 = 1;
                  v46 = Src;
                  continue;
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v88, 2LL) == 1 )
              {
                v49 = (UCHAR *)(v89 + v81);
              }
              else
              {
                v49 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4446744Eu);
                P = v49;
                if ( !v49 )
                {
                  v49 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x4446744Eu);
                  P = v49;
                }
              }
              Src = v49;
              while ( 2 )
              {
                v50 = RtlDecompressBufferEx2(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        v49,
                        v44,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v84),
                        v83,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                v10 = v50;
                if ( P )
                {
                  if ( v50 >= 0 || (v51 = v77) != 0 )
                  {
                    v54 = v44;
                    if ( v10 >= 0 )
                      v54 = FinalUncompressedSize[0];
                    memmove((void *)(v89 + v81), Src, v54);
                    goto LABEL_67;
                  }
                }
                else
                {
LABEL_67:
                  v51 = v77;
                }
                if ( v10 >= 0 )
                {
LABEL_62:
                  memset((void *)(v89 + v81 + FinalUncompressedSize[0]), 0, v44 - FinalUncompressedSize[0]);
                  goto LABEL_137;
                }
                v10 = 0;
                if ( v51 )
                  goto LABEL_137;
                memset(Src, 219, v44);
                v77 = 1;
                v49 = (UCHAR *)Src;
                continue;
              }
            }
            v85 = v44;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v115 = 0LL;
            v116 = 64;
            v117 = 0LL;
            v118 = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v57 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v108, &v97);
              v10 = v57;
              v80 = v57;
              if ( v57 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v57, 793806LL);
                NtfsRaiseStatusInternal(a1, v80, 0, 0, 793806LL);
              }
              if ( v97 )
              {
                v58 = ExAllocatePoolWithTag(PagedPool, v97, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v58;
                if ( !v58 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v78 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0071220;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v88, 2LL) != 1 )
            {
              v59 = 4096LL;
              if ( v44 < 0x1000 )
                v59 = v44;
              P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v59, 0x4446744Eu);
              if ( !P )
              {
                v60 = 4096LL;
                if ( v44 < 0x1000 )
                  v60 = v44;
                P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v60, 0x4446744Eu);
              }
            }
            v31 = *(_QWORD *)FinalUncompressedSize;
            for ( j = v44; j; v85 = j )
            {
              v62 = 4096;
              if ( j < 0x1000 )
                v62 = j;
              v63 = (void *)NtfsReservedMapBuffer(v96 + 5432, v88, &v115, v81 + v44 + *(_DWORD *)(a7 + 64) - j, v62);
              Src = v63;
              v64 = 4096;
              if ( v85 < 0x1000 )
                v64 = v85;
              v65 = P;
              if ( !P )
                v65 = (UCHAR *)v63;
              v10 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v65,
                      v64,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v84),
                      v83,
                      FragmentOffset + v44 - v85,
                      0x1000u,
                      &v99,
                      *(PVOID *)(a7 + 96));
              if ( P && v10 >= 0 )
                memmove(Src, P, v99);
              NtfsReservedUnmapBuffer(v96 + 5432, &v115);
              v89 = 0LL;
              if ( v10 >= 0 )
              {
                v67 = v99;
                v68 = v85;
              }
              else
              {
                v10 = 0;
                v66 = 4096LL;
                if ( v85 < 0x1000 )
                  v66 = v85;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(a1, v88, v66, v81 + v44 + *(_DWORD *)(a7 + 64) - v85, CompressedBufferSize);
                v67 = 4096LL;
                v68 = v85;
                if ( v85 < 0x1000 )
                  v67 = v85;
              }
              v31 = v67 + *(_QWORD *)FinalUncompressedSize;
              *(_QWORD *)FinalUncompressedSize += v67;
              v69 = v68;
              if ( v68 > 0x1000 )
                v69 = 4096;
              j = v68 - v69;
            }
            if ( v10 >= 0 )
            {
              v56 = v44 - (unsigned int)v31;
              if ( v44 != (_DWORD)v31 )
              {
                v55 = v81 + (_DWORD)v31 + *(_DWORD *)(a7 + 64);
                goto LABEL_84;
              }
            }
          }
LABEL_137:
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( v78 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v78 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_143;
          FragmentOffset = 0;
          v81 += v44;
          v84 += v83;
          v32 = UncompressedFragmentSize - v44;
          UncompressedFragmentSize -= v44;
          v34 = v96;
        }
        v55 = *(_DWORD *)(a7 + 64) + v81;
        v56 = v44;
LABEL_84:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v88, v56, v55, CompressedBufferSize);
        goto LABEL_137;
      }
    }
    v30 = 0LL;
    v92 = 0LL;
    goto LABEL_28;
  }
  return 0LL;
}
