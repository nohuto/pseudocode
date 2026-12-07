/*
 * XREFs of RtlpLowFragHeapAllocFromContext
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     InterlockedPushListSList
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlGetCurrentProcessorNumberEx
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpFreeUserBlock
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseable
 *     RtlpLfhIncrementDataSlot
 *     RtlpLogHeapAffinityManagerEnable
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReuseThresholdActivate
 *     RtlpLogHeapSubSegmentActivate
 *     RtlpLogHeapSubSegmentAlloc
 *     RtlpLogHeapSubSegmentAllocCached
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpSetSegmentInfo
 *     RtlpSubSegmentInitialize
 *     RtlReAllocateHeap_0
 *     ZwProtectVirtualMemory
 */

unsigned __int64 __fastcall RtlpLowFragHeapAllocFromContext(__int64 a1, unsigned __int16 a2, __int64 a3, char a4)
{
  __int64 v4; // r13
  __int64 v5; // rdx
  bool v7; // zf
  unsigned __int16 *v8; // r13
  struct _TEB *v9; // rdi
  void *UniqueThread; // rax
  __int64 v11; // rbx
  __int64 HeapThreadData_low; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // rdi
  int v17; // r15d
  __int64 v18; // rbp
  unsigned int v19; // r8d
  unsigned int v20; // edx
  signed __int32 v21; // ebx
  _SLIST_ENTRY *v22; // rdi
  int v23; // r14d
  signed __int64 v24; // rbx
  _SLIST_ENTRY *v25; // r15
  _SLIST_HEADER *v26; // rbp
  PSLIST_ENTRY v27; // rsi
  signed __int32 v28; // eax
  _SLIST_ENTRY *v29; // r8
  _DWORD *v30; // rcx
  _BYTE *v31; // rcx
  char v32; // dl
  _DWORD *v33; // rcx
  _BYTE *v34; // rcx
  _DWORD *v35; // rcx
  _BYTE *v36; // rcx
  signed __int32 v37; // eax
  __int128 **v38; // r9
  unsigned int j; // r8d
  __int64 v40; // rax
  __int128 *v41; // rdx
  __int128 **v42; // rcx
  __int128 *v43; // rcx
  _SLIST_ENTRY *v44; // rdx
  __int64 v45; // r14
  unsigned __int64 v46; // rsi
  int v47; // r9d
  unsigned __int64 v48; // rdx
  __int64 v49; // r10
  _QWORD *v50; // r8
  unsigned int v51; // r9d
  __int64 v54; // rax
  unsigned int v57; // r8d
  unsigned __int64 v58; // rdi
  volatile signed __int64 *v59; // rsi
  unsigned int v60; // ebp
  __int64 i; // rbx
  __int64 v62; // rdx
  _SLIST_HEADER *v63; // r14
  PSLIST_ENTRY v64; // rax
  __int64 v65; // rbx
  __int128 *Next; // rcx
  char v67; // r8
  _DWORD *SharedData; // rcx
  _BYTE *v69; // rcx
  _DWORD *v70; // rcx
  _BYTE *v71; // rcx
  _QWORD *v72; // r11
  unsigned int v73; // edx
  __int64 v74; // rax
  __int64 v75; // rbx
  unsigned __int64 v76; // rbx
  _QWORD *p_Next; // rbp
  __int128 *v79; // rcx
  __int64 v80; // r15
  unsigned __int16 *v81; // rbx
  unsigned int v82; // r10d
  unsigned int v83; // r11d
  int v84; // r8d
  signed __int64 v85; // rcx
  char v86; // r9
  int v87; // r11d
  char v88; // cl
  char v89; // dl
  unsigned int v90; // edx
  unsigned int v91; // eax
  unsigned int v92; // esi
  unsigned int v93; // esi
  bool v94; // r12
  __int64 v95; // r13
  __int64 v96; // rbx
  _BYTE *v97; // rdi
  unsigned __int64 v98; // rdx
  _DWORD *v99; // rcx
  unsigned __int64 v100; // rsi
  _BYTE *v101; // rcx
  unsigned int v102; // r8d
  unsigned __int64 v103; // rsi
  __int64 v104; // rbp
  PSLIST_ENTRY v105; // rax
  int v106; // r8d
  __int64 v107; // rbx
  __int64 v108; // r13
  signed __int32 v109; // eax
  __int128 **v110; // r8
  _DWORD *v111; // rcx
  _BYTE *v112; // rcx
  char v113; // dl
  _DWORD *v114; // rcx
  _BYTE *v115; // rcx
  _DWORD *v116; // rcx
  _BYTE *v117; // rcx
  signed __int32 v118; // eax
  __int128 **v119; // r9
  unsigned int m; // r8d
  __int64 v121; // rax
  signed __int64 v122; // rdx
  __int128 **v123; // rcx
  signed __int32 v124; // eax
  __int128 **v125; // r9
  unsigned int ii; // r8d
  __int64 v127; // rax
  __int128 **v128; // rcx
  PRTL_CRITICAL_SECTION *v129; // r15
  __int64 v130; // r14
  char *v131; // rbp
  _BYTE *Heap_0; // rax
  _DWORD *v133; // rcx
  _BYTE *v134; // rcx
  __int64 v135; // rbx
  char *v136; // rcx
  unsigned __int64 v137; // rax
  unsigned __int32 v138; // eax
  unsigned __int32 v139; // eax
  __int64 v140; // rax
  signed __int32 v141; // eax
  __int128 **v142; // r9
  unsigned int k; // r8d
  __int64 v144; // rax
  __int128 **v145; // rcx
  __int128 *v146; // rcx
  __int64 v147; // rax
  signed __int32 v148; // eax
  __int128 **v149; // r9
  unsigned int n; // r8d
  __int64 v151; // rax
  signed __int64 v152; // rdx
  __int128 **v153; // rcx
  __int128 *v154; // rcx
  unsigned __int16 *v155; // rcx
  _SLIST_ENTRY *v156; // rdx
  PSLIST_ENTRY v157; // rax
  __int128 *v158; // rcx
  __int128 *v159; // rcx
  __int128 *v160; // rcx
  __int64 v161; // [rsp+30h] [rbp-98h]
  signed __int64 v162; // [rsp+30h] [rbp-98h]
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+38h] [rbp-90h] BYREF
  __int64 v164; // [rsp+40h] [rbp-88h]
  __int64 v165; // [rsp+48h] [rbp-80h]
  ULONG OldProtection; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int16 *v167; // [rsp+58h] [rbp-70h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-68h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-60h] BYREF
  PSLIST_HEADER ListHead; // [rsp+70h] [rbp-58h]
  unsigned __int16 v172; // [rsp+D8h] [rbp+10h]

  v4 = a2 + 169LL;
  ProcessorNumber = 0;
  v5 = 0LL;
  v7 = (*(_BYTE *)(a1 + 672) & 1) == 0;
  v164 = 0LL;
  v8 = (unsigned __int16 *)(a1 + 4 * v4);
  v167 = v8;
  if ( v7 && (*((_BYTE *)v8 + 3) & 1) != 0 )
  {
    v9 = NtCurrentTeb();
    UniqueThread = v9->ClientId.UniqueThread;
    v11 = (unsigned int)UniqueThread;
    HeapThreadData_low = LOBYTE(v9->HeapThreadData);
    if ( (_BYTE)HeapThreadData_low && RtlpAffinityState[HeapThreadData_low] == (unsigned int)UniqueThread )
    {
      v5 = (unsigned int)(HeapThreadData_low - 1);
    }
    else
    {
      RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
      v13 = (unsigned __int8)(BYTE4(RtlpAffinityState[0]) & ProcessorNumber.Number);
      v5 = v13;
      LOBYTE(v9->HeapThreadData) = (BYTE4(RtlpAffinityState[0]) & ProcessorNumber.Number) + 1;
      qword_1801C97C8[v13] = v11;
    }
    v164 = v5;
  }
  v172 = *v8;
  ListHead = (PSLIST_HEADER)(a1 + 48 * v5 + 3264);
  v14 = *((unsigned __int8 *)v8 + 2);
  if ( (_DWORD)v5 )
  {
    v15 = *(_QWORD *)(a1 + 8 * v14 + 2224) - 192LL + 192 * v5;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 8 * v14 + 1192);
  }
  v165 = v15;
