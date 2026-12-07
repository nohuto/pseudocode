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
  __int64 v11; // r9
  char v13; // di
  unsigned __int16 *NVMePrpListBufferEntry; // r13
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edx
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // r8
  bool v22; // zf
  unsigned __int64 v23; // r15
  unsigned int v24; // edi
  PSLIST_ENTRY v25; // r8
  int v26; // ebp
  unsigned int v27; // edx
  unsigned __int16 Next_high; // si
  char v29; // r12
  __int64 v30; // r9
  __int64 v31; // rdx
  __int16 v32; // cx
  unsigned __int64 v33; // rsi
  __int64 v34; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rdi
  __int64 v39; // rax
  int v40; // r10d
  __int64 v41; // rcx
  int v42; // r11d
  __int64 v43; // rdx
  unsigned int v44; // r8d
  unsigned int v45; // eax
  __int64 v46; // r11
  __int64 v47; // r12
  __m128i *v48; // r8
  unsigned int v49; // r9d
  __int64 v50; // r10
  __int64 v51; // rsi
  __int64 v52; // rax
  __m128i v53; // xmm0
  __int64 v54; // rax
  unsigned __int16 v55; // r8
  ULONG v56; // r15d
  __int64 v57; // rcx
  signed __int16 v58; // ax
  char v59; // r8
  unsigned int v60; // eax
  __int16 v61; // cx
  char v62; // si
  __int64 v63; // rsi
  unsigned __int32 v64; // r12d
  __int64 v65; // r8
  _QWORD *v66; // r12
  __int64 v67; // r15
  __int64 v68; // rax
  _QWORD *v69; // r10
  unsigned int v70; // r8d
  _DWORD *v71; // r11
  unsigned int v72; // eax
  __int64 v74; // r8
  __int64 v75; // r9
  unsigned int v76; // edx
  __int64 v77; // r12
  unsigned int v78; // ecx
  unsigned int v79; // eax
  unsigned int v80; // esi
  __int64 v81; // rdx
  int v82; // r9d
  _QWORD *v83; // rdi
  unsigned int v84; // esi
  __int64 v85; // rcx
  char DepthSList; // al
  __int64 v87; // r8
  int v88; // ecx
  signed __int32 v89; // r15d
  bool v90; // sf
  bool v91; // of
  __int64 v92; // rdi
  unsigned int v93; // r9d
  signed __int16 v94; // dx
  unsigned int v95; // ecx
  unsigned int v96; // edx
  _QWORD *v97; // rcx
  unsigned int v98; // eax
  int v99; // edi
  unsigned int v100; // eax
  bool v101; // cc
  __int64 v102; // rax
  __int64 v103; // r10
  __int64 v104; // rcx
  __int64 v105; // rax
  void (__fastcall *v106)(__int64, _QWORD, _QWORD); // rax
  __int64 v107; // rdx
  unsigned int v108; // r8d
  __int64 v109; // rcx
  unsigned int v110; // edx
  __int64 v111; // rdi
  signed __int32 v112; // r15d
  LARGE_INTEGER *v113; // rcx
  signed __int32 v114[8]; // [rsp+0h] [rbp-188h] BYREF
  unsigned __int16 v115; // [rsp+A0h] [rbp-E8h]
  KIRQL v116; // [rsp+A2h] [rbp-E6h]
  unsigned int v117; // [rsp+A4h] [rbp-E4h]
  __int64 v118; // [rsp+A8h] [rbp-E0h]
  char v119; // [rsp+B0h] [rbp-D8h]
  char v120; // [rsp+B1h] [rbp-D7h]
  unsigned int v121; // [rsp+B4h] [rbp-D4h]
  unsigned int v122; // [rsp+B8h] [rbp-D0h]
  unsigned int v123; // [rsp+BCh] [rbp-CCh]
  unsigned int v124; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD *v125; // [rsp+C8h] [rbp-C0h]
  __int64 v126; // [rsp+D0h] [rbp-B8h]
  __int64 v127; // [rsp+D8h] [rbp-B0h]
  unsigned __int64 v128; // [rsp+E0h] [rbp-A8h]
  unsigned __int64 v129; // [rsp+E8h] [rbp-A0h]
  __int64 v130; // [rsp+F0h] [rbp-98h]
  int v131; // [rsp+F8h] [rbp-90h]
  int v132; // [rsp+FCh] [rbp-8Ch]
  unsigned __int64 v133; // [rsp+100h] [rbp-88h]
  _DWORD *v134; // [rsp+108h] [rbp-80h]
  __int64 v135; // [rsp+110h] [rbp-78h]
  __int64 v136; // [rsp+118h] [rbp-70h]
  __int128 v137; // [rsp+120h] [rbp-68h]
  BOOLEAN v138; // [rsp+190h] [rbp+8h]

  v9 = *(_QWORD *)(a1 + 16);
  v11 = a2;
  v13 = 0;
  v118 = v9;
  v124 = 0;
  NVMePrpListBufferEntry = 0LL;
  v16 = *(_QWORD *)(v9 + 16);
  v17 = 0LL;
  v18 = *(_DWORD *)(a1 + 56);
  v19 = *(unsigned int *)(a1 + 52);
  v116 = 0;
  v120 = *(_BYTE *)(v16 + 1728);
  v20 = HIDWORD(*(_QWORD *)(v16 + 136));
  LOBYTE(v20) = v20 & 1;
  v127 = v20;
  v132 = *(unsigned __int16 *)(a1 + 34) + 1;
  v131 = *(unsigned __int16 *)(a1 + 32);
  v21 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL);
  v128 = v21;
  v22 = *(_BYTE *)v21 == 3;
  v119 = *(_BYTE *)v21;
  v138 = v22;
  v130 = *(_QWORD *)(v21 + 24);
  v23 = ((unsigned __int64)(v18 & 0xFFF) + v19 + 4095) >> 12;
  if ( (unsigned int)v23 > 2 )
  {
    NVMePrpListBufferEntry = (unsigned __int16 *)GetNVMePrpListBufferEntry(v16, v11, v21, v11);
    if ( !NVMePrpListBufferEntry )
    {
      NVMePrpListBufferEntry = (unsigned __int16 *)AllocateNewNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, v74, v75);
      if ( !NVMePrpListBufferEntry )
      {
        v64 = -1073741670;
LABEL_103:
        v87 = v130;
        *(_DWORD *)(a1 + 112) = v64;
        _InterlockedExchange((volatile __int32 *)(a1 + 104), 5);
        _InterlockedCompareExchange((volatile signed __int32 *)(v87 + 112), v64, 0);
        v88 = *(unsigned __int16 *)(v87 + 32);
        v89 = _InterlockedIncrement((volatile signed __int32 *)(v87 + 116));
        v91 = __OFSUB__(v89, v88);
        v90 = v89 - v88 < 0;
        v56 = a2;
        if ( a5 )
        {
          *a5 = v90 == v91;
        }
LABEL_123:
        if ( a6 && *a6 )
        {
          v62 = 1;
          v17 = *a6;
          NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v9 + 16), *a6, *a7, *a8, v13 ^ 1);
        }
        else
        {
          v62 = 0;
        }
        if ( v13 )
        {
          goto LABEL_51;
        }
        goto LABEL_64;
      }
    }
    LODWORD(v11) = a2;
  }
  if ( a4 )
  {
    v17 = a3;
  }
  else
  {
    v65 = *(_QWORD *)(v9 + 16);
    if ( (*(_BYTE *)(v65 + 136) & 2) != 0 )
    {
      v17 = *(_QWORD *)(v65 + 728) + 192LL * (unsigned int)v11;
    }
    else
    {
      v17 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(v65 + 872) + 2LL * (unsigned int)v11)
          + *(_QWORD *)(v65 + 728)
          - 192LL;
    }
  }
  v13 = 1;
  v116 = KfRaiseIrql(2u);
  LOBYTE(v115) = 1;
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 128));
  if ( *(_BYTE *)(*(_QWORD *)(v17 + 88) + 1228LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
    if ( NVMePrpListBufferEntry )
    {
      FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
    }
    v64 = -1073741810;
    goto LABEL_103;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v17 + 88) + 948LL) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
    v56 = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 3, 1) == 1
      && !_interlockedbittestandset((volatile signed __int32 *)(v130 + 108), 0) )
    {
      NvmeNamespaceQueueIo(v9, *(_IRP **)(a1 + 24), a2);
    }
    if ( NVMePrpListBufferEntry )
    {
      FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
    }
    goto LABEL_122;
  }
  v24 = *(_DWORD *)(v17 + 124);
  if ( a4 )
  {
    while ( 1 )
    {
      v26 = *(unsigned __int16 *)(v17 + 142);
      v76 = 0;
      if ( (unsigned __int16)(v26 + 1) < v24 )
      {
        LOWORD(v76) = v26 + 1;
      }
      v123 = v76;
      if ( (_WORD)v76 == *(_WORD *)(v17 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v17 + 142), v76, v26) == v26 )
      {
        Next_high = *a4;
        goto LABEL_15;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
    DepthSList = ExQueryDepthSList((PSLIST_HEADER)(v17 + 64));
    v9 = v118;
    StorEtwNvmeControllerEvent(
      *(_QWORD *)(v118 + 16),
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
      *(_WORD *)(*(_QWORD *)(v118 + 16) + 22LL),
      L"IO CQ count",
      *(_WORD *)(*(_QWORD *)(v118 + 16) + 26LL),
      L"Queue depth",
      *(_DWORD *)(*(_QWORD *)(v118 + 16) + 8LL),
      L"Free command ID count",
      DepthSList);
    v64 = -1073741595;
    v13 = 1;
    goto LABEL_103;
  }
  v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v17 + 64));
  if ( v25 )
  {
    _InterlockedOr(v114, 0);
    while ( 1 )
    {
      v26 = *(unsigned __int16 *)(v17 + 142);
      v27 = 0;
      if ( (unsigned __int16)(v26 + 1) < v24 )
      {
        LOWORD(v27) = v26 + 1;
      }
      if ( (_WORD)v27 == *(_WORD *)(v17 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v17 + 142), v27, v26) == v26 )
      {
        v123 = v27;
        goto LABEL_14;
      }
    }
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(v17 + 64), v25);
    v9 = v118;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
  v77 = *(_QWORD *)(v17 + 88);
  v78 = *(unsigned __int16 *)(v77 + 22);
  if ( v78 == 1 )
  {
    goto LABEL_116;
  }
  v79 = *(unsigned __int16 *)(v17 + 136);
  v122 = v79 - 1;
  v80 = v79 % v78;
  while ( 1 )
  {
    if ( v80 >= *(unsigned __int16 *)(v77 + 22) )
    {
LABEL_115:
      v9 = v118;
LABEL_116:
      v56 = a2;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 3, 1) == 1
        && !_interlockedbittestandset((volatile signed __int32 *)(v130 + 108), 0) )
      {
        NvmeNamespaceQueueIo(v9, *(_IRP **)(a1 + 24), a2);
      }
      if ( NVMePrpListBufferEntry )
      {
        FreeNVMePrpListBufferEntry(*(_QWORD *)(v9 + 16), a2, (__int64)NVMePrpListBufferEntry);
      }
      v13 = v115;
