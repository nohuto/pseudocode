/*
 * XREFs of RtlpHpReallocMove
 * Callers:
 *     RtlpHpLargeReAlloc
 *     RtlpHpSegReAlloc
 * Callees:
 *     memmove
 *     RtlCSparseBitmapBitmaskRead
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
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
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgSetExtraPresent
 *     RtlpHpSegFreeInternal
 *     RtlpHpVsChunkSetExtraPresent
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpReallocMove(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // rdi
  unsigned int v5; // r13d
  unsigned __int64 v7; // r15
  int v10; // eax
  __int64 v11; // r8
  int v12; // r12d
  int v13; // eax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rbx
  void *HeapBackend; // rax
  unsigned __int64 Slow; // rdi
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // r12
  signed __int64 *v21; // rdx
  signed __int64 i; // rbx
  signed __int64 v23; // rax
  unsigned __int64 v24; // r13
  int v25; // r10d
  unsigned int v26; // r11d
  __int64 v27; // rax
  struct _TEB *v28; // r8
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  volatile signed __int64 *v34; // r8
  signed __int64 v35; // r9
  signed __int64 v36; // rax
  int v40; // edx
  __int64 v41; // r10
  signed __int64 v42; // rcx
  unsigned int v43; // edx
  __int64 v44; // rdi
  __int16 v45; // cx
  size_t v46; // r8
  size_t v47; // rdx
  unsigned __int64 v48; // rcx
  size_t v49; // rdx
  int v50; // eax
  __int64 v51; // rax
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // r10
  unsigned __int64 v55; // r8
  char v56; // cl
  unsigned __int64 v57; // rdx
  unsigned __int64 v58; // rdx
  char v59; // r11
  char v60; // cl
  __int64 v61; // r10
  unsigned int v62; // edx
  __int64 v63; // rax
  __int64 v64; // rsi
  __int64 v65; // rax
  unsigned __int64 v66; // r9
  char v67; // cl
  unsigned __int64 v68; // r8
  __int64 v69; // r8
  unsigned __int64 v70; // rdx
  signed __int64 v72; // rbx
  unsigned __int64 v73; // rbx
  struct _TEB *v74; // r8
  int v75; // r10d
  unsigned __int64 v76; // rcx
  unsigned __int64 v77; // rdx
  __int64 v78; // rax
  unsigned __int64 v79; // r9
  unsigned __int64 v80; // rdx
  _DWORD *v81; // r8
  signed __int64 v85; // rax
  unsigned __int64 v86; // rdx
  signed __int64 v87; // rtt
  signed __int64 *v88; // r8
  signed __int64 v89; // rax
  __int64 v90; // r9
  signed __int64 v91; // rax
  signed __int64 v92; // rtt
  signed __int64 v93; // rdx
  unsigned __int64 v94; // rax
  int v96; // ecx
  void **TlsExpansionSlots; // rdx
  unsigned int v103; // ecx
  __int16 v104; // cx
  unsigned __int8 v105; // [rsp+30h] [rbp-98h]
  unsigned __int64 v106; // [rsp+38h] [rbp-90h]
  __int64 v107; // [rsp+38h] [rbp-90h]
  __int64 v108; // [rsp+38h] [rbp-90h]
  signed __int64 v109; // [rsp+38h] [rbp-90h]
  int v110; // [rsp+40h] [rbp-88h]
  unsigned int v112; // [rsp+48h] [rbp-80h]
  int v113; // [rsp+48h] [rbp-80h]
  int v114; // [rsp+4Ch] [rbp-7Ch]
  unsigned __int64 v115; // [rsp+50h] [rbp-78h]
  __int64 v116; // [rsp+60h] [rbp-68h]
  __int64 v117; // [rsp+60h] [rbp-68h]
  unsigned int v118; // [rsp+60h] [rbp-68h]
  int v119; // [rsp+6Ch] [rbp-5Ch]
  int v120; // [rsp+70h] [rbp-58h]

  v4 = *(_QWORD *)(a3 + 24);
  v5 = a4;
  v7 = *(_QWORD *)(a3 + 32);
  v115 = v4;
  if ( (a4 & 0x1000) != 0 )
  {
    Slow = (unsigned __int64)RtlpHpPgContextAllocate(a1 + 800, v4, v7, a4);
    if ( Slow )
    {
      goto LABEL_45;
    }
    LODWORD(v4) = v115;
  }
  if ( v7 >= *(unsigned __int16 *)(a1 + 1028) )
  {
    goto LABEL_10;
  }
  v10 = v7 + 2;
  if ( (_DWORD)v4 == (_DWORD)v7 )
  {
    v10 = v7;
  }
  v11 = a1 + 960;
  v12 = RtlpLfhBucketIndexMap[(unsigned int)(v10 + 15) >> 4];
  v13 = *(_DWORD *)(a1 + 1036);
  v14 = v12 - 1;
  if ( (v13 & 0xFFC0) == 0 )
  {
    v15 = __readgsqword(8 * (unsigned int)(unsigned __int16)v13 + 5248);
    goto LABEL_7;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v15 = (unsigned __int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v13 - 64];
LABEL_7:
    if ( v15 )
    {
      goto LABEL_8;
    }
  }
  v15 = RtlpHpLfhThreadDataInitializeSet(a1 + 960);
  v11 = a1 + 960;
LABEL_8:
  v106 = a1 + ((unsigned __int64)(unsigned __int16)v15 << 6);
  v116 = 2LL * v14;
  if ( *(_WORD *)(v116 + v106 + 960) )
  {
    v18 = *(unsigned __int16 *)(v116 + v106 + 960);
  }
  else
  {
    if ( !RtlpHpLfhBucketCheckAndUpdate(v11, v14) )
    {
LABEL_10:
      if ( v7 <= 0x20000 )
      {
        Slow = (unsigned __int64)RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), v115, v7, v5);
      }
      else
      {
        if ( v7 > *(unsigned int *)(a1 + 528) )
        {
          HeapBackend = RtlpHpLargeAlloc(a1, v115, v7, v5);
        }
        else
        {
          HeapBackend = RtlpHpAllocateHeapBackend(a1, v115, v7, v5);
        }
        Slow = (unsigned __int64)HeapBackend;
      }
      goto LABEL_45;
    }
    v94 = a1 + ((unsigned __int64)BYTE4(v15) << 8);
    v18 = *(unsigned __int16 *)(v116 + v94 + 2432);
    if ( v106 != v94 + 1472 )
    {
      *(_WORD *)(v116 + v106 + 960) = *(_WORD *)(v116 + v94 + 2432);
    }
  }
  v19 = (unsigned int)(v18 << 6);
  v20 = (unsigned int)v19;
  v21 = (signed __int64 *)((unsigned int)v19 + a1 + 1016);
  if ( !*(_WORD *)(v19 + a1 + 964) )
  {
    v114 = 0;
    _m_prefetchw(v21);
    for ( i = *v21; ; i = v23 )
    {
      if ( (i & 0xFFF) == 0 )
      {
        goto LABEL_89;
      }
      v23 = _InterlockedCompareExchange64(v21, i - 1, i);
      if ( i == v23 )
      {
        break;
      }
      v114 = 1;
    }
    v24 = i & 0xFFFFFFFFFFFFF000uLL;
    if ( (i & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      v5 = a4;
      goto LABEL_89;
    }
    v25 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
    v120 = qword_1801C3EC8 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
    v26 = (unsigned __int16)v120;
    v27 = 0x100000001LL;
    if ( (unsigned int)v4 >= (unsigned __int16)v120 )
    {
      v27 = 1LL;
    }
    v28 = NtCurrentTeb();
    v107 = v27;
    v29 = v28->RngState[0];
    v30 = v28->RngState[1];
    v31 = v30 + v29;
    v32 = v29 ^ v30;
    v28->RngState[0] = __ROL8__(v29, 24) ^ v32 ^ (v32 << 16);
    v28->RngState[1] = __ROL8__(v32, 37);
    v112 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
    v105 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
    v110 = BYTE4(v31);
    v33 = (v24 | 0x40) + 8 * ((unsigned int)(v25 - 8) - 1LL);
    v34 = (volatile signed __int64 *)((v24 | 0x40) + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
    v117 = v33;
LABEL_23:
    v35 = *v34;
    LODWORD(v36) = *v34;
    while ( 1 )
    {
      LODWORD(v36) = ~(_DWORD)v36;
      _RDX = (unsigned int)v36;
      if ( !(_DWORD)v36 )
      {
        if ( v34 == (volatile signed __int64 *)v33 )
        {
          v34 = (volatile signed __int64 *)(v24 | 0x40);
        }
        else
        {
          ++v34;
        }
        goto LABEL_23;
      }
      if ( (qword_1801C3EE8 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v110 * __popcnt((unsigned int)v36)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rcx, rdx
        }
        v41 = v107 << _RCX;
        v40 = _RCX;
      }
      else
      {
        if ( v34 == (volatile signed __int64 *)v33 || (_BYTE)v112 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64((unsigned __int64 *)&v36, (unsigned int)v36);
          LODWORD(v36) = v36 - _RCX + 1;
          if ( v112 < (unsigned int)v36 )
          {
            LODWORD(v36) = v112;
          }
          v96 = ((unsigned int)(v110 * v36) >> 8) + _RCX;
          _RDX = __ROR8__(_RDX, v96);
          __asm { tzcnt   rdx, rdx }
          v40 = v96 + _RDX;
          v110 = v96;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(v36, v110);
          __asm { tzcnt   rdx, rax }
          v40 = ((_BYTE)v110 + (_BYTE)_RDX) & 0x1F;
        }
        v41 = v107 << v40;
      }
      v42 = v35;
      v36 = _InterlockedCompareExchange64(v34, v35 | v41, v35);
      v35 = v36;
      if ( v36 == v42 )
      {
        break;
      }
      v33 = v117;
    }
    v43 = v40 + 4 * ((_DWORD)v34 - (v24 | 0x40));
    *(_BYTE *)(v24 | 0x24) = (unsigned __int64)v43 >> 5;
    v118 = v43;
    v44 = HIWORD(v120) + v43 * (unsigned __int16)v120;
    if ( v105 <= 1u )
    {
      if ( v43 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
      {
        goto LABEL_34;
      }
      RtlpHpLfhSubsegmentPrefetch(a1 + 960, i & 0xFFFFFFFFFFFFF000uLL, v44, (unsigned __int16)v120);
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 960, i & 0xFFFFFFFFFFFFF000uLL, v44) < 0 )
    {
      Slow = 0LL;
      if ( v118 != -1 )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)(v24 + 8LL * (v118 >> 5) + 64),
          __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v118 & 0x1F));
        goto LABEL_102;
      }
LABEL_40:
      if ( Slow )
      {
LABEL_41:
        if ( v114 )
        {
          RtlpHpLfhBucketUpdateAffinityMapping(
            a1 + 960,
            (unsigned __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v20 + a1 + 962) << 6) + 960));
        }
        v5 = a4;
        goto LABEL_44;
      }
LABEL_102:
      v85 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x10);
      do
      {
        v119 = HIDWORD(v85);
        v109 = v85;
        if ( BYTE6(v85) == 1 )
        {
          BYTE6(v109) = 2;
        }
        WORD1(v109) = WORD1(v85) + 1;
        v86 = (unsigned __int64)*(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x2C) << 6;
        v87 = v85;
        v85 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 16), v109, v85);
      }
      while ( v87 != v85 );
      if ( !*(_BYTE *)(v86 + a1 + 1052) )
      {
        *(_BYTE *)(v86 + a1 + 1052) = 1;
        if ( !(_DWORD)qword_1801C4280 )
        {
          RtlpHpGCTimerSchedule();
        }
      }
      if ( BYTE2(v119) == 1 )
      {
        v88 = (signed __int64 *)(a1 + ((unsigned __int64)(unsigned __int16)v119 << 6) + 968);
        _m_prefetchw(v88);
        v89 = *v88;
        v90 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
        *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) = v90 ^ (*v88 ^ v90) & 0xFFFFFFFFFFFFF000uLL;
        v92 = v89;
        v91 = _InterlockedCompareExchange64(v88, v89 ^ (i ^ v89) & 0xFFFFFFFFFFFFF000uLL, v89);
        if ( v92 != v91 )
        {
          do
          {
            v93 = v91;
            *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) = v90 ^ (v91 ^ v90) & 0xFFFFFFFFFFFFF000uLL;
            v91 = _InterlockedCompareExchange64(v88, v91 ^ (i ^ v91) & 0xFFFFFFFFFFFFF000uLL, v91);
          }
          while ( v91 != v93 );
        }
      }
      goto LABEL_41;
    }
    v26 = (unsigned __int16)v120;
LABEL_34:
    Slow = v24 + v44;
    if ( (a4 & 2) != 0 )
    {
      RtlHeapZero((_OWORD *)Slow, ((unsigned int)v115 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      v26 = (unsigned __int16)v120;
    }
    if ( (unsigned int)v115 < v26 )
    {
      v45 = v26 - v115;
      if ( v26 - (_DWORD)v115 == 1 )
      {
        v45 = 0x8000;
      }
      *(_WORD *)((unsigned __int16)v26 + Slow - 2) = v45;
    }
    goto LABEL_40;
  }
  if ( (*v21 & 0xFFF) != 0 && (v72 = *v21, --*v21, (v73 = v72 & 0xFFFFFFFFFFFFF000uLL) != 0) )
  {
    v74 = NtCurrentTeb();
    v75 = *(unsigned __int8 *)(v73 + 24);
    v76 = v74->RngState[0];
    v77 = v74->RngState[1];
    v113 = qword_1801C3EC8 ^ *(_DWORD *)(v73 + 40) ^ (v73 >> 12);
    v78 = 0x100000001LL;
    if ( (unsigned int)v4 >= (unsigned __int16)v113 )
    {
      v78 = 1LL;
    }
    v79 = v77 + v76;
    v80 = v76 ^ v77;
    v108 = v78;
    v74->RngState[1] = __ROL8__(v80, 37);
    v74->RngState[0] = __ROL8__(v76, 24) ^ v80 ^ (v80 << 16);
    v81 = (_DWORD *)((v73 | 0x40) + 8LL * *(unsigned __int8 *)(v73 + 36));
    while ( *v81 == -1 )
    {
      if ( v81 == (_DWORD *)((v73 | 0x40) + 8 * ((unsigned int)(v75 - 8) - 1LL)) )
      {
        v81 = (_DWORD *)(v73 | 0x40);
      }
      else
      {
        v81 += 2;
      }
    }
    _RAX = 1LL << ((unsigned __int16)(BYTE4(v79) * (unsigned __int16)__popcnt((unsigned int)~*v81)) >> 8);
    __asm
    {
      pdep    rcx, rax, rcx
      tzcnt   rdx, rcx
    }
    *(_QWORD *)v81 |= v108 << _RDX;
    v103 = _RDX + 4 * ((_DWORD)v81 - (v73 | 0x40));
    *(_BYTE *)(v73 + 36) = v103 >> 5;
    Slow = v73 + HIWORD(v113) + v103 * (unsigned __int16)v113;
    if ( (v5 & 2) != 0 )
    {
      RtlHeapZero(
        (_OWORD *)(v73 + HIWORD(v113) + v103 * (unsigned __int16)v113),
        ((unsigned int)v115 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    if ( (unsigned int)v115 < (unsigned __int16)v113 )
    {
      v104 = v113 - v115;
      if ( (unsigned __int16)v113 - (_DWORD)v115 == 1 )
      {
        v104 = 0x8000;
      }
      *(_WORD *)((unsigned __int16)v113 + Slow - 2) = v104;
    }
  }
  else
  {
LABEL_89:
    Slow = (unsigned __int64)RtlpHpLfhSlotAllocateSlow(a1 + 960, v19 + a1 + 960, v4, v5);
  }
LABEL_44:
  if ( Slow == -1LL )
  {
    goto LABEL_10;
  }
LABEL_45:
  if ( !Slow )
  {
    return Slow;
  }
  v46 = *(_QWORD *)a3;
  if ( *(_QWORD *)a3 >= *(_QWORD *)(a3 + 24) )
  {
    v46 = *(_QWORD *)(a3 + 24);
  }
  memmove((void *)Slow, (const void *)a2, v46);
  if ( *(_DWORD *)(a3 + 16) )
  {
    v47 = *(_QWORD *)a3;
    v48 = Slow + *(_QWORD *)(a3 + 24);
    if ( (v5 & 0x2000) != 0 )
    {
      v48 += 16LL;
      v49 = v47 + 31;
    }
    else
    {
      v49 = v47 + 15;
    }
    memmove(
      (void *)((v48 + 15) & 0xFFFFFFFFFFFFFFF0uLL),
      (const void *)((a2 + v49) & 0xFFFFFFFFFFFFFFF0uLL),
      16LL * *(unsigned __int8 *)(((a2 + v49) & 0xFFFFFFFFFFFFFFF0uLL) + 3) + 16);
    if ( (_WORD)Slow )
    {
      v50 = 0;
    }
    else
    {
      v51 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((Slow - qword_1801C4928) >> 20));
      if ( !v51 || (_DWORD)v51 == 3 )
      {
        RtlpHpLargeAllocSetExtraPresent((_RTL_SRWLOCK *)a1, Slow);
        goto LABEL_64;
      }
      v50 = v51 - 1;
    }
    v52 = 192LL * v50;
    v53 = v52 + a1 + 320;
    v54 = *(_QWORD *)v53;
    v55 = Slow & *(_QWORD *)v53;
    if ( RtlpHpHeapGlobals ^ v53 ^ *(_QWORD *)(v55 + 0x10) ^ v55
      || (v56 = *(_BYTE *)(v52 + a1 + 328),
          v57 = v55 + 32 * ((unsigned __int64)(unsigned int)(Slow - v55) >> v56),
          v58 = v57 - 32LL * *(unsigned __int8 *)(v57 + 26),
          v59 = *(_BYTE *)(v58 + 24),
          (v59 & 3) != 3)
      || v55 + ((unsigned int)((__int64)(v58 - v55) >> 5) << v56) != Slow && (v59 & 0x18) == 0 )
    {
      v58 = 0LL;
    }
    v60 = *(_BYTE *)(v58 + 24);
    if ( (v60 & 0x18) != 0 )
    {
      if ( (v60 & 0x1C) == 8 )
      {
        v61 = v58 & v54;
        v62 = (unsigned int)((__int64)(v58 - v61) >> 5) << *(_BYTE *)(v52 + a1 + 328);
        v63 = (unsigned __int16)(qword_1801C3EC8 ^ *(_WORD *)(v61 + v62 + 40) ^ ((v61 + (unsigned __int64)v62) >> 12));
        *(_WORD *)(v63 + Slow - 2) |= 0x4000u;
      }
      else if ( (v60 & 0x1C) == 0xC )
      {
        RtlpHpVsChunkSetExtraPresent(*(_QWORD *)(v52 + a1 + 352), Slow);
      }
      else
      {
        RtlpHpPgSetExtraPresent(*(_RTL_SRWLOCK **)(v52 + a1 + 456), Slow);
      }
    }
    else
    {
      *(_DWORD *)(v58 + 8) |= 1u;
    }
  }
LABEL_64:
  if ( (_WORD)a2 )
  {
    goto LABEL_65;
  }
  v65 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
  if ( !v65 || (_DWORD)v65 == 3 )
  {
    RtlpHpLargeFree(a1, a2);
    return Slow;
  }
  if ( (_DWORD)v65 != 2 )
  {
LABEL_65:
    v64 = a1 + 320;
  }
  else
  {
    v64 = a1 + 512;
  }
  v66 = *(_QWORD *)v64 & a2;
  if ( RtlpHpHeapGlobals ^ v64 ^ *(_QWORD *)(v66 + 0x10) ^ v66 )
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(v64 + 56), a2, 0LL, 0LL, 0LL);
  }
  else
  {
    v67 = *(_BYTE *)(v64 + 8);
    v68 = v66 + 32 * ((unsigned __int64)(unsigned int)(a2 - v66) >> v67);
    v69 = v68 - 32LL * *(unsigned __int8 *)(v68 + 26);
    v70 = v66 + ((unsigned int)((__int64)(v69 - v66) >> 5) << v67);
    if ( *(_BYTE *)(v69 + 24) + (v70 == a2) == 11 )
    {
      RtlpHpLfhContextFree(*(_QWORD *)(v64 + 24), v70, a2);
    }
    else
    {
      RtlpHpSegFreeInternal(v64, a2, v69, 0LL);
    }
  }
  return Slow;
}