LABEL_10:
  while ( 2 )
  {
    while ( 2 )
    {
      v16 = *(_QWORD *)(v15 + 8);
      if ( v16 )
      {
        v17 = 0;
        v18 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
        if ( (HIWORD(*(_DWORD *)(v16 + 32)) & 0x8000u) != 0 )
        {
          v135 = *(unsigned __int16 *)(v15 + 172);
          v17 = 1;
          if ( (*(_BYTE *)(v18 + 4 * v135 + 679) & 1) == 0
            && (int)RtlpAffinitizeSegmentInfoForBucket(
                      *(_QWORD *)(*(_QWORD *)v15 + 24LL),
                      *(unsigned __int8 *)(v18 + 4 * v135 + 678)) >= 0 )
          {
            *(_BYTE *)(v18 + 4 * v135 + 679) |= 1u;
            v136 = RtlGetCurrentServiceSessionId()
                 ? (char *)NtCurrentPeb()->SharedData + 550
                 : (_BYTE *)(&SharedUserData + 896);
            if ( *v136 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
            {
              RtlpLogHeapAffinityManagerEnable(*(_QWORD *)(v18 + 24), *(unsigned __int8 *)(v18 + 4 * v135 + 678));
            }
          }
        }
        v19 = 0;
        v20 = 0;
        if ( SharedUserData.UnparkedProcessorCount > 1u )
        {
          v19 = 100;
        }
        while ( 1 )
        {
          if ( v20 > v19 )
          {
            goto LABEL_91;
          }
          v21 = *(_DWORD *)(v16 + 32);
          if ( v21 >= 0 )
          {
            if ( !(_WORD)v21 )
            {
              goto LABEL_91;
            }
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v16 + 32), v21 | 0x80000000, v21) == v21 )
            {
              break;
            }
          }
          ++v20;
        }
        if ( v21 == -1 )
        {
          goto LABEL_91;
        }
        v45 = *(_QWORD *)(v16 + 8);
        if ( v45 && *(_QWORD *)v16 == v15 && (_WORD)v21 )
        {
          v46 = (unsigned __int8)RtlpSearchWidth[*(unsigned __int16 *)(v15 + 172)];
          v47 = *((unsigned __int8 *)RtlpLowFragHeapRandomData + (unsigned int)RtlpLfhIncrementDataSlot());
          v48 = *(_QWORD *)(v45 + 32);
          v49 = *(_QWORD *)(v45 + 40);
          if ( v48 >= 0x40 )
          {
            v72 = (_QWORD *)(v49 + 8 * ((v48 - 1) >> 6));
            v50 = (_QWORD *)(v49 + 8 * ((unsigned __int64)(unsigned int)(v21 >> 16) >> 6));
            do
            {
              if ( *v50 != -1LL )
              {
                break;
              }
              if ( v50 == v72 )
              {
                v50 = *(_QWORD **)(v45 + 40);
              }
              else
              {
                ++v50;
              }
            }
            while ( v50 != (_QWORD *)(v49 + 8 * ((unsigned __int64)(unsigned int)(v21 >> 16) >> 6)) );
            if ( v50 == v72 )
            {
              v73 = v48 & 0x3F;
              if ( v73 )
              {
                if ( v73 < v46 )
                {
                  LODWORD(v46) = *(_DWORD *)(v45 + 32) & 0x3F;
                }
              }
            }
          }
          else
          {
            v50 = *(_QWORD **)(v45 + 40);
            if ( v48 < v46 )
            {
              LODWORD(v46) = *(_QWORD *)(v45 + 32);
            }
          }
          v51 = (unsigned int)(v46 * v47) >> 8;
          if ( (unsigned int)v46 >= 0x40 )
          {
            v54 = -1LL;
          }
          else
          {
            _RAX = ~*v50;
            __asm { tzcnt   rdx, rax }
            LOBYTE(v51) = _RDX + v51;
            v54 = ((1LL << v46) - 1) << _RDX;
          }
          _RAX = ~__ROR8__(*v50 | ~v54, v51);
          __asm { tzcnt   rax, rax }
          LODWORD(_RAX) = ((_BYTE)v51 + (_BYTE)_RAX) & 0x3F;
          *v50 |= 1LL << _RAX;
          v57 = (unsigned int)(((__int64)v50 - *(_QWORD *)(v45 + 40)) >> 3) << 6;
          *(_DWORD *)(v16 + 32) = ((v57 + (_DWORD)_RAX) << 16) | ((unsigned __int16)v21 - 1);
          v58 = v45
              + (v57 + (_DWORD)_RAX)
              * (((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v45 + 24) ^ (unsigned int)v18 ^ (unsigned int)v45) >> 16)
              + (unsigned __int16)(RtlpLFHKey ^ *(_WORD *)(v45 + 24) ^ v18 ^ v45);
          if ( (*(_BYTE *)(v58 + 15) & 0x3F) != 0 )
          {
            RtlpLogHeapFailure(15, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 24LL), v58, 0LL, 0LL, 0LL);
LABEL_91:
            v58 = 0LL;
          }
        }
        else
        {
          *(_DWORD *)(v16 + 32) = v21;
          v58 = 0LL;
        }
        if ( v17 && (unsigned int)(HIDWORD(RtlpAffinityState[0]) + 1) < LODWORD(RtlpAffinityState[0]) )
        {
          _InterlockedCompareExchange(
            (_DWORD *)RtlpAffinityState + 1,
            2 * (HIDWORD(RtlpAffinityState[0]) + 1) - 1,
            SHIDWORD(RtlpAffinityState[0]));
        }
        if ( v58 )
        {
          v75 = 16LL * v172;
          if ( (a4 & 8) != 0 )
          {
            memset_thunk_772440563353939046((void *)(v58 + 16), 0, v75 - 8);
          }
          v76 = v75 - a3;
          if ( v76 >= 0x3F )
          {
            *(_QWORD *)(v58 + 16LL * *v167) = v76;
            *(_BYTE *)(v58 + 15) = -65;
          }
          else
          {
            *(_BYTE *)(v58 + 15) = v76 | 0x80;
          }
          return v58 + 16;
        }
      }
      v161 = *(_QWORD *)v15;