LABEL_122:
      v64 = -2147483631;
      goto LABEL_123;
    }
    v92 = *(_QWORD *)(*(_QWORD *)(v17 + 88) + 728LL) + 192LL * v80;
    _InterlockedIncrement((volatile signed __int32 *)(v92 + 128));
    v123 = *(_DWORD *)(v92 + 124);
    v25 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v92 + 64));
    if ( v25 )
    {
      break;
    }
LABEL_114:
    v95 = *(unsigned __int16 *)(v77 + 22);
    _InterlockedDecrement((volatile signed __int32 *)(v92 + 128));
    v80 = (v80 + 1) % v95;
    if ( v80 == v122 )
    {
      goto LABEL_115;
    }
  }
  _InterlockedOr(v114, 0);
  v93 = v123;
  do
  {
    v26 = *(unsigned __int16 *)(v92 + 142);
    v94 = 0;
    if ( (unsigned __int16)(v26 + 1) < v93 )
    {
      v94 = v26 + 1;
    }
    if ( v94 == *(_WORD *)(v92 + 140) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v92 + 64), v25);
      goto LABEL_114;
    }
  }
  while ( _InterlockedCompareExchange16((volatile signed __int16 *)(v92 + 142), v94, v26) != v26 );
  LOWORD(v123) = v94;
  v17 = v92;
