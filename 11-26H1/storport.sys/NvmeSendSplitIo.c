/*
 * XREFs of NvmeSendSplitIo
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeSplitIoParallel
 * Callees:
 *     _guard_dispatch_icall
 *     AllocateNewNVMePrpListBufferEntry
 *     FreeNVMePrpListBufferEntry
 *     GetNVMePrpListBufferEntry
 *     memset_0
 *     NvmeNamespaceQueueIo
 *     NvmeRingSQDoorbellForBatchingSplitIo
 *     NvmeStartIoPolling
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeSendSplitIo(
        __int64 a1,
        ULONG a2,
        __int64 a3,
        unsigned __int16 *a4,
        bool *a5,
        __int64 *a6,
        int *a7,
        __int16 *a8,
        char a9)
{
  __int64 v9; // rbp
  unsigned int v11; // r9d
  char v13; // di
  unsigned __int16 *NVMePrpListBufferEntry; // r13
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edx
  __int64 v19; // r15
  __int64 v20; // rax
  bool v21; // zf
  unsigned __int64 v22; // r15
  unsigned int v23; // edi
  PSLIST_ENTRY v24; // r8
  int v25; // ebp
  unsigned int v26; // edx
  unsigned __int16 Next_high; // si
  char v28; // r12
  __int64 v29; // r9
  __int64 v30; // rdx
  __int16 v31; // cx
  unsigned __int64 v32; // rsi
  __int64 v33; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v35; // rax
  __int64 v36; // r10
  __int64 v37; // rdi
  __int64 v38; // rax
  int v39; // r10d
  __int64 v40; // rcx
  int v41; // r11d
  __int64 v42; // rdx
  unsigned int v43; // r8d
  unsigned int v44; // eax
  __int64 v45; // r11
  __int64 v46; // r12
  __m128i *v47; // r8
  unsigned int v48; // r9d
  __int64 v49; // r10
  __int64 v50; // rsi
  __int64 v51; // rax
  __m128i v52; // xmm0
  __int64 v53; // rax
  unsigned __int16 v54; // r8
  ULONG v55; // r15d
  __int64 v56; // rcx
  signed __int16 v57; // ax
  char v58; // r8
  unsigned int v59; // eax
  __int16 v60; // cx
  char v61; // si
  __int64 v62; // rsi
  unsigned __int32 v63; // r12d
  __int64 v64; // r8
  _QWORD *v65; // r12
  __int64 v66; // r15
  __int64 v67; // rax
  _QWORD *v68; // r10
  unsigned int v69; // r8d
  _DWORD *v70; // r11
  unsigned int v71; // eax
  unsigned int v73; // edx
  __int64 v74; // r12
  unsigned int v75; // ecx
  unsigned int v76; // eax
  unsigned int v77; // esi
  __int64 v78; // rdx
  int v79; // r9d
  _QWORD *v80; // rdi
  unsigned int v81; // esi
  __int64 v82; // rcx
  char DepthSList; // al
  __int64 v84; // r8
  int v85; // ecx
  signed __int32 v86; // r15d
  bool v87; // sf
  bool v88; // of
  __int64 v89; // rdi
  unsigned int v90; // r9d
  signed __int16 v91; // dx
  unsigned int v92; // ecx
  unsigned int v93; // edx
  _QWORD *v94; // rcx
  unsigned int v95; // eax
  int v96; // edi
  unsigned int v97; // eax
  bool v98; // cc
  __int64 v99; // rax
  __int64 v100; // r10
  __int64 v101; // rcx
  __int64 v102; // rax
  void (__fastcall *v103)(__int64, _QWORD, _QWORD); // rax
  __int64 v104; // rdx
  unsigned int v105; // r8d
  __int64 v106; // rcx
  unsigned int v107; // edx
  __int64 v108; // rdi
  signed __int32 v109; // r15d
  LARGE_INTEGER *v110; // rcx
  signed __int32 v111[8]; // [rsp+0h] [rbp-188h] BYREF
  unsigned __int16 v112; // [rsp+A0h] [rbp-E8h]
  KIRQL v113; // [rsp+A2h] [rbp-E6h]
  unsigned int v114; // [rsp+A4h] [rbp-E4h]
  __int64 v115; // [rsp+A8h] [rbp-E0h]
  char v116; // [rsp+B0h] [rbp-D8h]
  char v117; // [rsp+B1h] [rbp-D7h]
  unsigned int v118; // [rsp+B4h] [rbp-D4h]
  unsigned int v119; // [rsp+B8h] [rbp-D0h]
  unsigned int v120; // [rsp+BCh] [rbp-CCh]
  unsigned int v121; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD *v122; // [rsp+C8h] [rbp-C0h]
  __int64 v123; // [rsp+D0h] [rbp-B8h]
  __int64 v124; // [rsp+D8h] [rbp-B0h]
  unsigned __int64 v125; // [rsp+E0h] [rbp-A8h]
  unsigned __int64 v126; // [rsp+E8h] [rbp-A0h]
  __int64 v127; // [rsp+F0h] [rbp-98h]
  int v128; // [rsp+F8h] [rbp-90h]
  int v129; // [rsp+FCh] [rbp-8Ch]
  unsigned __int64 v130; // [rsp+100h] [rbp-88h]
  _DWORD *v131; // [rsp+108h] [rbp-80h]
  __int64 v132; // [rsp+110h] [rbp-78h]
  __int64 v133; // [rsp+118h] [rbp-70h]
  __int128 v134; // [rsp+120h] [rbp-68h]
  BOOLEAN v135; // [rsp+190h] [rbp+8h]

  v9 = *(_QWORD *)(a1 + 16);
  v11 = a2;
  v13 = 0;
  v115 = v9;
  v121 = 0;
  NVMePrpListBufferEntry = 0LL;
  v16 = *(_QWORD *)(v9 + 16);
  v17 = 0LL;
  v18 = *(_DWORD *)(a1 + 56);
  v19 = *(unsigned int *)(a1 + 52);
  v113 = 0;
  v117 = *(_BYTE *)(v16 + 1728);
  v20 = HIDWORD(*(_QWORD *)(v16 + 136));
  LOBYTE(v20) = v20 & 1;
  v124 = v20;
  v129 = *(unsigned __int16 *)(a1 + 34) + 1;
  v128 = *(unsigned __int16 *)(a1 + 32);
  v125 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL);
  v21 = *(_BYTE *)v125 == 3;
  v116 = *(_BYTE *)v125;
  v135 = v21;
  v127 = *(_QWORD *)(v125 + 24);
  v22 = ((unsigned __int64)(v18 & 0xFFF) + v19 + 4095) >> 12;
  if ( (unsigned int)v22 > 2 )
  {
    NVMePrpListBufferEntry = (unsigned __int16 *)GetNVMePrpListBufferEntry(v16, v11);
    if ( !NVMePrpListBufferEntry )
    {
      NVMePrpListBufferEntry = (unsigned __int16 *)AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2);
      if ( !NVMePrpListBufferEntry )
      {
        v63 = -1073741670;
LABEL_103:
        v84 = v127;
        *(_DWORD *)(a1 + 112) = v63;
        _InterlockedExchange((volatile __int32 *)(a1 + 104), 5);
        _InterlockedCompareExchange((volatile signed __int32 *)(v84 + 112), v63, 0);
        v85 = *(unsigned __int16 *)(v84 + 32);
        v86 = _InterlockedIncrement((volatile signed __int32 *)(v84 + 116));
        v88 = __OFSUB__(v86, v85);
        v87 = v86 - v85 < 0;
        v55 = a2;
        if ( a5 )
        {
          *a5 = v87 == v88;
        }
LABEL_123:
        if ( a6 && *a6 )
        {
          v61 = 1;
          v17 = *a6;
          NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v9 + 16), *a6, *a7, *a8, v13 ^ 1);
        }
        else
        {
          v61 = 0;
        }
        if ( v13 )
        {
          goto LABEL_51;
        }
        goto LABEL_64;
      }
    }
    v11 = a2;
  }
  if ( a4 )
  {
    v17 = a3;
  }
  else
  {
    v64 = *(_QWORD *)(v9 + 16);
    if ( (*(_BYTE *)(v64 + 136) & 2) != 0 )
    {
      v17 = *(_QWORD *)(v64 + 728) + 192LL * v11;
    }
    else
    {
      v17 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v64 + 872) + 2LL * v11) + *(_QWORD *)(v64 + 728) - 192LL;
    }
  }
  v13 = 1;
  v113 = KfRaiseIrql(2u);
  LOBYTE(v112) = 1;
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 128));
  if ( *(_BYTE *)(*(_QWORD *)(v17 + 88) + 1228LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
    if ( NVMePrpListBufferEntry )
    {
      FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
    }
    v63 = -1073741810;
    goto LABEL_103;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v17 + 88) + 948LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
    v55 = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 3, 1) == 1
      && !_interlockedbittestandset((volatile signed __int32 *)(v127 + 108), 0) )
    {
      NvmeNamespaceQueueIo(v9, *(_IRP **)(a1 + 24), a2);
    }
    if ( NVMePrpListBufferEntry )
    {
      FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
    }
    goto LABEL_122;
  }
  v23 = *(_DWORD *)(v17 + 124);
  if ( a4 )
  {
    while ( 1 )
    {
      v25 = *(unsigned __int16 *)(v17 + 142);
      v73 = 0;
      if ( (unsigned __int16)(v25 + 1) < v23 )
      {
        LOWORD(v73) = v25 + 1;
      }
      v120 = v73;
      if ( (_WORD)v73 == *(_WORD *)(v17 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v17 + 142), v73, v25) == v25 )
      {
        Next_high = *a4;
        goto LABEL_15;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
    DepthSList = ExQueryDepthSList((PSLIST_HEADER)(v17 + 64));
    v9 = v115;
    StorEtwNvmeControllerEvent(
      *(_QWORD *)(v115 + 16),
      1,
      2,
      (__int64)L"Failed to get free slot for split IO",
      L"SQ ID",
      *(_WORD *)(v17 + 136),
      L"SQ head",
      *(_WORD *)(v17 + 140),
      L"SQ tail",
      *(_WORD *)(v17 + 142),
      L"Command ID",
      *a4,
      L"IO SQ count",
      *(_WORD *)(*(_QWORD *)(v115 + 16) + 22LL),
      L"IO CQ count",
      *(_WORD *)(*(_QWORD *)(v115 + 16) + 26LL),
      L"Queue depth",
      *(_DWORD *)(*(_QWORD *)(v115 + 16) + 8LL),
      L"Free command ID count",
      DepthSList);
    v63 = -1073741595;
    v13 = 1;
    goto LABEL_103;
  }
  v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v17 + 64));
  if ( v24 )
  {
    _InterlockedOr(v111, 0);
    while ( 1 )
    {
      v25 = *(unsigned __int16 *)(v17 + 142);
      v26 = 0;
      if ( (unsigned __int16)(v25 + 1) < v23 )
      {
        LOWORD(v26) = v25 + 1;
      }
      if ( (_WORD)v26 == *(_WORD *)(v17 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v17 + 142), v26, v25) == v25 )
      {
        v120 = v26;
        goto LABEL_14;
      }
    }
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(v17 + 64), v24);
    v9 = v115;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
  v74 = *(_QWORD *)(v17 + 88);
  v75 = *(unsigned __int16 *)(v74 + 22);
  if ( v75 == 1 )
  {
    goto LABEL_116;
  }
  v76 = *(unsigned __int16 *)(v17 + 136);
  v119 = v76 - 1;
  v77 = v76 % v75;
  while ( 1 )
  {
    if ( v77 >= *(unsigned __int16 *)(v74 + 22) )
    {
LABEL_115:
      v9 = v115;
LABEL_116:
      v55 = a2;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 3, 1) == 1
        && !_interlockedbittestandset((volatile signed __int32 *)(v127 + 108), 0) )
      {
        NvmeNamespaceQueueIo(v9, *(_IRP **)(a1 + 24), a2);
      }
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
      }
      v13 = v112;
LABEL_122:
      v63 = -2147483631;
      goto LABEL_123;
    }
    v89 = *(_QWORD *)(*(_QWORD *)(v17 + 88) + 728LL) + 192LL * v77;
    _InterlockedIncrement((volatile signed __int32 *)(v89 + 128));
    v120 = *(_DWORD *)(v89 + 124);
    v24 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v89 + 64));
    if ( v24 )
    {
      break;
    }
LABEL_114:
    v92 = *(unsigned __int16 *)(v74 + 22);
    _InterlockedDecrement((volatile signed __int32 *)(v89 + 128));
    v77 = (v77 + 1) % v92;
    if ( v77 == v119 )
    {
      goto LABEL_115;
    }
  }
  _InterlockedOr(v111, 0);
  v90 = v120;
  do
  {
    v25 = *(unsigned __int16 *)(v89 + 142);
    v91 = 0;
    if ( (unsigned __int16)(v25 + 1) < v90 )
    {
      v91 = v25 + 1;
    }
    if ( v91 == *(_WORD *)(v89 + 140) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v89 + 64), v24);
      goto LABEL_114;
    }
  }
  while ( _InterlockedCompareExchange16((volatile signed __int16 *)(v89 + 142), v91, v25) != v25 );
  LOWORD(v120) = v91;
  v17 = v89;
LABEL_14:
  Next_high = HIWORD(v24[3].Next);
LABEL_15:
  v28 = v124;
  v112 = Next_high;
  if ( (_BYTE)v124 )
  {
    if ( a6 )
    {
      v78 = *a6;
      if ( *a6 )
      {
        if ( v78 != v17 )
        {
          NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v115 + 16), v78, *a7, *a8, 0);
        }
      }
    }
  }
  v29 = v115;
  _InterlockedExchange((volatile __int32 *)(a1 + 104), 2);
  v30 = *(_QWORD *)(v17 + 32);
  v31 = *(_WORD *)(v29 + 652);
  v32 = (unsigned __int64)Next_high << 7;
  v130 = v32;
  if ( !v31 )
  {
    v31 = *(_WORD *)(v29 + 416);
  }
  *(_WORD *)(v30 + v32 + 58) = v31;
  *(_DWORD *)(v32 + *(_QWORD *)(v17 + 32) + 80) = *(_DWORD *)(v29 + 56);
  if ( (*(_DWORD *)(*(_QWORD *)(v29 + 608) + 4LL) & 1) != 0 )
  {
    v33 = *(_QWORD *)(v17 + 32);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v29 = v115;
    *(_QWORD *)(v33 + v32 + 64) = UnbiasedInterruptTime;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v17 + 32) + v32 + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v17 + 88) + 1288LL) + 40LL);
  }
  v35 = *(_QWORD *)(v17 + 24);
  v36 = 16LL * (unsigned __int16)v25;
  v133 = v36;
  v37 = *(_QWORD *)(v36 + v35);
  v38 = *(_QWORD *)(v17 + 32);
  v132 = v37;
  if ( (*(_BYTE *)(v32 + v38 + 60) & 4) != 0 )
  {
    memset_0(*(void **)(v36 + *(_QWORD *)(v17 + 24)), 0, 0x40uLL);
    v29 = v115;
  }
  if ( FUAEnabled && (*(_BYTE *)(v125 + 2) & 4) != 0 )
  {
    v39 = 0x40000000;
  }
  else
  {
    v39 = 0;
  }
  v40 = *(unsigned int *)(v29 + 64);
  v41 = *(_DWORD *)(v29 + 56);
  v42 = *(_QWORD *)(a1 + 40);
  v43 = *(_DWORD *)(a1 + 52) / (unsigned int)v40;
  if ( v116 == 3 )
  {
    *(_BYTE *)v37 = 2;
  }
  else
  {
    *(_BYTE *)v37 = 1;
    *(_WORD *)(v37 + 54) = 0;
    *(_DWORD *)(v37 + 48) &= 0xFF0FFFFF;
    v28 = v124;
  }
  *(_DWORD *)v37 &= 0xFFFFFCFF;
  *(_QWORD *)(v37 + 16) = 0LL;
  *(_WORD *)(v37 + 48) = v43 - 1;
  *(_DWORD *)(v37 + 48) &= 0xC3FFFFFF;
  *(_DWORD *)(v37 + 4) = v41;
  *(_QWORD *)(v37 + 40) = v42 / v40;
  v44 = *(_DWORD *)(v37 + 48) & 0xBFFFFFFF;
  *(_BYTE *)(v37 + 52) = 0;
  *(_QWORD *)(v37 + 56) = 0LL;
  *(_DWORD *)(v37 + 48) = (v39 | v44) & 0x7FFFFFFF;
  *(_WORD *)(v37 + 2) = v112;
  if ( v28 )
  {
    v45 = *(unsigned int *)(a1 + 60);
    v46 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 48LL;
    *(_QWORD *)(v37 + 24) = *(unsigned int *)(a1 + 56) + (*(_QWORD *)(v46 + 8 * v45) << 12);
    if ( (_DWORD)v22 != 1 )
    {
      if ( (_DWORD)v22 == 2 )
      {
        *(_QWORD *)(v37 + 32) = *(_QWORD *)(v46 + 8LL * (unsigned int)(v45 + 1)) << 12;
      }
      else
      {
        v47 = (__m128i *)*((_QWORD *)NVMePrpListBufferEntry + 2);
        v48 = 1;
        v49 = (unsigned int)(v22 - 1);
        if ( (unsigned int)v22 > 1 )
        {
          if ( (unsigned int)v49 < 8 )
          {
            goto LABEL_182;
          }
          v126 = (unsigned __int64)v47 + 8 * v49;
          v125 = v46 + 8LL * (unsigned int)(v45 + 1);
          if ( (unsigned __int64)&v47->m128i_u64[1] <= v46 + 8 * (unsigned __int64)(unsigned int)(v49 + v45)
            && v126 >= v125 )
          {
            goto LABEL_182;
          }
          v50 = (unsigned int)(v45 + 5);
          do
          {
            v48 += 8;
            *v47 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v46 + 8LL * (unsigned int)(v50 - 4))), 0xCu);
            v51 = (unsigned int)(v50 + 2);
            v47[1] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v46 + 8LL * (unsigned int)(v50 - 2))), 0xCu);
            v52 = _mm_loadu_si128((const __m128i *)(v46 + 8 * v50));
            v50 = (unsigned int)(v50 + 8);
            v47[2] = _mm_slli_epi64(v52, 0xCu);
            v47[3] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v46 + 8 * v51)), 0xCu);
            v47 += 4;
          }
          while ( v48 < (unsigned int)v22 - (((_BYTE)v22 - 1) & 7) );
          v32 = v130;
          if ( v48 < (unsigned int)v22 )
          {
LABEL_182:
            do
            {
              v53 = v48 + (unsigned int)v45;
              ++v48;
              v47 = (__m128i *)((char *)v47 + 8);
              v47[-1].m128i_i64[1] = *(_QWORD *)(v46 + 8 * v53) << 12;
            }
            while ( v48 < (unsigned int)v22 );
          }
        }
        v29 = v115;
        *(_QWORD *)(v37 + 32) = *((_QWORD *)NVMePrpListBufferEntry + 3);
        *((_DWORD *)NVMePrpListBufferEntry + 8) = v49;
      }
    }
    *(_BYTE *)(v32 + *(_QWORD *)(v17 + 32) + 60) = 8;
    goto LABEL_39;
  }
  v65 = (_QWORD *)(v37 + 24);
  v118 = *(_DWORD *)(a1 + 52);
  v66 = 0LL;
  v67 = *(_QWORD *)(a1 + 88);
  v68 = 0LL;
  v114 = 0;
  v69 = 2;
  v122 = (_QWORD *)(v37 + 24);
  v119 = 0;
  v70 = *(_DWORD **)(v67 + 24);
  v71 = 0;
  if ( NVMePrpListBufferEntry )
  {
    v68 = (_QWORD *)*((_QWORD *)NVMePrpListBufferEntry + 2);
    v69 = NVMePrpListBufferEntry[18] + 1;
    v66 = *((_QWORD *)NVMePrpListBufferEntry + 3);
  }
  if ( *v70 )
  {
    v79 = 0;
    v125 = v37 + 32;
    v80 = (_QWORD *)(v37 + 32);
    v81 = 0;
    while ( 1 )
    {
      v123 = *(_QWORD *)&v70[6 * v79 + 4];
      v131 = &v70[6 * v79];
      v126 = (unsigned int)v131[6];
      v93 = v119;
      v94 = v122;
      if ( (__int64)(v126 + v123 % 4096) > 4096 )
      {
        break;
      }
      *v122 = v123;
      v93 += v131[6];
      v119 = v93;
LABEL_128:
      v95 = v118;
LABEL_129:
      if ( v94 == v65 )
      {
        v95 = v118;
        v122 = v80;
      }
      else if ( v94 == v80 )
      {
        if ( v68 )
        {
          v122 = v68 + 1;
          v95 = v118;
        }
      }
      else
      {
        v122 = v94 + 1;
      }
      v114 = ++v81;
      if ( v81 < v69 && v93 < v95 && (unsigned int)++v79 < *v70 )
      {
        continue;
      }
LABEL_151:
      v37 = v132;
      v98 = v81 <= 2;
      v32 = v130;
      v29 = v115;
      if ( !v98 )
      {
        *v68 = *(_QWORD *)(v132 + 32);
        *(_QWORD *)(v37 + 32) = v66;
      }
      v71 = v114;
      goto LABEL_59;
    }
    v95 = v118;
    while ( 1 )
    {
      v81 = v114;
      if ( !(_DWORD)v126 )
      {
        goto LABEL_129;
      }
      v96 = v126;
      v114 = v123 & 0xFFF;
      *v94 = v123;
      v93 += 4096 - v114;
      v97 = v96 + v114;
      v119 = v93;
      v80 = (_QWORD *)v125;
      if ( v97 <= 0x1000 )
      {
        goto LABEL_128;
      }
      v126 = v97 - 4096;
      v123 += 4096 - v114;
      if ( v94 == v65 )
      {
        v94 = (_QWORD *)v125;
      }
      else if ( v94 == (_QWORD *)v125 )
      {
        if ( !v68 )
        {
          goto LABEL_141;
        }
        v94 = v68 + 1;
      }
      else
      {
        ++v94;
      }
      v122 = v94;
LABEL_141:
      v114 = ++v81;
      if ( v81 < v69 )
      {
        v95 = v118;
        if ( v93 < v118 )
        {
          continue;
        }
      }
      goto LABEL_151;
    }
  }
LABEL_59:
  if ( NVMePrpListBufferEntry )
  {
    *((_DWORD *)NVMePrpListBufferEntry + 8) = v71 - 1;
  }
  *(_BYTE *)(v32 + *(_QWORD *)(v17 + 32) + 60) = -120;
LABEL_39:
  v54 = v112;
  v55 = a2;
  *(_BYTE *)(v32 + *(_QWORD *)(v17 + 32) + 61) = 0;
  *(_QWORD *)(v32 + *(_QWORD *)(v17 + 32) + 24) = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v32 + *(_QWORD *)(v17 + 32) + 40) = a1;
  *(_WORD *)(v32 + *(_QWORD *)(v17 + 32) + 56) = v25;
  *(_QWORD *)(v32 + *(_QWORD *)(v17 + 32) + 16) = NVMePrpListBufferEntry;
  *(_WORD *)(v32 + *(_QWORD *)(v17 + 32) + 52) = a2;
  *(_DWORD *)(v32 + *(_QWORD *)(v17 + 32) + 48) = *(_DWORD *)(a1 + 52);
  v56 = v133;
  *(_QWORD *)(v32 + *(_QWORD *)(v17 + 32) + 32) = 0LL;
  *(_WORD *)(v56 + *(_QWORD *)(v17 + 24) + 8) = v54;
  v57 = _InterlockedExchangeAdd16((volatile signed __int16 *)(v127 + 120), 1u);
  v58 = v124;
  if ( !v57 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL) + 3LL) |= 1u;
    if ( v58 )
    {
      v99 = *(_QWORD *)(v29 + 16);
      v100 = *(_QWORD *)(v99 + 128) + 1160LL;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) )
      {
        if ( *(_QWORD *)(v99 + 128) != -1160LL )
        {
          v101 = *(_QWORD *)v100;
          if ( *(_QWORD *)v100 )
          {
            v102 = *(_QWORD *)(v101 + 8);
            if ( v102 )
            {
              if ( *(int *)(v100 + 28) >= 3
                && (v103 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v102 + 240)) != 0LL )
              {
                v103(v101, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), v135);
              }
              else
              {
                KeFlushIoBuffers(*(PMDL *)(*(_QWORD *)(a1 + 24) + 8LL), v135, 1u);
              }
              v58 = v124;
              v29 = v115;
            }
          }
        }
      }
    }
  }
  _InterlockedOr(v111, 0);
  *(_BYTE *)(*(_QWORD *)(v17 + 32) + v32 + 60) |= 1u;
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
  v59 = v121 & 0xFFFF0000 | (unsigned __int16)(v25 + 1);
  v121 = v59;
  if ( (unsigned __int16)(v25 + 1) == *(_DWORD *)(v17 + 124) )
  {
    v59 &= 0xFFFF0000;
    v121 = v59;
  }
  if ( v58 )
  {
    if ( a9 || v129 == v128 )
    {
      if ( a6 )
      {
        *a6 = 0LL;
      }
      goto LABEL_43;
    }
    v61 = 0;
    *a6 = v17;
    *a7 = v59;
    *a8 = v120;
  }
  else
  {
LABEL_43:
    _InterlockedOr(v111, 0);
    v60 = v120;
    v61 = 1;
    while ( *(_WORD *)(v17 + 142) == v60 )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 132), 1, 0) )
      {
        while ( *(_DWORD *)(v17 + 128) )
        {
          _InterlockedOr(v111, 0);
        }
        if ( *(_WORD *)(v17 + 142) == v60 )
        {
          if ( v117 == 1 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v29 + 16)
                                                                                                 + 128LL)
                                                                                     + 528LL))(
              *(_QWORD *)(*(_QWORD *)(v29 + 16) + 1648LL) + 64LL,
              *(unsigned int *)(v17 + 16),
              4LL,
              0LL,
              &v121);
            v29 = v115;
          }
          else
          {
            **(_DWORD **)(v17 + 16) = v121;
            _InterlockedOr(v111, 0);
          }
        }
        _InterlockedOr(v111, 0);
        _InterlockedExchange((volatile __int32 *)(v17 + 132), 0);
        v62 = *(_QWORD *)(v29 + 16);
        if ( (*(_BYTE *)(v62 + 1360) & 1) != 0 )
        {
          LODWORD(v134) = *(_DWORD *)(v17 + 136);
          *((_QWORD *)&v134 + 1) = *(_QWORD *)(a1 + 24);
          DWORD1(v134) = *(_DWORD *)v37;
          if ( v62 )
          {
            if ( *(_DWORD *)v62 == 1314276178 )
            {
              v104 = *(_QWORD *)(*(_QWORD *)(v62 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
              v105 = *(_DWORD *)(v104 + 12);
              v106 = v104 + 64;
              _InterlockedOr(v111, 0);
              if ( v105 )
              {
                if ( v104 != -64 )
                {
                  v107 = _InterlockedIncrement((volatile signed __int32 *)v104) % v105;
                  v108 = v106 + ((unsigned __int64)v107 << 6);
                  if ( (*(_DWORD *)(v62 + 1336) & 1) != 0 )
                  {
                    v109 = _InterlockedIncrement((volatile signed __int32 *)(v62 + 1408));
                  }
                  else
                  {
                    v109 = v107;
                  }
                  *(_DWORD *)(v108 + 4) = v109;
                  v110 = (LARGE_INTEGER *)(v108 + 8);
                  *(_DWORD *)v108 = 0x20000;
                  if ( (*(_DWORD *)(v62 + 1336) & 2) != 0 )
                  {
                    KeQuerySystemTimePrecise(v110);
                  }
                  else
                  {
                    *v110 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                  }
                  v55 = a2;
                  *(_OWORD *)(v108 + 16) = v134;
                  *(_OWORD *)(v108 + 32) = 0LL;
                }
              }
            }
          }
        }
        v61 = 1;
        break;
      }
    }
  }
  v9 = v115;
  v63 = 259;
LABEL_51:
  KeLowerIrql(v113);
LABEL_64:
  if ( v61 )
  {
    v82 = *(_QWORD *)(v9 + 16);
    if ( **(_BYTE **)(v82 + 1736) )
    {
      NvmeStartIoPolling((_QWORD *)v82, v17, v55);
    }
  }
  return v63;
}