LABEL_66:
      v22 = 0LL;
      while ( 2 )
      {
        v59 = 0LL;
        v60 = 0;
        for ( i = 0LL; i != 16; ++i )
        {
          v62 = *(_QWORD *)(v15 + 8 * i + 16);
          if ( v62 && *(unsigned __int16 *)(v62 + 32) > v60 )
          {
            if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
              || (v74 = *(unsigned __int16 *)(v15 + 172), (unsigned int)v74 > 0x70)
              || *(_DWORD *)(v15 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v74]
              || (v67 = 1, (unsigned int)(*(_WORD *)(v62 + 40) >> 2) <= *(_WORD *)(v62 + 32)) )
            {
              v67 = 0;
            }
            SharedData = NtCurrentPeb()->SharedData;
            if ( SharedData && *SharedData )
            {
              v69 = (char *)NtCurrentPeb()->SharedData + 560;
            }
            else
            {
              v69 = (_BYTE *)(&SharedUserData + 906);
            }
            if ( !*v69 )
            {
              v70 = NtCurrentPeb()->SharedData;
              if ( v70 && *v70 )
              {
                v71 = (char *)NtCurrentPeb()->SharedData + 550;
              }
              else
              {
                v71 = (_BYTE *)(&SharedUserData + 896);
              }
              if ( !*v71 || (NtCurrentPeb()->TracingFlags & 1) == 0 )
              {
                if ( v67 )
                {
                  continue;
                }
LABEL_89:
                v22 = *(_SLIST_ENTRY **)(v15 + 8 * i + 16);
                v59 = (volatile signed __int64 *)(v15 + 8 * i + 16);
                v60 = *(unsigned __int16 *)(v62 + 32);
                continue;
              }
            }
            if ( !v67 )
            {
              goto LABEL_89;
            }
            RtlpLogHeapReuseThresholdActivate(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 24LL),
              *(_QWORD *)(v62 + 8),
              *(unsigned __int16 *)(v15 + 172));
          }
        }
        if ( v59 )
        {
          v63 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v161 + 24) + 8LL * *(unsigned __int16 *)(v15 + 172) + 1192)
                                + 144LL);
          while ( 1 )
          {
            v64 = RtlpInterlockedPopEntrySList(v63);
            v65 = (__int64)v64;
            if ( !v64 )
            {
              break;
            }
            p_Next = &v64->Next;
            v65 = (__int64)&v64[-3];
            if ( (*((_DWORD *)&v64[-1].Next + 3) & 1) != 0 )
            {
              if ( !(unsigned int)RtlpSetSegmentInfo(v65, (volatile signed __int64 *)v15) )
              {
                RtlpInterlockedPushEntrySList((__int128 *)v63, p_Next);
                v65 = 0LL;
              }
              break;
            }
            _m_prefetchw((char *)&v64[-1].Next + 12);
            if ( _InterlockedAnd((volatile signed __int32 *)&v64[-1].Next + 3, 0xFFFFFFFD) == 2 )
            {
              v79 = **(__int128 ***)v65;
              *(_QWORD *)v65 = 0LL;
              RtlpInterlockedPushEntrySList(v79, v64);
            }
          }
          if ( v22 != (_SLIST_ENTRY *)_InterlockedCompareExchange64(v59, v65, (signed __int64)v22) )
          {
            if ( v65 )
            {
              RtlpInterlockedPushEntrySList((__int128 *)v63, (_QWORD *)(v65 + 48));
            }
            continue;
          }
          if ( !v65 )
          {
            *(_WORD *)(v15 + 174) = (unsigned __int8)(((__int64)v59 - v15 - 16) >> 3);
          }
          if ( v22 )
          {
            _m_prefetchw((char *)&v22[2].Next + 12);
            if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFFD) != 2 )
            {
              goto LABEL_23;
            }
            Next = (__int128 *)v22->Next->Next;
            v22->Next = 0LL;
            RtlpInterlockedPushEntrySList(Next, &v22[3].Next);
            goto LABEL_66;
          }
        }
        else
        {
          v22 = 0LL;
        }
        break;
      }
      v23 = 0;
      v24 = 0LL;
      v25 = 0LL;
      v26 = (_SLIST_HEADER *)(*(_QWORD *)(*(_QWORD *)(v161 + 24) + 8LL * *(unsigned __int16 *)(v15 + 172) + 1192) + 144LL);
      v27 = RtlpInterlockedPopEntrySList(v26);
      if ( !v27 )
      {
        goto LABEL_22;
      }
      while ( 2 )
      {
        v22 = v27 - 3;
        if ( (*((_DWORD *)&v27[-1].Next + 3) & 1) == 0 )
        {
          _m_prefetchw((char *)&v27[-1].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v27[-1].Next + 3, 0xFFFFFFFD) != 2 )
          {
            goto LABEL_333;
          }
LABEL_336:
          v158 = (__int128 *)v22->Next->Next;
          v22->Next = 0LL;
          RtlpInterlockedPushEntrySList(v158, v27);
          goto LABEL_333;
        }
        if ( !(unsigned int)RtlpSetSegmentInfo((__int64)&v27[-3], (volatile signed __int64 *)v15) )
        {
          v27->Next = (_SLIST_ENTRY *)v24;
          v157 = v27;
          v24 = (signed __int64)v27;
          if ( v23 )
          {
            v157 = v25;
          }
          ++v23;
          v25 = v157;
          goto LABEL_333;
        }
        _m_prefetchw((char *)&v27[-1].Next + 12);
        if ( _InterlockedAnd((volatile signed __int32 *)&v27[-1].Next + 3, 0xFFFFFFFD) == 2 )
        {
          goto LABEL_336;
        }
        if ( RtlpIsSubSegmentReuseable(v15, (__int64)&v27[-3]) )
        {
          break;
        }