LABEL_14:
  Next_high = HIWORD(v25[3].Next);
LABEL_15:
  v29 = v127;
  v115 = Next_high;
  if ( (_BYTE)v127 )
  {
    if ( a6 )
    {
      v81 = *a6;
      if ( *a6 )
      {
        if ( v81 != v17 )
        {
          NvmeRingSQDoorbellForBatchingSplitIo(*(_QWORD *)(v118 + 16), v81, *a7, *a8, 0);
        }
      }
    }
  }
  v30 = v118;
  _InterlockedExchange((volatile __int32 *)(a1 + 104), 2);
  v31 = *(_QWORD *)(v17 + 32);
  v32 = *(_WORD *)(v30 + 652);
  v33 = (unsigned __int64)Next_high << 7;
  v133 = v33;
  if ( !v32 )
  {
    v32 = *(_WORD *)(v30 + 416);
  }
  *(_WORD *)(v31 + v33 + 58) = v32;
  *(_DWORD *)(v33 + *(_QWORD *)(v17 + 32) + 80) = *(_DWORD *)(v30 + 56);
  if ( (*(_DWORD *)(*(_QWORD *)(v30 + 608) + 4LL) & 1) != 0 )
  {
    v34 = *(_QWORD *)(v17 + 32);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v30 = v118;
    *(_QWORD *)(v34 + v33 + 64) = UnbiasedInterruptTime;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(v17 + 32) + v33 + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v17 + 88) + 1288LL) + 40LL);
  }
  v36 = *(_QWORD *)(v17 + 24);
  v37 = 16LL * (unsigned __int16)v26;
  v136 = v37;
  v38 = *(_QWORD *)(v37 + v36);
  v39 = *(_QWORD *)(v17 + 32);
  v135 = v38;
  if ( (*(_BYTE *)(v33 + v39 + 60) & 4) != 0 )
  {
    memset_0(*(void **)(v37 + *(_QWORD *)(v17 + 24)), 0, 0x40uLL);
    v30 = v118;
  }
  if ( FUAEnabled && (*(_BYTE *)(v128 + 2) & 4) != 0 )
  {
    v40 = 0x40000000;
  }
  else
  {
    v40 = 0;
  }
  v41 = *(unsigned int *)(v30 + 64);
  v42 = *(_DWORD *)(v30 + 56);
  v43 = *(_QWORD *)(a1 + 40);
  v44 = *(_DWORD *)(a1 + 52) / (unsigned int)v41;
  if ( v119 == 3 )
  {
    *(_BYTE *)v38 = 2;
  }
  else
  {
    *(_BYTE *)v38 = 1;
    *(_WORD *)(v38 + 54) = 0;
    *(_DWORD *)(v38 + 48) &= 0xFF0FFFFF;
    v29 = v127;
  }
  *(_DWORD *)v38 &= 0xFFFFFCFF;
  *(_QWORD *)(v38 + 16) = 0LL;
  *(_WORD *)(v38 + 48) = v44 - 1;
  *(_DWORD *)(v38 + 48) &= 0xC3FFFFFF;
  *(_DWORD *)(v38 + 4) = v42;
  *(_QWORD *)(v38 + 40) = v43 / v41;
  v45 = *(_DWORD *)(v38 + 48) & 0xBFFFFFFF;
  *(_BYTE *)(v38 + 52) = 0;
  *(_QWORD *)(v38 + 56) = 0LL;
  *(_DWORD *)(v38 + 48) = (v40 | v45) & 0x7FFFFFFF;
  *(_WORD *)(v38 + 2) = v115;
  if ( v29 )
  {
    v46 = *(unsigned int *)(a1 + 60);
    v47 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 48LL;
    *(_QWORD *)(v38 + 24) = *(unsigned int *)(a1 + 56) + (*(_QWORD *)(v47 + 8 * v46) << 12);
    if ( (_DWORD)v23 != 1 )
    {
      if ( (_DWORD)v23 == 2 )
      {
        *(_QWORD *)(v38 + 32) = *(_QWORD *)(v47 + 8LL * (unsigned int)(v46 + 1)) << 12;
      }
      else
      {
        v48 = (__m128i *)*((_QWORD *)NVMePrpListBufferEntry + 2);
        v49 = 1;
        v50 = (unsigned int)(v23 - 1);
        if ( (unsigned int)v23 > 1 )
        {
          if ( (unsigned int)v50 < 8 )
          {
            goto LABEL_182;
          }
          v129 = (unsigned __int64)v48 + 8 * v50;
          v128 = v47 + 8LL * (unsigned int)(v46 + 1);
          if ( (unsigned __int64)&v48->m128i_u64[1] <= v47 + 8 * (unsigned __int64)(unsigned int)(v50 + v46)
            && v129 >= v128 )
          {
            goto LABEL_182;
          }
          v51 = (unsigned int)(v46 + 5);
          do
          {
            v49 += 8;
            *v48 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v47 + 8LL * (unsigned int)(v51 - 4))), 0xCu);
            v52 = (unsigned int)(v51 + 2);
            v48[1] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v47 + 8LL * (unsigned int)(v51 - 2))), 0xCu);
            v53 = _mm_loadu_si128((const __m128i *)(v47 + 8 * v51));
            v51 = (unsigned int)(v51 + 8);
            v48[2] = _mm_slli_epi64(v53, 0xCu);
            v48[3] = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)(v47 + 8 * v52)), 0xCu);
            v48 += 4;
          }
          while ( v49 < (unsigned int)v23 - (((_BYTE)v23 - 1) & 7) );
          v33 = v133;
          if ( v49 < (unsigned int)v23 )
          {
LABEL_182:
            do
            {
              v54 = v49 + (unsigned int)v46;
              ++v49;
              v48 = (__m128i *)((char *)v48 + 8);
              v48[-1].m128i_i64[1] = *(_QWORD *)(v47 + 8 * v54) << 12;
            }
            while ( v49 < (unsigned int)v23 );
          }
        }
        v30 = v118;
        *(_QWORD *)(v38 + 32) = *((_QWORD *)NVMePrpListBufferEntry + 3);
        *((_DWORD *)NVMePrpListBufferEntry + 8) = v50;
      }
    }
    *(_BYTE *)(v33 + *(_QWORD *)(v17 + 32) + 60) = 8;
    goto LABEL_39;
  }
  v66 = (_QWORD *)(v38 + 24);
  v121 = *(_DWORD *)(a1 + 52);
  v67 = 0LL;
  v68 = *(_QWORD *)(a1 + 88);
  v69 = 0LL;
  v117 = 0;
  v70 = 2;
  v125 = (_QWORD *)(v38 + 24);
  v122 = 0;
  v71 = *(_DWORD **)(v68 + 24);
  v72 = 0;
  if ( NVMePrpListBufferEntry )
  {
    v69 = (_QWORD *)*((_QWORD *)NVMePrpListBufferEntry + 2);
    v70 = NVMePrpListBufferEntry[18] + 1;
    v67 = *((_QWORD *)NVMePrpListBufferEntry + 3);
  }
  if ( *v71 )
  {
    v82 = 0;
    v128 = v38 + 32;
    v83 = (_QWORD *)(v38 + 32);
    v84 = 0;
    while ( 1 )
    {
      v126 = *(_QWORD *)&v71[6 * v82 + 4];
      v134 = &v71[6 * v82];
      v129 = (unsigned int)v134[6];
      v96 = v122;
      v97 = v125;
      if ( (__int64)(v129 + v126 % 4096) > 4096 )
      {
        break;
      }
      *v125 = v126;
      v96 += v134[6];
      v122 = v96;
LABEL_128:
      v98 = v121;
LABEL_129:
      if ( v97 == v66 )
      {
        v98 = v121;
        v125 = v83;
      }
      else if ( v97 == v83 )
      {
        if ( v69 )
        {
          v125 = v69 + 1;
          v98 = v121;
        }
      }
      else
      {
        v125 = v97 + 1;
      }
      v117 = ++v84;
      if ( v84 < v70 && v96 < v98 && (unsigned int)++v82 < *v71 )
      {
        continue;
      }
LABEL_151:
      v38 = v135;
      v101 = v84 <= 2;
      v33 = v133;
      v30 = v118;
      if ( !v101 )
      {
        *v69 = *(_QWORD *)(v135 + 32);
        *(_QWORD *)(v38 + 32) = v67;
      }
      v72 = v117;
      goto LABEL_59;
    }
    v98 = v121;
    while ( 1 )
    {
      v84 = v117;
      if ( !(_DWORD)v129 )
      {
        goto LABEL_129;
      }
      v99 = v129;
      v117 = v126 & 0xFFF;
      *v97 = v126;
      v96 += 4096 - v117;
      v100 = v99 + v117;
      v122 = v96;
      v83 = (_QWORD *)v128;
      if ( v100 <= 0x1000 )
      {
        goto LABEL_128;
      }
      v129 = v100 - 4096;
      v126 += 4096 - v117;
      if ( v97 == v66 )
      {
        v97 = (_QWORD *)v128;
      }
      else if ( v97 == (_QWORD *)v128 )
      {
        if ( !v69 )
        {
          goto LABEL_141;
        }
        v97 = v69 + 1;
      }
      else
      {
        ++v97;
      }
      v125 = v97;
LABEL_141:
      v117 = ++v84;
      if ( v84 < v70 )
      {
        v98 = v121;
        if ( v96 < v121 )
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
    *((_DWORD *)NVMePrpListBufferEntry + 8) = v72 - 1;
  }
  *(_BYTE *)(v33 + *(_QWORD *)(v17 + 32) + 60) = -120;
LABEL_39:
  v55 = v115;
  v56 = a2;
  *(_BYTE *)(v33 + *(_QWORD *)(v17 + 32) + 61) = 0;
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 32) + 24) = *(_QWORD *)(a1 + 24);
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 32) + 40) = a1;
  *(_WORD *)(v33 + *(_QWORD *)(v17 + 32) + 56) = v26;
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 32) + 16) = NVMePrpListBufferEntry;
  *(_WORD *)(v33 + *(_QWORD *)(v17 + 32) + 52) = a2;
  *(_DWORD *)(v33 + *(_QWORD *)(v17 + 32) + 48) = *(_DWORD *)(a1 + 52);
  v57 = v136;
  *(_QWORD *)(v33 + *(_QWORD *)(v17 + 32) + 32) = 0LL;
  *(_WORD *)(v57 + *(_QWORD *)(v17 + 24) + 8) = v55;
  v58 = _InterlockedExchangeAdd16((volatile signed __int16 *)(v130 + 120), 1u);
  v59 = v127;
  if ( !v58 )
  {
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL) + 3LL) |= 1u;
    if ( v59 )
    {
      v102 = *(_QWORD *)(v30 + 16);
      v103 = *(_QWORD *)(v102 + 128) + 1160LL;
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) )
      {
        if ( *(_QWORD *)(v102 + 128) != -1160LL )
        {
          v104 = *(_QWORD *)v103;
          if ( *(_QWORD *)v103 )
          {
            v105 = *(_QWORD *)(v104 + 8);
            if ( v105 )
            {
              if ( *(int *)(v103 + 28) >= 3
                && (v106 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v105 + 240)) != 0LL )
              {
                v106(v104, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL), v138);
              }
              else
              {
                KeFlushIoBuffers(*(PMDL *)(*(_QWORD *)(a1 + 24) + 8LL), v138, 1u);
              }
              v59 = v127;
              v30 = v118;
            }
          }
        }
      }
    }
  }
  _InterlockedOr(v114, 0);
  *(_BYTE *)(*(_QWORD *)(v17 + 32) + v33 + 60) |= 1u;
  _InterlockedDecrement((volatile signed __int32 *)(v17 + 128));
  v60 = v124 & 0xFFFF0000 | (unsigned __int16)(v26 + 1);
  v124 = v60;
  if ( (unsigned __int16)(v26 + 1) == *(_DWORD *)(v17 + 124) )
  {
    v60 &= 0xFFFF0000;
    v124 = v60;
  }
  if ( v59 )
  {
    if ( a9 || v132 == v131 )
    {
      if ( a6 )
      {
        *a6 = 0LL;
      }
      goto LABEL_43;
    }
    v62 = 0;
    *a6 = v17;
    *a7 = v60;
    *a8 = v123;
  }
  else
  {
LABEL_43:
    _InterlockedOr(v114, 0);
    v61 = v123;
    v62 = 1;
    while ( *(_WORD *)(v17 + 142) == v61 )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 132), 1, 0) )
      {
        while ( *(_DWORD *)(v17 + 128) )
        {
          _InterlockedOr(v114, 0);
        }
        if ( *(_WORD *)(v17 + 142) == v61 )
        {
          if ( v120 == 1 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(v30 + 16)
                                                                                                 + 128LL)
                                                                                     + 528LL))(
              *(_QWORD *)(*(_QWORD *)(v30 + 16) + 1648LL) + 64LL,
              *(unsigned int *)(v17 + 16),
              4LL,
              0LL,
              &v124);
            v30 = v118;
          }
          else
          {
            **(_DWORD **)(v17 + 16) = v124;
            _InterlockedOr(v114, 0);
          }
        }
        _InterlockedOr(v114, 0);
        _InterlockedExchange((volatile __int32 *)(v17 + 132), 0);
        v63 = *(_QWORD *)(v30 + 16);
        if ( (*(_BYTE *)(v63 + 1360) & 1) != 0 )
        {
          LODWORD(v137) = *(_DWORD *)(v17 + 136);
          *((_QWORD *)&v137 + 1) = *(_QWORD *)(a1 + 24);
          DWORD1(v137) = *(_DWORD *)v38;
          if ( v63 )
          {
            if ( *(_DWORD *)v63 == 1314276178 )
            {
              v107 = *(_QWORD *)(*(_QWORD *)(v63 + 1368) + 8LL * KeGetCurrentProcessorNumberEx(0LL));
              v108 = *(_DWORD *)(v107 + 12);
              v109 = v107 + 64;
              _InterlockedOr(v114, 0);
              if ( v108 )
              {
                if ( v107 != -64 )
                {
                  v110 = _InterlockedIncrement((volatile signed __int32 *)v107) % v108;
                  v111 = v109 + ((unsigned __int64)v110 << 6);
                  if ( (*(_DWORD *)(v63 + 1336) & 1) != 0 )
                  {
                    v112 = _InterlockedIncrement((volatile signed __int32 *)(v63 + 1408));
                  }
                  else
                  {
                    v112 = v110;
                  }
                  *(_DWORD *)(v111 + 4) = v112;
                  v113 = (LARGE_INTEGER *)(v111 + 8);
                  *(_DWORD *)v111 = 0x20000;
                  if ( (*(_DWORD *)(v63 + 1336) & 2) != 0 )
                  {
                    KeQuerySystemTimePrecise(v113);
                  }
                  else
                  {
                    *v113 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                  }
                  v56 = a2;
                  *(_OWORD *)(v111 + 16) = v137;
                  *(_OWORD *)(v111 + 32) = 0LL;
                }
              }
            }
          }
        }
        v62 = 1;
        break;
      }
    }
  }
  v9 = v118;
  v64 = 259;
LABEL_51:
  KeLowerIrql(v116);
LABEL_64:
  if ( v62 )
  {
    v85 = *(_QWORD *)(v9 + 16);
    if ( **(_BYTE **)(v85 + 1736) )
    {
      NvmeStartIoPolling((_QWORD *)v85, v17, v56);
    }
  }
  return v64;
}
