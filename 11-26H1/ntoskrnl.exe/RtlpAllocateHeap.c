/*
 * XREFs of RtlpAllocateHeap
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     DbgPrint
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     memset_0
 *     RtlCompareMemoryUlong
 *     RtlGetNtGlobalFlags
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateSplitBlock
 *     RtlpExtendHeap
 *     RtlpFindEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpLogHeapFailure
 */

_DWORD *__fastcall RtlpAllocateHeap(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5,
        _DWORD *a6)
{
  unsigned __int64 v6; // r14
  _DWORD *v8; // r12
  char v9; // r15
  unsigned __int64 v10; // r13
  __int64 v12; // rax
  unsigned __int64 v13; // r13
  char v14; // r15
  __int64 *Entry; // rax
  __int64 *v16; // r15
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  ULONG_PTR v19; // rdi
  __int64 *v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdi
  unsigned __int64 v26; // rax
  __int64 *v27; // r8
  __int64 v28; // r15
  __int64 *v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 *v33; // rcx
  unsigned __int64 v34; // rdi
  char v35; // r9
  __int64 v36; // rax
  SIZE_T v37; // rdi
  SIZE_T v38; // rax
  __int64 v39; // rdi
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // r14
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdi
  char v45; // bl
  unsigned __int64 v46; // rcx
  void *v47; // r8
  unsigned __int64 v48; // rdx
  _OWORD *v49; // rax
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rcx
  signed __int64 v52; // r8
  unsigned __int64 v53; // rtt
  char *v54; // rdi
  unsigned __int64 v55; // rcx
  ULONG_PTR v56; // rdx
  unsigned __int64 v57; // r8
  __int64 *v58; // rax
  char v59; // [rsp+40h] [rbp-118h]
  char v60; // [rsp+41h] [rbp-117h]
  char v61; // [rsp+42h] [rbp-116h]
  int v62; // [rsp+48h] [rbp-110h]
  ULONG_PTR v63; // [rsp+60h] [rbp-F8h] BYREF
  __int64 *v64; // [rsp+68h] [rbp-F0h]
  int v65; // [rsp+70h] [rbp-E8h]
  __int64 *v66; // [rsp+78h] [rbp-E0h]
  unsigned __int64 v67; // [rsp+80h] [rbp-D8h]
  __int64 v68; // [rsp+88h] [rbp-D0h]
  unsigned __int64 v69; // [rsp+90h] [rbp-C8h]
  int v70; // [rsp+98h] [rbp-C0h]
  __int64 v71; // [rsp+A0h] [rbp-B8h]
  __int64 v73; // [rsp+B0h] [rbp-A8h]
  unsigned __int64 v74; // [rsp+B8h] [rbp-A0h]
  __int64 v75; // [rsp+C0h] [rbp-98h]
  __int64 v76; // [rsp+C8h] [rbp-90h]
  unsigned __int64 v77; // [rsp+D0h] [rbp-88h]
  _OWORD *v78; // [rsp+D8h] [rbp-80h]
  _OWORD *v79; // [rsp+E0h] [rbp-78h]
  ULONG_PTR v80; // [rsp+E8h] [rbp-70h]
  char *v81; // [rsp+F0h] [rbp-68h]
  __int64 v82; // [rsp+F8h] [rbp-60h]
  __int64 *v83; // [rsp+100h] [rbp-58h]
  __int64 v84; // [rsp+108h] [rbp-50h]
  __int64 v85; // [rsp+110h] [rbp-48h]
  __int64 v86; // [rsp+118h] [rbp-40h]
  char v87; // [rsp+168h] [rbp+10h]
  unsigned __int64 v89; // [rsp+178h] [rbp+20h] BYREF

  v87 = a2;
  v6 = a4;
  a5 = 0;
  v8 = 0LL;
  v63 = 0LL;
  if ( (a2 & 0x3C010F60) != 0 || a3 >= 0x80000000 )
  {
    *a6 = 4;
    if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    {
      return 0LL;
    }
    v62 = 0;
    v12 = a3;
    if ( !a3 )
    {
      v12 = 1LL;
    }
    v6 = *(_QWORD *)(a1 + 264) & (v12 + *(_QWORD *)(a1 + 256));
    if ( v6 < 0x20 )
    {
      v6 = 32LL;
    }
    if ( (a2 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) )
    {
      v13 = v6 + 16;
      v6 += 16LL;
      v14 = 3;
    }
    else
    {
      v13 = v6;
      v14 = 1;
    }
    v10 = v13 >> 4;
    v61 = 1;
    v9 = (a2 >> 4) & 0xE1 | v14;
    v60 = v9;
  }
  else
  {
    v62 = 1;
    v9 = 1;
    v60 = 1;
    v10 = a4 >> 4;
    if ( a4 >> 4 < 2 )
    {
      v6 = a4 + 16;
      v10 = 2LL;
    }
    *a6 = 3;
    v61 = 0;
  }
  if ( (a2 & 0x800000) != 0 && (RtlGetNtGlobalFlags() & 0x800) == 0 )
  {
    v9 |= 8u;
    v60 = v9;
  }
  if ( (v87 & 1) == 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 352), 1u);
    v65 = 0;
    a5 = 1;
  }
  if ( v10 > *(unsigned int *)(a1 + 148) )
  {
    if ( (*(_DWORD *)(a1 + 112) & 2) != 0 )
    {
      v89 = v6 + 56;
      if ( (unsigned int)RtlpHpHeapCheckCommitLimit(
                           (v6 + 4151) & 0xFFFFFFFFFFFFF000uLL,
                           *(_QWORD *)(a1 + 576) - *(_QWORD *)(a1 + 672),
                           a1,
                           (unsigned __int64 *)(a1 + 376)) )
      {
        v50 = qword_140E27900;
        v84 = qword_140E27900;
        v85 = qword_140E27900;
        do
        {
          v51 = v50 ^ (v50 >> 12);
          v52 = v51 ^ (v51 << 25) ^ ((v51 ^ (v51 << 25)) >> 27);
          v53 = v50;
          v50 = _InterlockedCompareExchange64(&qword_140E27900, v52, v50);
        }
        while ( v53 != v50 );
        v86 = 0x2545F4914F6CDD1DLL * v52;
        v70 = 1332534557 * v52;
        v80 = (unsigned __int64)((1332534557 * (_DWORD)v52) & 0xF) << 12;
        v54 = RtlpHpAllocVirtBlockCommitFirst((void *)v51, &v89, v80, &v63);
        v81 = v54;
        if ( v54 )
        {
          v55 = v89;
          *((_WORD *)v54 + 28) = v89 - a3;
          v54[58] = v9 | 2;
          *((_QWORD *)v54 + 4) = v55;
          v56 = v63;
          *((_QWORD *)v54 + 5) = v63;
          v54[63] = 4;
          *(_QWORD *)(a1 + 600) += v55;
          *(_QWORD *)(a1 + 592) += v56;
          if ( *(_DWORD *)(a1 + 124) )
          {
            v54[59] = v54[56] ^ v54[57] ^ v54[58];
            *((_DWORD *)v54 + 14) ^= *(_DWORD *)(a1 + 136);
          }
          v57 = a1 + 272;
          v58 = *(__int64 **)(a1 + 280);
          if ( *v58 == a1 + 272 )
          {
            *(_QWORD *)v54 = v57;
            *((_QWORD *)v54 + 1) = v58;
            *v58 = (__int64)v54;
            *(_QWORD *)(a1 + 280) = v54;
          }
          else
          {
            RtlpLogHeapFailure(13, 0LL, v57, 0LL, *v58, 0LL);
          }
          v8 = v54 + 64;
        }
        else
        {
          v8 = 0LL;
          ++*(_DWORD *)(a1 + 640);
        }
        goto LABEL_118;
      }
    }
    goto LABEL_117;
  }
  v82 = a1 + 336;
  Entry = RtlpFindEntry(a1, v10);
  v16 = Entry;
  v83 = Entry;
  if ( (__int64 *)(a1 + 336) == Entry )
  {
LABEL_41:
    v26 = RtlpExtendHeap((const __m128i *)a1, v6);
    v17 = v26;
    v66 = (__int64 *)v26;
    if ( v26 )
    {
      v27 = (__int64 *)(v26 + 16);
      v28 = *(_QWORD *)(v26 + 16);
      v29 = *(__int64 **)(v26 + 24);
      v66 = v29;
      v30 = *(_QWORD *)(v28 + 8);
      v31 = *v29;
      if ( *v29 != v30 || (__int64 *)v31 != v27 )
      {
        RtlpLogHeapFailure(13, a1, (unsigned __int64)v27, v30, v31, 0LL);
        goto LABEL_118;
      }
      *(_QWORD *)(a1 + 192) -= *(unsigned __int16 *)(v17 + 8);
      v32 = *(_QWORD *)(a1 + 312);
      if ( v32 )
      {
        v64 = 0LL;
        v33 = (__int64 *)*(unsigned __int16 *)(v17 + 8);
        while ( 1 )
        {
          v34 = *(unsigned int *)(v32 + 8);
          if ( (unsigned __int64)v33 < v34 )
          {
            break;
          }
          if ( !*(_QWORD *)v32 )
          {
            v33 = (__int64 *)(unsigned int)(v34 - 1);
            break;
          }
          v32 = *(_QWORD *)v32;
        }
        v73 = v32;
        v64 = v33;
        RtlpHeapRemoveListEntry(a1, v32, (__int64)v27, v27, (unsigned int)v33, *(unsigned __int16 *)(v17 + 8));
        v29 = v66;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
LABEL_51:
      v35 = *(_BYTE *)(v17 + 10);
      v59 = v35;
      if ( !v62 && (v35 & 4) != 0 )
      {
        v68 = 0LL;
        v36 = 16LL * *(unsigned __int16 *)(v17 + 8);
        v37 = v36 - 32;
        v68 = v36 - 32;
        if ( (v35 & 2) != 0 && v37 > 4 )
        {
          v37 = v36 - 36;
          v68 = v36 - 36;
        }
        v38 = RtlCompareMemoryUlong((PVOID)(v17 + 32), v37, 0xFEEEFEEE);
        if ( v38 != v37 )
        {
          DbgPrint(
            "HEAP: Free Heap block %p modified at %p after it was freed\n",
            (const void *)v17,
            (const void *)(v17 + v38 + 32));
          if ( (_BYTE)KdDebuggerEnabled )
          {
            __debugbreak();
          }
        }
        v35 = v59;
      }
      v74 = v17;
      if ( (*(_BYTE *)(v17 + 10) & 1) != 0 )
      {
        RtlpLogHeapFailure(3, a1, v17, 0LL, 0LL, 0LL);
        goto LABEL_118;
      }
      *(_BYTE *)(v17 + 10) = v60;
      v39 = *(unsigned __int16 *)(v17 + 8) - v10;
      v75 = v39;
      *(_WORD *)(v17 + 8) = v10;
      v40 = v6 - a3;
      if ( v40 >= 0x3F )
      {
        *(_BYTE *)(v17 + 16 * v10) = v40;
        *(_DWORD *)(v17 + 16 * v10 + 1) = v40 >> 8;
        *(_WORD *)(v17 + 16 * v10 + 5) = HIDWORD(v40) >> 8;
        *(_BYTE *)(v17 + 16 * v10 + 7) = HIBYTE(v40);
        *(_BYTE *)(v17 + 15) = 63;
      }
      else
      {
        *(_BYTE *)(v17 + 15) = v40;
      }
      *(_BYTE *)(v17 + 11) = 0;
      if ( v39 )
      {
        if ( v39 == 1 )
        {
          ++*(_WORD *)(v17 + 8);
          v41 = v40 + 16;
          if ( v41 >= 0x3F )
          {
            *(_BYTE *)(v17 + 16 * v10 + 16) = v41;
            *(_DWORD *)(v17 + 16 * v10 + 17) = v41 >> 8;
            *(_WORD *)(v17 + 16 * v10 + 21) = HIDWORD(v41) >> 8;
            *(_BYTE *)(v17 + 16 * v10 + 23) = HIBYTE(v41);
            *(_BYTE *)(v17 + 15) = 63;
          }
          else
          {
            *(_BYTE *)(v17 + 15) = v41;
          }
        }
        else
        {
          v42 = *(unsigned __int8 *)(v17 + 14);
          if ( (_BYTE)v42 )
          {
            v43 = (v17 & 0xFFFFFFFFFFFF0000uLL) - ((v42 << 16) - 0x10000);
          }
          else
          {
            v43 = a1;
          }
          v76 = v43;
          if ( !RtlpCreateSplitBlock(a1, v43, v17 + 16 * v10, v35, v61, v10, v39) )
          {
            goto LABEL_118;
          }
        }
      }
      v8 = (_DWORD *)(v17 + 16);
      v44 = 16LL * *(unsigned __int16 *)(v17 + 8);
      v63 = v44;
      if ( (*(_BYTE *)(v17 + 15) & 0x3F) == 0x3F )
      {
        v44 -= 8LL;
        v63 = v44;
      }
      if ( v62 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
          *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
        }
        v45 = a5;
        if ( a5 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 352));
          a5 = 0;
          v45 = 0;
        }
        if ( (v87 & 8) != 0 )
        {
          memset_0(v8, 0, v44 - 8);
        }
        goto LABEL_119;
      }
      if ( (v87 & 8) != 0 )
      {
        memset_0((void *)(v17 + 16), 0, v44 - 8);
LABEL_93:
        v46 = a3;
        goto LABEL_94;
      }
      if ( (*(_DWORD *)(a1 + 112) & 0x40) == 0 )
      {
        goto LABEL_93;
      }
      v46 = a3;
      v47 = (void *)(v17 + 16);
      v77 = v17 + 16;
      v48 = (a3 & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
      v69 = v48;
      if ( (a3 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        if ( ((unsigned __int8)v8 & 4) == 0 )
        {
          goto LABEL_91;
        }
        *v8 = -1163005939;
        v69 = --v48;
        if ( v48 )
        {
          v47 = (void *)(v17 + 20);
          v77 = v17 + 20;
LABEL_91:
          memset64(v47, 0xBAADF00DBAADF00DuLL, v48 >> 1);
          if ( (v48 & 1) != 0 )
          {
            *((_DWORD *)v47 + v48 - 1) = -1163005939;
          }
          goto LABEL_93;
        }
      }
LABEL_94:
      if ( (*(_DWORD *)(a1 + 112) & 0x20) != 0 )
      {
        *(__m128i *)((char *)v8 + v46) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
        *(_BYTE *)(v17 + 10) |= 4u;
      }
      *(_BYTE *)(v17 + 11) = 0;
      if ( (*(_BYTE *)(v17 + 10) & 2) != 0 )
      {
        if ( *(_BYTE *)(v17 + 15) == 4 )
        {
          v49 = (_OWORD *)(v17 - 32);
        }
        else
        {
          v49 = (_OWORD *)(v17 + 16LL * *(unsigned __int16 *)(v17 + 8) - 16);
        }
        v78 = v49;
        v79 = v49;
        *v49 = 0LL;
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v17 + 11) = *(_BYTE *)(v17 + 8) ^ *(_BYTE *)(v17 + 9) ^ *(_BYTE *)(v17 + 10);
        *(_DWORD *)(v17 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      goto LABEL_118;
    }
LABEL_117:
    v8 = 0LL;
    goto LABEL_118;
  }
  v17 = (unsigned __int64)(Entry - 2);
  v66 = Entry - 2;
  if ( *(_DWORD *)(a1 + 124) )
  {
    *((_DWORD *)Entry - 2) ^= *(_DWORD *)(a1 + 136);
    if ( *((_BYTE *)Entry - 5) != (*((_BYTE *)Entry - 8) ^ (unsigned __int8)(*((_BYTE *)Entry - 7) ^ *((_BYTE *)Entry - 6))) )
    {
      RtlpAnalyzeHeapFailure(a1, v17);
    }
  }
  v18 = *((unsigned __int16 *)v16 - 4);
  if ( v18 < v10 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_BYTE *)v16 - 5) = *((_BYTE *)v16 - 8) ^ *((_BYTE *)v16 - 7) ^ *((_BYTE *)v16 - 6);
      *((_DWORD *)v16 - 2) ^= *(_DWORD *)(a1 + 136);
    }
    goto LABEL_41;
  }
  v19 = *v16;
  v63 = v19;
  v20 = (__int64 *)v16[1];
  v64 = v20;
  v21 = *(_QWORD *)(v19 + 8);
  v22 = *v20;
  if ( *v20 == v21 && (__int64 *)v22 == v16 )
  {
    *(_QWORD *)(a1 + 192) -= v18;
    v23 = *(_QWORD *)(a1 + 312);
    if ( v23 )
    {
      v67 = 0LL;
      v24 = *((unsigned __int16 *)v16 - 4);
      while ( 1 )
      {
        v25 = *(unsigned int *)(v23 + 8);
        if ( v24 < v25 )
        {
          break;
        }
        if ( !*(_QWORD *)v23 )
        {
          v24 = (unsigned int)(v25 - 1);
          break;
        }
        v23 = *(_QWORD *)v23;
      }
      v71 = v23;
      v67 = v24;
      RtlpHeapRemoveListEntry(a1, v23, (__int64)v20, v16, v24, *(unsigned __int16 *)(v17 + 8));
      v19 = v63;
      v20 = v64;
    }
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    goto LABEL_51;
  }
  RtlpLogHeapFailure(13, a1, (unsigned __int64)v16, v21, v22, 0LL);
LABEL_118:
  v45 = a5;
LABEL_119:
  if ( v45 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 352));
  }
  return v8;
}