LABEL_333:
        v22 = 0LL;
        v27 = RtlpInterlockedPopEntrySList(v26);
        if ( v27 )
        {
          continue;
        }
        break;
      }
      if ( v23 )
      {
        InterlockedPushListSList(v26, v24, v25, v23);
      }
LABEL_22:
      if ( v22 )
      {
LABEL_23:
        *((_BYTE *)&v22[2].Next + 11) = v164;
        v15 = v165;
        do
        {
          v28 = *((_DWORD *)&v22[2].Next + 3);
          if ( !v28 || (v28 & 6) != 0 )
          {
            goto LABEL_10;
          }
        }
        while ( v28 != _InterlockedCompareExchange((volatile signed __int32 *)&v22[2].Next + 3, v28 | 6, v28) );
        v29 = v22->Next;
        if ( v22->Next == (_SLIST_ENTRY *)v15 )
        {
          v30 = NtCurrentPeb()->SharedData;
          if ( v30 && *v30 )
          {
            v31 = (char *)NtCurrentPeb()->SharedData + 550;
          }
          else
          {
            v31 = (_BYTE *)(&SharedUserData + 896);
          }
          if ( *v31 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
          {
            RtlpLogHeapSubSegmentActivate(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 24LL),
              *((_QWORD *)&v22->Next + 1));
          }
          v22 = (_SLIST_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v15 + 8), (__int64)v22);
          if ( !v22 )
          {
            continue;
          }
          _m_prefetchw((char *)&v22[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFF9) != 6 )
          {
            if ( LOWORD(v22[2].Next) )
            {
              if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
                || (v140 = *(unsigned __int16 *)(v15 + 172), (unsigned int)v140 > 0x70)
                || *(_DWORD *)(v15 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v140]
                || (v32 = 1, (unsigned int)(*((_WORD *)&v22[2].Next + 4) >> 2) <= LOWORD(v22[2].Next)) )
              {
                v32 = 0;
              }
              v33 = NtCurrentPeb()->SharedData;
              if ( v33 && *v33 )
              {
                v34 = (char *)NtCurrentPeb()->SharedData + 560;
              }
              else
              {
                v34 = (_BYTE *)(&SharedUserData + 906);
              }
              if ( *v34
                || ((v35 = NtCurrentPeb()->SharedData) == 0LL || !*v35
                  ? (v36 = (_BYTE *)(&SharedUserData + 896))
                  : (v36 = (char *)NtCurrentPeb()->SharedData + 550),
                    *v36 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
              {
                if ( !v32 )
                {
                  goto LABEL_43;
                }
                RtlpLogHeapReuseThresholdActivate(
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 24LL),
                  *((_QWORD *)&v22->Next + 1),
                  *(unsigned __int16 *)(v15 + 172));
              }
              else if ( !v32 )
              {
LABEL_43:
                while ( 1 )
                {
                  v37 = *((_DWORD *)&v22[2].Next + 3);
                  if ( !v37 || (v37 & 2) != 0 )
                  {
                    break;
                  }
                  if ( v37 == _InterlockedCompareExchange((volatile signed __int32 *)&v22[2].Next + 3, v37 | 2, v37) )
                  {
                    v38 = (__int128 **)v22->Next;
                    for ( j = 0; j < 0x10; ++j )
                    {
                      v40 = ((_BYTE)j + (unsigned __int8)*((_WORD *)v38 + 87)) & 0xF;
                      v41 = v38[v40 + 2];
                      v42 = &v38[v40];
                      if ( v41 )
                      {
                        if ( (*((_DWORD *)v41 + 11) & 1) == 0
                          && v41 == (__int128 *)_InterlockedCompareExchange64(
                                                  (volatile signed __int64 *)v42 + 2,
                                                  (signed __int64)v22,
                                                  (signed __int64)v41) )
                        {
                          _m_prefetchw((char *)v41 + 44);
                          if ( _InterlockedAnd((volatile signed __int32 *)v41 + 11, 0xFFFFFFFD) != 2 )
                          {
                            goto LABEL_10;
                          }
                          v43 = **(__int128 ***)v41;
                          *(_QWORD *)v41 = 0LL;
                          v44 = (_SLIST_ENTRY *)(v41 + 3);
                          goto LABEL_313;
                        }
                      }
                      else if ( !_InterlockedCompareExchange64(
                                   (volatile signed __int64 *)v42 + 2,
                                   (signed __int64)v22,
                                   0LL) )
                      {
                        goto LABEL_10;
                      }
                    }
                    goto LABEL_308;
                  }
                }
              }
            }
            continue;
          }
        }
        else
        {
          _m_prefetchw((char *)&v22[2].Next + 12);
          if ( _InterlockedAnd((volatile signed __int32 *)&v22[2].Next + 3, 0xFFFFFFF9) != 6 )
          {
            if ( !RtlpIsSubSegmentReuseable((__int64)v29, (__int64)v22) )
            {
              continue;
            }
            do
            {
              v141 = *((_DWORD *)&v22[2].Next + 3);
              if ( !v141 || (v141 & 2) != 0 )
              {
                goto LABEL_10;
              }
            }
            while ( v141 != _InterlockedCompareExchange((volatile signed __int32 *)&v22[2].Next + 3, v141 | 2, v141) );
            v142 = (__int128 **)v22->Next;
            for ( k = 0; ; ++k )
            {
              if ( k >= 0x10 )
              {
LABEL_308:
                v155 = (unsigned __int16 *)v22->Next;
                v156 = v22 + 3;
                goto LABEL_309;
              }
              v144 = ((_BYTE)k + (unsigned __int8)*((_WORD *)v142 + 87)) & 0xF;
              v122 = (signed __int64)v142[v144 + 2];
              v145 = &v142[v144];
              if ( v122 )
              {
                if ( (*(_DWORD *)(v122 + 44) & 1) == 0
                  && v122 == _InterlockedCompareExchange64(
                               (volatile signed __int64 *)v145 + 2,
                               (signed __int64)v22,
                               v122) )
                {
                  _m_prefetchw((const void *)(v122 + 44));
                  if ( _InterlockedAnd((volatile signed __int32 *)(v122 + 44), 0xFFFFFFFD) != 2 )
                  {
                    goto LABEL_10;
                  }
LABEL_282:
                  v146 = **(__int128 ***)v122;
                  *(_QWORD *)v122 = 0LL;
                  RtlpInterlockedPushEntrySList(v146, (_QWORD *)(v122 + 48));
                  goto LABEL_10;
                }
              }
              else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v145 + 2, (signed __int64)v22, 0LL) )
              {
                goto LABEL_10;
              }
            }
          }
        }
        v44 = v22 + 3;
        v43 = (__int128 *)v22->Next->Next;
        v22->Next = 0LL;
