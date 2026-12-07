/*
 * XREFs of RtlpHpAllocateHeapSlow
 * Callers:
 *     RtlpHpAllocateHeap
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlCaptureStackBackTrace
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpCallInterceptRoutine
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgSetExtraPresent
 *     RtlpHpSegFreeInternal
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpVsChunkSetExtraPresent
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapFailure
 *     RtlpStackDbEntryCleanup
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlRunOnceExecuteOnce
 *     RtlStackDbStackAdd
 */

unsigned __int64 __fastcall RtlpHpAllocateHeapSlow(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned __int64 v3; // rax
  int v4; // r14d
  int v6; // edi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned int v11; // r13d
  int v12; // eax
  __int64 v13; // r8
  int v14; // r12d
  int v15; // eax
  unsigned int v16; // r12d
  unsigned __int64 v17; // rbx
  int v18; // ebx
  void *HeapBackend; // rax
  unsigned __int64 Slow; // r12
  __int16 v21; // ax
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r10
  unsigned __int64 v31; // r8
  char v32; // cl
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  char v35; // r11
  char v36; // cl
  __int64 v37; // r10
  unsigned int v38; // edx
  __int64 v39; // rax
  unsigned __int8 *v40; // r14
  _QWORD *v41; // r9
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 j; // rcx
  unsigned __int64 v44; // rax
  int v45; // r8d
  __int64 v46; // r8
  __int64 v47; // r10
  signed __int64 i; // rbx
  signed __int64 v49; // rax
  unsigned __int64 v50; // r12
  int v51; // r10d
  __int64 v52; // rax
  struct _TEB *v53; // r8
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rdx
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // rdx
  volatile signed __int64 *v58; // rcx
  __int64 v59; // rax
  volatile signed __int64 *v60; // r8
  signed __int64 v61; // r9
  int v65; // edx
  __int64 v66; // r10
  signed __int64 v67; // rcx
  __int64 v68; // rax
  unsigned int v69; // r11d
  void *v70; // rdx
  __int16 v71; // ax
  char *v72; // rax
  __int64 v73; // rax
  unsigned int v74; // r8d
  unsigned __int64 v78; // r8
  signed __int64 v79; // rax
  unsigned __int64 v80; // rdx
  signed __int64 v81; // rtt
  signed __int64 *v82; // r9
  signed __int64 v83; // rax
  __int64 v84; // r10
  signed __int64 v85; // rax
  signed __int64 v86; // rtt
  signed __int64 v87; // rdx
  int v88; // ebx
  int v89; // edx
  unsigned __int64 v90; // rax
  __int64 v91; // rbx
  int v92; // edx
  int v93; // edx
  __int64 v94; // rbp
  unsigned __int64 v96; // rax
  unsigned int v97; // eax
  int v98; // ecx
  __int64 v101; // rax
  unsigned __int64 v102; // r8
  char v103; // cl
  unsigned __int64 v104; // r10
  __int64 v105; // r10
  unsigned __int64 v106; // rdx
  void **TlsExpansionSlots; // rdx
  unsigned int v108; // eax
  __int64 v109; // r11
  unsigned __int64 v110; // r11
  struct _TEB *v111; // r8
  int v112; // r10d
  unsigned __int64 v113; // rdx
  __int64 v114; // rax
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // r9
  unsigned __int64 v117; // rdx
  _DWORD *v118; // r8
  unsigned int v122; // ecx
  PVOID *v123; // rax
  USHORT v124; // ax
  _QWORD *v125; // rax
  __int64 v126; // r13
  signed __int64 v127; // rcx
  bool v128; // zf
  _RTL_RUN_ONCE *v129; // rcx
  _QWORD *k; // rdx
  signed __int64 v131; // rax
  int v132; // [rsp+30h] [rbp-A8h]
  int v133; // [rsp+30h] [rbp-A8h]
  unsigned __int8 v134; // [rsp+34h] [rbp-A4h]
  unsigned int v135; // [rsp+38h] [rbp-A0h]
  unsigned int v136; // [rsp+38h] [rbp-A0h]
  int v137; // [rsp+38h] [rbp-A0h]
  unsigned __int64 v138; // [rsp+40h] [rbp-98h]
  signed __int64 v139; // [rsp+40h] [rbp-98h]
  int v140; // [rsp+48h] [rbp-90h]
  int v141; // [rsp+4Ch] [rbp-8Ch]
  PVOID Context; // [rsp+50h] [rbp-88h] BYREF
  __int64 v143; // [rsp+58h] [rbp-80h]
  unsigned __int64 v144; // [rsp+60h] [rbp-78h]
  int v145; // [rsp+68h] [rbp-70h]
  unsigned __int64 v146; // [rsp+70h] [rbp-68h] BYREF
  __int128 v147; // [rsp+80h] [rbp-58h] BYREF
  __int64 v148; // [rsp+98h] [rbp-40h]

  v3 = 0LL;
  v4 = 0;
  v146 = 0LL;
  v6 = a3;
  if ( (a3 & 0x20) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 24);
    if ( v4 )
    {
      __writegsqword(0x250u, 0LL);
      v6 = a3 | 8;
      v88 = RtlpCallInterceptRoutine(v4, a1, 0, 1, (__int64)&v146);
      __writegsqword(0x250u, a1 + 20);
      v89 = *(_DWORD *)(a1 + 20);
      if ( (v89 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
      {
        RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v89);
      }
      if ( v88 < 0 )
      {
        return 0LL;
      }
      v3 = v146;
    }
  }
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v9 = a2 + v3;
  v10 = v9 + 16;
  if ( (v6 & 0x2000) == 0 )
  {
    v10 = v9;
  }
  if ( (v6 & 0x20000F08) != 0 )
  {
    v10 = ((v10 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + 16;
  }
  if ( !v10 )
  {
    v10 = 1LL;
  }
  v11 = v6 & 0x10003002;
  if ( (v6 & 0x1000) != 0 )
  {
    v72 = RtlpHpPgContextAllocate(a1 + 800, a2, v10, v11);
    Slow = (unsigned __int64)v72;
    if ( v72 )
    {
      v18 = 3;
      v138 = (unsigned __int64)v72;
      v132 = 3;
      v22 = (unsigned __int64)v72;
      goto LABEL_30;
    }
  }
  if ( v10 >= *(unsigned __int16 *)(a1 + 1028) )
  {
    goto LABEL_20;
  }
  v12 = v10 + 2;
  v13 = a1 + 960;
  if ( (_DWORD)a2 == (_DWORD)v10 )
  {
    v12 = v10;
  }
  v14 = RtlpLfhBucketIndexMap[(unsigned int)(v12 + 15) >> 4];
  v15 = *(_DWORD *)(a1 + 1036);
  v16 = v14 - 1;
  if ( (v15 & 0xFFC0) == 0 )
  {
    v17 = __readgsqword(8 * (unsigned int)(unsigned __int16)v15 + 5248);
    goto LABEL_17;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v17 = (unsigned __int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v15 - 64];
LABEL_17:
    if ( v17 )
    {
      goto LABEL_18;
    }
  }
  v17 = RtlpHpLfhThreadDataInitializeSet(a1 + 960);
  v13 = a1 + 960;
LABEL_18:
  v144 = a1 + ((unsigned __int64)(unsigned __int16)v17 << 6);
  Context = (PVOID)(2LL * v16);
  if ( *(_WORD *)((char *)Context + v144 + 960) )
  {
    v45 = *(unsigned __int16 *)((char *)Context + v144 + 960);
  }
  else
  {
    if ( !RtlpHpLfhBucketCheckAndUpdate(v13, v16) )
    {
      goto LABEL_20;
    }
    v90 = a1 + ((unsigned __int64)BYTE4(v17) << 8);
    v45 = *(unsigned __int16 *)((char *)Context + v90 + 2432);
    if ( v144 != v90 + 1472 )
    {
      *(_WORD *)((char *)Context + v144 + 960) = *(_WORD *)((char *)Context + v90 + 2432);
    }
  }
  v46 = (unsigned int)(v45 << 6);
  *(_QWORD *)&v147 = (unsigned int)v46;
  v47 = v46 + a1;
  if ( !*(_WORD *)(v46 + a1 + 964) )
  {
    v141 = 0;
    _m_prefetchw((const void *)(v46 + a1 + 1016));
    for ( i = *(_QWORD *)(v46 + a1 + 1016); ; i = v49 )
    {
      if ( (i & 0xFFF) == 0 )
      {
        goto LABEL_100;
      }
      v49 = _InterlockedCompareExchange64((volatile signed __int64 *)((unsigned int)v46 + a1 + 1016), i - 1, i);
      if ( i == v49 )
      {
        break;
      }
      v141 = 1;
    }
    v50 = i & 0xFFFFFFFFFFFFF000uLL;
    v144 = i & 0xFFFFFFFFFFFFF000uLL;
    if ( (i & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      goto LABEL_100;
    }
    v51 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
    v145 = qword_1801C3EC8 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
    v52 = 0x100000001LL;
    v140 = (unsigned __int16)v145;
    if ( (unsigned int)a2 >= (unsigned __int16)v145 )
    {
      v52 = 1LL;
    }
    v53 = NtCurrentTeb();
    v143 = v52;
    v54 = v53->RngState[0];
    v55 = v53->RngState[1];
    v56 = v55 + v54;
    v57 = v54 ^ v55;
    v53->RngState[0] = v57 ^ __ROL8__(v54, 24) ^ (v57 << 16);
    v53->RngState[1] = __ROL8__(v57, 37);
    v135 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
    v134 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
    v133 = BYTE4(v56);
    v58 = (volatile signed __int64 *)((v50 | 0x40) + 8 * ((unsigned int)(v51 - 8) - 1LL));
    v59 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24);
    Context = (PVOID)v58;
    v60 = (volatile signed __int64 *)((v50 | 0x40) + 8 * v59);
LABEL_75:
    while ( 1 )
    {
      v61 = *v60;
      _RDX = (unsigned int)~*(_DWORD *)v60;
      if ( *(_DWORD *)v60 != -1 )
      {
        break;
      }
      if ( v60 == v58 )
      {
        v60 = (volatile signed __int64 *)(v50 | 0x40);
      }
      else
      {
        ++v60;
      }
    }
    while ( 1 )
    {
      if ( (qword_1801C3EE8 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v133 * __popcnt(_RDX)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rcx, rdx
        }
        v66 = v143 << _RCX;
        v65 = _RCX;
      }
      else
      {
        if ( v60 == v58 || (_BYTE)v135 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64(&v96, _RDX);
          v97 = v96 - _RCX + 1;
          if ( v135 < v97 )
          {
            v97 = v135;
          }
          v98 = ((v133 * v97) >> 8) + _RCX;
          _RDX = __ROR8__(_RDX, v98);
          __asm { tzcnt   rdx, rdx }
          v65 = v98 + _RDX;
          v133 = v98;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(_RDX, v133);
          __asm { tzcnt   rdx, rax }
          v65 = ((_BYTE)v133 + (_BYTE)_RDX) & 0x1F;
        }
        v66 = v143 << v65;
      }
      v67 = v61;
      v68 = _InterlockedCompareExchange64(v60, v61 | v66, v61);
      v61 = v68;
      if ( v68 == v67 )
      {
        break;
      }
      v58 = (volatile signed __int64 *)Context;
      v108 = ~(_DWORD)v68;
      _RDX = v108;
      if ( !v108 )
      {
        if ( v60 == Context )
        {
          v60 = (volatile signed __int64 *)(v50 | 0x40);
        }
        else
        {
          ++v60;
        }
        goto LABEL_75;
      }
    }
    v69 = v140;
    v70 = (void *)(v65 + 4 * ((unsigned int)v60 - ((unsigned int)v50 | 0x40)));
    Context = v70;
    *(_BYTE *)(v50 | 0x24) = (unsigned __int64)(unsigned int)v70 >> 5;
    v136 = (_DWORD)v70 * v140 + HIWORD(v145);
    if ( v134 <= 1u )
    {
      if ( (unsigned int)v70 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
      {
        goto LABEL_85;
      }
      RtlpHpLfhSubsegmentPrefetch(a1 + 960, i & 0xFFFFFFFFFFFFF000uLL, v136, v140);
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(
                     a1 + 960,
                     i & 0xFFFFFFFFFFFFF000uLL,
                     (_DWORD)v70 * v140 + (unsigned int)HIWORD(v145),
                     v68) < 0 )
    {
      Slow = 0LL;
      if ( (_DWORD)Context != -1 )
      {
        v78 = v144;
        _InterlockedAnd64(
          (volatile signed __int64 *)(v144 + 8LL * ((unsigned int)Context >> 5) + 64),
          __ROL8__(0xFFFFFFFEFFFFFFFEuLL, (unsigned __int8)Context & 0x1F));
        goto LABEL_112;
      }
LABEL_91:
      if ( Slow )
      {
LABEL_92:
        if ( v141 )
        {
          RtlpHpLfhBucketUpdateAffinityMapping(
            a1 + 960,
            (unsigned __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v147 + a1 + 962) << 6) + 960));
        }
        goto LABEL_27;
      }
      v78 = v144;
LABEL_112:
      v79 = *(_QWORD *)(v78 + 16);
      do
      {
        v143 = v79;
        v139 = v79;
        if ( BYTE6(v79) == 1 )
        {
          BYTE6(v139) = 2;
        }
        WORD1(v139) = WORD1(v79) + 1;
        v80 = (unsigned __int64)*(unsigned __int16 *)(v78 + 44) << 6;
        v81 = v79;
        v79 = _InterlockedCompareExchange64((volatile signed __int64 *)(v78 + 16), v139, v79);
      }
      while ( v81 != v79 );
      if ( !*(_BYTE *)(v80 + a1 + 1052) )
      {
        *(_BYTE *)(v80 + a1 + 1052) = 1;
        if ( !(_DWORD)qword_1801C4280 )
        {
          RtlpHpGCTimerSchedule();
          v78 = v144;
        }
      }
      if ( BYTE6(v143) == 1 )
      {
        v82 = (signed __int64 *)(a1 + ((unsigned __int64)WORD2(v143) << 6) + 968);
        _m_prefetchw(v82);
        v83 = *v82;
        v84 = *(_QWORD *)(v78 + 24);
        *(_QWORD *)(v78 + 24) = v84 ^ (*v82 ^ v84) & 0xFFFFFFFFFFFFF000uLL;
        v86 = v83;
        v85 = _InterlockedCompareExchange64(v82, v83 ^ (i ^ v83) & 0xFFFFFFFFFFFFF000uLL, v83);
        if ( v86 != v85 )
        {
          do
          {
            v87 = v85;
            *(_QWORD *)(v78 + 24) = v84 ^ (v85 ^ v84) & 0xFFFFFFFFFFFFF000uLL;
            v85 = _InterlockedCompareExchange64(v82, v85 ^ (i ^ v85) & 0xFFFFFFFFFFFFF000uLL, v85);
          }
          while ( v85 != v87 );
        }
      }
      goto LABEL_92;
    }
    v69 = v140;
LABEL_85:
    Slow = v136 + v50;
    if ( (v6 & 2) != 0 )
    {
      RtlHeapZero((_OWORD *)Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      v69 = v140;
    }
    if ( (unsigned int)a2 < v69 )
    {
      v71 = v69 - a2;
      if ( v69 - (_DWORD)a2 == 1 )
      {
        v71 = 0x8000;
      }
      *(_WORD *)((unsigned __int16)v69 + Slow - 2) = v71;
    }
    goto LABEL_91;
  }
  v73 = *(_QWORD *)(v46 + a1 + 1016);
  if ( (v73 & 0xFFF) == 0 )
  {
LABEL_100:
    v74 = a2;
LABEL_101:
    Slow = (unsigned __int64)RtlpHpLfhSlotAllocateSlow(a1 + 960, v47 + 960, v74, v11);
    goto LABEL_27;
  }
  v109 = *(_QWORD *)(v46 + a1 + 1016);
  *(_QWORD *)(v46 + a1 + 1016) = v73 - 1;
  v74 = a2;
  v110 = v109 & 0xFFFFFFFFFFFFF000uLL;
  if ( !v110 )
  {
    goto LABEL_101;
  }
  v111 = NtCurrentTeb();
  v112 = *(unsigned __int8 *)(v110 + 24);
  v113 = v111->RngState[1];
  v137 = qword_1801C3EC8 ^ *(_DWORD *)(v110 + 40) ^ (v110 >> 12);
  v114 = 0x100000001LL;
  if ( (unsigned int)a2 >= (unsigned __int16)v137 )
  {
    v114 = 1LL;
  }
  v115 = v111->RngState[0];
  v143 = v114;
  v116 = v113 + v115;
  v117 = v115 ^ v113;
  v111->RngState[1] = __ROL8__(v117, 37);
  v111->RngState[0] = v117 ^ __ROL8__(v115, 24) ^ (v117 << 16);
  v118 = (_DWORD *)((v110 | 0x40) + 8LL * *(unsigned __int8 *)(v110 + 36));
  while ( *v118 == -1 )
  {
    if ( v118 == (_DWORD *)((v110 | 0x40) + 8 * ((unsigned int)(v112 - 8) - 1LL)) )
    {
      v118 = (_DWORD *)(v110 | 0x40);
    }
    else
    {
      v118 += 2;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(BYTE4(v116) * (unsigned __int16)__popcnt((unsigned int)~*v118)) >> 8);
  __asm
  {
    pdep    rcx, rax, rcx
    tzcnt   rdx, rcx
  }
  *(_QWORD *)v118 |= v143 << _RDX;
  v122 = _RDX + 4 * ((_DWORD)v118 - (v110 | 0x40));
  *(_BYTE *)(v110 + 36) = v122 >> 5;
  Slow = v110 + HIWORD(v137) + v122 * (unsigned __int16)v137;
  if ( (v6 & 2) != 0 )
  {
    RtlHeapZero(
      (_OWORD *)(v110 + HIWORD(v137) + v122 * (unsigned __int16)v137),
      ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (unsigned int)a2 < (unsigned __int16)v137 )
  {
    v21 = v137 - a2;
    if ( (unsigned __int16)v137 - (_DWORD)a2 == 1 )
    {
      v21 = 0x8000;
    }
    *(_WORD *)((unsigned __int16)v137 + Slow - 2) = v21;
  }
LABEL_27:
  if ( Slow != -1LL )
  {
    v18 = 2;
    v132 = 2;
    goto LABEL_29;
  }
LABEL_20:
  v18 = 3;
  v132 = 3;
  if ( v10 <= 0x20000 )
  {
    Slow = (unsigned __int64)RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), a2, v10, v11);
  }
  else
  {
    if ( v10 > *(unsigned int *)(a1 + 528) )
    {
      HeapBackend = RtlpHpLargeAlloc(a1, a2, v10, v11);
    }
    else
    {
      HeapBackend = RtlpHpAllocateHeapBackend(a1, a2, v10, v11);
    }
    Slow = (unsigned __int64)HeapBackend;
  }
LABEL_29:
  v138 = Slow;
  v22 = Slow;
  if ( !Slow )
  {
    return 0LL;
  }
LABEL_30:
  if ( (v6 & 0x20002F08) == 0 )
  {
    goto LABEL_51;
  }
  v23 = v146;
  if ( (v6 & 0x2000) != 0 )
  {
    *(__m128i *)(a2 + Slow) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
  }
  v24 = 0LL;
  if ( (v6 & 0x20000F08) != 0 )
  {
    v25 = a2 + Slow + 16;
    if ( (v6 & 0x2000) == 0 )
    {
      v25 = a2 + Slow;
    }
    v24 = (v25 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_OWORD *)v24 = 0LL;
    *(_BYTE *)(v24 + 2) &= 0xFu;
    *(_BYTE *)(v24 + 2) |= 16 * (BYTE1(v6) & 0xFE);
    *(_BYTE *)(v24 + 3) = v23 >> 4;
    if ( (_WORD)Slow )
    {
      v26 = 0;
    }
    else
    {
      v27 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((Slow - qword_1801C4928) >> 20));
      if ( !v27 || (_DWORD)v27 == 3 )
      {
        RtlpHpLargeAllocSetExtraPresent((_RTL_SRWLOCK *)a1, Slow);
        goto LABEL_49;
      }
      v26 = v27 - 1;
    }
    v28 = 192LL * v26;
    v29 = v28 + a1 + 320;
    v30 = *(_QWORD *)v29;
    v31 = Slow & *(_QWORD *)v29;
    if ( RtlpHpHeapGlobals ^ v29 ^ *(_QWORD *)(v31 + 0x10) ^ v31
      || (v32 = *(_BYTE *)(v28 + a1 + 328),
          v33 = v31 + 32LL * ((unsigned int)(Slow - v31) >> v32),
          v34 = v33 - 32LL * *(unsigned __int8 *)(v33 + 26),
          v35 = *(_BYTE *)(v34 + 24),
          (v35 & 3) != 3)
      || v31 + ((unsigned int)((__int64)(v34 - v31) >> 5) << v32) != Slow && (v35 & 0x18) == 0 )
    {
      v34 = 0LL;
    }
    v36 = *(_BYTE *)(v34 + 24);
    if ( (v36 & 0x18) != 0 )
    {
      if ( (v36 & 0x1C) == 8 )
      {
        v37 = v34 & v30;
        v38 = (unsigned int)((__int64)(v34 - v37) >> 5) << *(_BYTE *)(v28 + a1 + 328);
        v39 = (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(v37 + v38 + 40) ^ ((v37 + (unsigned __int64)v38) >> 12));
        *(_WORD *)(v39 + Slow - 2) |= 0x4000u;
      }
      else if ( (v36 & 0x1C) == 0xC )
      {
        RtlpHpVsChunkSetExtraPresent(*(_QWORD *)(v28 + a1 + 352), Slow);
      }
      else
      {
        RtlpHpPgSetExtraPresent(*(_RTL_SRWLOCK **)(v28 + a1 + 456), Slow);
      }
    }
    else
    {
      *(_DWORD *)(v34 + 8) |= 1u;
    }
  }
LABEL_49:
  if ( v4 )
  {
    *(_BYTE *)(v24 + 2) ^= (v4 ^ *(_BYTE *)(v24 + 2)) & 0xF;
    v91 = v24 + 16;
    __writegsqword(0x250u, 0LL);
    if ( (int)RtlpCallInterceptRoutine(v4, a1, Slow, 2, v91) >= 0 )
    {
      __writegsqword(0x250u, a1 + 20);
      v92 = *(_DWORD *)(a1 + 20);
      if ( (v92 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
      {
        RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v92);
      }
      goto LABEL_50;
    }
    RtlpCallInterceptRoutine(v4, a1, Slow, 3, v91);
    __writegsqword(0x250u, a1 + 20);
    v93 = *(_DWORD *)(a1 + 20);
    if ( (v93 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v93);
    }
    if ( (_WORD)Slow )
    {
      goto LABEL_138;
    }
    v101 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((Slow - qword_1801C4928) >> 20));
    if ( !v101 || (_DWORD)v101 == 3 )
    {
      RtlpHpLargeFree(a1, Slow);
      return 0LL;
    }
    if ( (_DWORD)v101 != 2 )
    {
LABEL_138:
      v94 = a1 + 320;
    }
    else
    {
      v94 = a1 + 512;
    }
    v102 = *(_QWORD *)v94 & Slow;
    if ( RtlpHpHeapGlobals ^ v94 ^ *(_QWORD *)(v102 + 0x10) ^ v102 )
    {
      RtlpLogHeapFailure(9, *(_QWORD *)(v94 + 56), Slow, 0LL, 0LL, 0LL);
      return 0LL;
    }
    v103 = *(_BYTE *)(v94 + 8);
    v104 = v102 + 32 * ((unsigned __int64)(unsigned int)(Slow - v102) >> v103);
    v105 = v104 - 32LL * *(unsigned __int8 *)(v104 + 26);
    v106 = v102 + ((unsigned int)((__int64)(v105 - v102) >> 5) << v103);
    if ( *(_BYTE *)(v105 + 24) + (v106 == Slow) != 11 )
    {
      RtlpHpSegFreeInternal(v94, Slow, v105, 0LL);
      return 0LL;
    }
    RtlpHpLfhContextFree(*(_QWORD *)(v94 + 24), v106, Slow);
    return 0LL;
  }
LABEL_50:
  v18 = v132;
LABEL_51:
  if ( RtlpHpStackLoggingEnabled(a1) )
  {
    v40 = 0LL;
    v41 = 0LL;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( j = 0LL; (unsigned int)j < 8; j = (unsigned int)(j + 1) )
      {
        if ( !SchedulerSharedDataSlot[j] )
        {
          SchedulerSharedDataSlot[j] = &RtlpHpStackTrackingContext;
          v41 = &SchedulerSharedDataSlot[j];
          break;
        }
      }
    }
    v44 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpHpStackTrackingContext, 17LL, 0LL);
    if ( v44 )
    {
      RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, v41, v44);
    }
    if ( (dword_1801C48C8 & 1) != 0 && (dword_1801C48C8 & 2) != 0 )
    {
      v128 = *(_DWORD *)(a1 + 16) == -571548178;
      v129 = (_RTL_RUN_ONCE *)(a1 + 112);
      Context = 0LL;
      if ( !v128 )
      {
        v129 = (_RTL_RUN_ONCE *)(a1 + 368);
      }
      if ( RtlRunOnceExecuteOnce(v129, RtlpHpPerHeapStackTraceInitialize, 0LL, &Context) >= 0 )
      {
        v147 = RtlpHpEnvHandle;
        v123 = (PVOID *)RtlpHpMetadataAlloc(0x600uLL, 0x600uLL, 0, (__int64)&v147);
        v40 = (unsigned __int8 *)v123;
        if ( v123 )
        {
          v124 = RtlCaptureStackBackTrace(1u, 0xC0u, v123, 0LL);
          if ( v124 )
          {
            v125 = RtlStackDbStackAdd((__int64)&qword_1801C48D0, v40, v124);
            v126 = (__int64)v125;
            if ( v125 )
            {
              if ( !(unsigned int)RtlpHpStackTraceAllocAdd((__int64)Context, Slow, (__int64)v125) )
              {
                v127 = *(_QWORD *)(v126 + 16);
                if ( (v127 & 0xFFFFFFFFFFFFFFLL) != 1 )
                {
                  do
                  {
                    v131 = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)(v126 + 16),
                             (v127 - 1) ^ (v127 ^ (v127 - 1)) & 0xFF00000000000000uLL,
                             v127);
                    if ( v127 == v131 )
                    {
                      break;
                    }
                    v127 = v131;
                  }
                  while ( (v131 & 0xFFFFFFFFFFFFFFLL) != 1 );
                }
                if ( (v127 & 0xFFFFFFFFFFFFFFuLL) <= 1 )
                {
                  RtlAcquireSRWLockExclusive(&stru_1801C48F0);
                  if ( (_InterlockedDecrement64((volatile signed __int64 *)(v126 + 16)) & 0xFFFFFFFFFFFFFFLL) != 0 )
                  {
                    RtlReleaseSRWLockExclusive(&stru_1801C48F0);
                    RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
                  }
                  else
                  {
                    v138 = v22;
                    v132 = v18;
                    v148 = *(_QWORD *)(v126 + 8) & (-1LL << (BYTE4(qword_1801C48E0) & 0x1F));
                    for ( k = (_QWORD *)(qword_1801C48E8
                                       + 8LL
                                       * ((HIBYTE(v148)
                                         + 37
                                         * (BYTE6(v148)
                                          + 37
                                          * (BYTE5(v148)
                                           + 37
                                           * (BYTE4(v148)
                                            + 37
                                            * (BYTE3(v148)
                                             + 37
                                             * (BYTE2(v148)
                                              + 37 * (BYTE1(v148) + 37 * ((unsigned __int8)v148 + 11623883)))))))) & (unsigned int)((HIDWORD(qword_1801C48E0) >> 5) - 1)));
                          (*k & 1) == 0;
                          k = (_QWORD *)*k )
                    {
                      if ( *k == v126 )
                      {
                        *k = *(_QWORD *)v126;
                        LODWORD(qword_1801C48E0) = qword_1801C48E0 - 1;
                        *(_QWORD *)v126 |= 0x8000000000000002uLL;
                        break;
                      }
                    }
                    RtlReleaseSRWLockExclusive(&stru_1801C48F0);
                    RtlpStackDbEntryCleanup((__int64)&qword_1801C48D0, v126);
                    RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
                  }
                  goto LABEL_62;
                }
              }
            }
          }
        }
      }
    }
    RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
    if ( v40 )
    {
LABEL_62:
      v147 = RtlpHpEnvHandle;
      RtlpHpMetadataFree((unsigned __int64)v40, (__int64)&v147);
    }
  }
  if ( *(char *)(a1 + 20) < 0 )
  {
    RtlpLogHeapAllocateEvent(a1, Slow, a2, v132);
  }
  return v138;
}