LABEL_313:
        RtlpInterlockedPushEntrySList(v43, v44);
        continue;
      }
      break;
    }
    v80 = a1;
    v81 = v167;
    v82 = *(_DWORD *)(v15 + 160);
    v83 = *((unsigned __int8 *)v167 + 2);
    v84 = *(_DWORD *)(a1 + 672) & 2;
    LODWORD(v162) = 0;
    do
    {
      v85 = *(_QWORD *)(a1 + 80);
      v86 = 0;
      if ( (_DWORD)v85 == v83 )
      {
        HIDWORD(v162) = HIDWORD(v85) + 1;
        if ( HIDWORD(v85) > 7 )
        {
          HIDWORD(v162) = 0;
          v86 = 1;
        }
      }
      else
      {
        v162 = v83 | 0x100000000LL;
      }
    }
    while ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v162, v85) != v85 );
    if ( !v86 || v84 )
    {
      v82 >>= (v84 != 0) + 3;
    }
    v87 = (unsigned __int16)RtlpBucketBlockSizes[*((unsigned __int8 *)v81 + 2)];
    v88 = (*((_BYTE *)v81 + 3) & 1) - 1;
    if ( (unsigned __int16)v87 >= 0x100u )
    {
      v88 = *((_BYTE *)v81 + 3) & 1;
    }
    v89 = v88 - 1;
    if ( !*(_DWORD *)(v15 + 164) )
    {
      v89 = v88;
    }
    v90 = 1 << (3 - v89);
    if ( v82 >= v90 )
    {
      v90 = v82;
    }
    if ( v90 < 4 )
    {
      v90 = 4;
    }
    else if ( v90 > 0x400 )
    {
      v90 = 1024;
    }
    v91 = ((((unsigned __int64)v90 + 31) >> 3) & 0xFFFFFFFC) + v90 * (v87 + 16) + 68;
    if ( v91 >= 0xF0000 )
    {
      v91 = 983040;
    }
    _BitScanReverse(&v92, v91 - 1);
    v93 = v92 + 1;
    if ( v93 <= 7 )
    {
      LOBYTE(v93) = 7;
    }
    else if ( v93 >= 0x12 )
    {
      LOBYTE(v93) = 18;
    }
    if ( (*((_BYTE *)v81 + 3) & 6) != 0 )
    {
      LOBYTE(v93) = 18;
    }
    v94 = (_BYTE)v93 == 18 || v82 >= 0x400;
    v95 = (unsigned __int16)RtlpBucketBlockSizes[*((unsigned __int8 *)v81 + 2)];
    v96 = a1 + 48LL * (unsigned __int8)v93;
    ++*(_WORD *)(v96 - 212);
    v97 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v96 - 240));
    if ( v97 )
    {
      ++*(_WORD *)(v96 - 208);
      goto LABEL_157;
    }
    if ( (unsigned __int8)v93 > 7u && (v97 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(v96 - 288))) != 0LL )
    {
LABEL_157:
      v98 = 1LL << v97[16];
      v99 = NtCurrentPeb()->SharedData;
      if ( v98 > 0xF0000 )
      {
        v98 = 983040LL;
      }
      v100 = v98 + *((unsigned __int16 *)v97 + 9);
      if ( v99 && *v99 )
      {
        v101 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v101 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v101 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapSubSegmentAllocCached(
          *(_QWORD *)(a1 + 24),
          (__int64)v97,
          v98 + *((unsigned __int16 *)v97 + 9),
          v95 + 16);
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 72), -(__int64)v100);
    }
    else
    {
      v129 = *(PRTL_CRITICAL_SECTION **)(a1 + 24);
      BaseAddress = 0LL;
      OldProtection = 0;
      RegionSize = 0LL;
      v130 = 1LL << v93;
      if ( (unsigned __int64)(1LL << v93) > 0xF0000 )
      {
        v130 = 983040LL;
      }
      v131 = (char *)(v130 + 0x2000);
      if ( !v94 )
      {
        v131 = (char *)v130;
      }
      RtlEnterCriticalSection(v129[44]);
      Heap_0 = RtlAllocateHeap_0(v129, 0x800001u, (SIZE_T)v131);
      v97 = Heap_0;
      if ( Heap_0 )
      {
        if ( v94 )
        {
          BaseAddress = (PVOID)((unsigned __int64)&Heap_0[v130 + 4095] & 0xFFFFFFFFFFFFF000uLL);
          v131 = (char *)((_BYTE *)BaseAddress - Heap_0);
          v97 = RtlReAllocateHeap_0(v129, 0x800001u, Heap_0, (_BYTE *)BaseAddress - Heap_0 + 4096);
          RtlLeaveCriticalSection(v129[44]);
          RegionSize = 4096LL;
          ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u, &OldProtection);
          v97[17] = 1;
          *((_WORD *)v97 + 9) = (_WORD)v131 - v130;
        }
        else
        {
          RtlLeaveCriticalSection(v129[44]);
          *((_WORD *)v97 + 9) = 0;
          v97[17] = 0;
        }
        v97[16] = v93;
        v133 = NtCurrentPeb()->SharedData;
        if ( v133 && *v133 )
        {
          v134 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v134 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v134 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentAlloc((__int64)v129, (__int64)v97, (__int64)v131, v95 + 16, 1);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v96 - 224));
        v80 = a1;
      }
      else
      {
        RtlLeaveCriticalSection(v129[44]);
        v80 = a1;
      }
    }
    v102 = *(unsigned __int16 *)(v96 - 212);
    if ( v102 > 0x40 )
    {
      if ( v102 < *(unsigned __int16 *)(v96 - 210) + (*(unsigned __int16 *)(v96 - 210) >> 1)
        && *(unsigned __int16 *)(v96 - 208) < v102 - (v102 >> 1) )
      {
        v138 = *(_DWORD *)(v96 - 220);
        if ( v138 >= 2 )
        {
          v139 = *(_DWORD *)(v96 - 216);
          if ( v139 > 2 )
          {
            _InterlockedCompareExchange((volatile signed __int32 *)(v96 - 216), v139 - 1, v139);
          }
        }
        else
        {
          _InterlockedCompareExchange((volatile signed __int32 *)(v96 - 220), v138 + 1, v138);
        }
      }
      *(_WORD *)(v96 - 212) = 0;
      *(_WORD *)(v96 - 210) = 0;
      *(_WORD *)(v96 - 208) = 0;
    }
    if ( !v97 )
    {
      return 0LL;
    }
    v103 = 1LL << v97[16];
    if ( v103 > 0xF0000 )
    {
      v103 = 983040LL;
    }
    v104 = *((unsigned __int16 *)v97 + 9);
    _InterlockedIncrement((volatile signed __int32 *)(v80 + 56));
    v105 = RtlpInterlockedPopEntrySList(ListHead);
    if ( v105 )
    {
      v107 = (__int64)&v105[-3];
      if ( v105 == (PSLIST_ENTRY)48 )
      {
        break;
      }
      goto LABEL_169;
    }
    v137 = RtlpLowFragHeapAllocateFromZone((PRTL_SRWLOCK)v80, v164);
    v107 = v137;
    if ( v137 )
    {
      *(_QWORD *)(v137 + 8) = 0LL;
LABEL_169:
      v108 = (__int64)v167;
      *(_BYTE *)(v107 + 43) = v164;
      RtlpSubSegmentInitialize(
        v80,
        v107,
        (__int64)v97,
        (unsigned __int16)RtlpBucketBlockSizes[*(unsigned __int8 *)(v108 + 2)],
        v103 + v104,
        v108);
      do
      {
        v109 = *(_DWORD *)(v107 + 44);
        if ( !v109 || (v109 & 6) != 0 )
        {
          v15 = v165;
          goto LABEL_202;
        }
      }
      while ( v109 != _InterlockedCompareExchange((volatile signed __int32 *)(v107 + 44), v109 | 6, v109) );
      v110 = *(__int128 ***)v107;
      v15 = v165;
      if ( *(_QWORD *)v107 == v165 )
      {
        v111 = NtCurrentPeb()->SharedData;
        if ( v111 && *v111 )
        {
          v112 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v112 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v112 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapSubSegmentActivate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v165 + 24LL) + 24LL), *(_QWORD *)(v107 + 8));
        }
        v107 = _InterlockedExchange64((volatile __int64 *)(v15 + 8), v107);
        if ( !v107 )
        {
          continue;
        }
        _m_prefetchw((const void *)(v107 + 44));
        if ( _InterlockedAnd((volatile signed __int32 *)(v107 + 44), 0xFFFFFFF9) == 6 )
        {
          v159 = **(__int128 ***)v107;
          *(_QWORD *)v107 = 0LL;
          RtlpInterlockedPushEntrySList(v159, (_QWORD *)(v107 + 48));
          continue;
        }
        if ( !*(_WORD *)(v107 + 32) )
        {
          continue;
        }
        if ( (RtlpLowFragHeapGlobalFlags & 4) != 0
          || (v147 = *(unsigned __int16 *)(v15 + 172), (unsigned int)v147 > 0x70)
          || *(_DWORD *)(v15 + 160) < 16 * (unsigned int)(unsigned __int16)RtlpBucketSizeIndexReuseThreshold[v147]
          || (v113 = 1, (unsigned int)(*(_WORD *)(v107 + 40) >> 2) <= *(_WORD *)(v107 + 32)) )
        {
          v113 = 0;
        }
        v114 = NtCurrentPeb()->SharedData;
        if ( v114 && *v114 )
        {
          v115 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v115 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v115
          || ((v116 = NtCurrentPeb()->SharedData) == 0LL || !*v116
            ? (v117 = (_BYTE *)(&SharedUserData + 896))
            : (v117 = (char *)NtCurrentPeb()->SharedData + 550),
              *v117 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
        {
          if ( v113 )
          {
            RtlpLogHeapReuseThresholdActivate(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 24LL),
              *(_QWORD *)(v107 + 8),
              *(unsigned __int16 *)(v15 + 172));
            continue;
          }
        }
        else if ( v113 )
        {
          continue;
        }
        do
        {
          v118 = *(_DWORD *)(v107 + 44);
          if ( !v118 || (v118 & 2) != 0 )
          {
            goto LABEL_10;
          }
        }
        while ( v118 != _InterlockedCompareExchange((volatile signed __int32 *)(v107 + 44), v118 | 2, v118) );
        v119 = *(__int128 ***)v107;
        for ( m = 0; m < 0x10; ++m )
        {
          v121 = ((_BYTE)m + (unsigned __int8)*((_WORD *)v119 + 87)) & 0xF;
          v122 = (signed __int64)v119[v121 + 2];
          v123 = &v119[v121];
          if ( v122 )
          {
            if ( (*(_DWORD *)(v122 + 44) & 1) == 0
              && v122 == _InterlockedCompareExchange64((volatile signed __int64 *)v123 + 2, v107, v122) )
            {
              _m_prefetchw((const void *)(v122 + 44));
              if ( _InterlockedAnd((volatile signed __int32 *)(v122 + 44), 0xFFFFFFFD) == 2 )
              {
                goto LABEL_282;
              }
              goto LABEL_10;
            }
          }
          else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v123 + 2, v107, 0LL) )
          {
            goto LABEL_10;
          }
        }
        goto LABEL_320;
      }
      _m_prefetchw((const void *)(v107 + 44));
      if ( _InterlockedAnd((volatile signed __int32 *)(v107 + 44), 0xFFFFFFF9) == 6 )
      {
        v160 = **(__int128 ***)v107;
        *(_QWORD *)v107 = 0LL;
        RtlpInterlockedPushEntrySList(v160, (_QWORD *)(v107 + 48));
      }
      else if ( RtlpIsSubSegmentReuseable((__int64)v110, v107) )
      {
        while ( 1 )
        {
          v148 = *(_DWORD *)(v107 + 44);
          if ( !v148 || (v148 & 2) != 0 )
          {
            break;
          }
          if ( v148 == _InterlockedCompareExchange((volatile signed __int32 *)(v107 + 44), v148 | 2, v148) )
          {
            v149 = *(__int128 ***)v107;
            for ( n = 0; ; ++n )
            {
              if ( n >= 0x10 )
              {
                RtlpInterlockedPushEntrySList(
                  (__int128 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)v107 + 24LL)
                                         + 8LL * *(unsigned __int16 *)(*(_QWORD *)v107 + 172LL)
                                         + 1192)
                             + 144LL),
                  (_QWORD *)(v107 + 48));
                goto LABEL_202;
              }
              v151 = ((_BYTE)n + (unsigned __int8)*((_WORD *)v149 + 87)) & 0xF;
              v152 = (signed __int64)v149[v151 + 2];
              v153 = &v149[v151];
              if ( v152 )
              {
                if ( (*(_DWORD *)(v152 + 44) & 1) == 0
                  && v152 == _InterlockedCompareExchange64((volatile signed __int64 *)v153 + 2, v107, v152) )
                {
                  _m_prefetchw((const void *)(v152 + 44));
                  if ( _InterlockedAnd((volatile signed __int32 *)(v152 + 44), 0xFFFFFFFD) == 2 )
                  {
                    v154 = **(__int128 ***)v152;
                    *(_QWORD *)v152 = 0LL;
                    RtlpInterlockedPushEntrySList(v154, (_QWORD *)(v152 + 48));
                  }
                  goto LABEL_202;
                }
              }
              else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v153 + 2, v107, 0LL) )
              {
                goto LABEL_202;
              }
            }
          }
        }
      }
      do
      {
LABEL_202:
        v124 = *(_DWORD *)(v107 + 44);
        if ( !v124 || (v124 & 2) != 0 )
        {
          goto LABEL_10;
        }
      }
      while ( v124 != _InterlockedCompareExchange((volatile signed __int32 *)(v107 + 44), v124 | 2, v124) );
      v125 = *(__int128 ***)v107;
      for ( ii = 0; ii < 0x10; ++ii )
      {
        v127 = ((_BYTE)ii + (unsigned __int8)*((_WORD *)v125 + 87)) & 0xF;
        v122 = (signed __int64)v125[v127 + 2];
        v128 = &v125[v127];
        if ( v122 )
        {
          if ( (*(_DWORD *)(v122 + 44) & 1) == 0
            && v122 == _InterlockedCompareExchange64((volatile signed __int64 *)v128 + 2, v107, v122) )
          {
            _m_prefetchw((const void *)(v122 + 44));
            if ( _InterlockedAnd((volatile signed __int32 *)(v122 + 44), 0xFFFFFFFD) == 2 )
            {
              goto LABEL_282;
            }
            goto LABEL_10;
          }
        }
        else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)v128 + 2, v107, 0LL) )
        {
          goto LABEL_10;
        }
      }
LABEL_320:
      v155 = *(unsigned __int16 **)v107;
      v156 = (_SLIST_ENTRY *)(v107 + 48);
LABEL_309:
      RtlpInterlockedPushEntrySList(
        (__int128 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v155 + 24LL) + 8LL * v155[86] + 1192) + 144LL),
        v156);
      continue;
    }
    break;
  }
  RtlpFreeUserBlock(v80, (__int64)v97, v106);
  return 0LL;
}
