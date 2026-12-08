/*
 * XREFs of RtlpHpAllocateHeapInternal
 * Callers:
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpPgContextAllocate
 *     RtlpHpVsContextAllocate
 */

_OWORD *__fastcall RtlpHpAllocateHeapInternal(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        int *a5)
{
  unsigned int v5; // r14d
  unsigned __int64 v7; // rbp
  int v9; // eax
  __int64 v10; // r8
  int v11; // r12d
  int v12; // eax
  __int64 v13; // r12
  __int64 v14; // rbx
  unsigned __int64 v15; // rsi
  int v16; // r15d
  _OWORD *HeapBackend; // rax
  _OWORD *Slow; // rsi
  int v19; // ecx
  __int64 v20; // rcx
  __int64 v21; // r12
  signed __int64 i; // rbx
  signed __int64 v23; // rax
  unsigned __int64 v24; // rbx
  struct _TEB *v25; // r8
  unsigned __int64 v26; // rdx
  unsigned int v27; // r10d
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // esi
  volatile signed __int64 *v33; // r8
  signed __int64 v34; // r10
  int v38; // edx
  __int64 v39; // r9
  signed __int64 v40; // rcx
  signed __int64 v41; // rax
  unsigned __int64 v42; // r15
  __int64 v43; // rsi
  __int16 v44; // ax
  __int64 v46; // rax
  unsigned int v47; // r8d
  __int64 v48; // r11
  unsigned __int64 v49; // r11
  __int64 v50; // r9
  unsigned __int64 v54; // rax
  unsigned __int64 v56; // rax
  unsigned int v57; // eax
  void **TlsExpansionSlots; // rcx
  unsigned int v61; // eax
  signed __int64 v62; // rax
  char v63; // dl
  unsigned __int64 v64; // rdx
  signed __int64 v65; // rtt
  unsigned __int64 v66; // r8
  __int64 v67; // r10
  signed __int64 v68; // rax
  bool j; // zf
  signed __int64 v70; // rax
  signed __int64 v71; // rtt
  struct _TEB *v72; // r8
  unsigned __int64 v73; // rcx
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // r9
  unsigned __int64 v76; // rdx
  unsigned int v77; // r10d
  _DWORD *v78; // r8
  unsigned int v82; // ecx
  __int16 v83; // ax
  signed __int64 v84; // r9
  unsigned __int8 v85; // [rsp+20h] [rbp-98h]
  int v87; // [rsp+28h] [rbp-90h]
  int v88; // [rsp+28h] [rbp-90h]
  signed __int64 v89; // [rsp+30h] [rbp-88h]
  unsigned int v90; // [rsp+38h] [rbp-80h]
  int v91; // [rsp+44h] [rbp-74h]
  int v92; // [rsp+48h] [rbp-70h]
  __int64 v93; // [rsp+50h] [rbp-68h]
  __int64 v94; // [rsp+58h] [rbp-60h]

  v5 = a4;
  v7 = a2;
  if ( (a4 & 0x1000) != 0 )
  {
    Slow = RtlpHpPgContextAllocate(a1 + 800, a2, a3, a4);
    if ( Slow )
    {
      *a5 = 3;
      return Slow;
    }
    LODWORD(a2) = v7;
  }
  if ( a3 >= *(unsigned __int16 *)(a1 + 1028) )
  {
    goto LABEL_10;
  }
  v9 = a3 + 2;
  v10 = a1 + 960;
  if ( (_DWORD)a2 == (_DWORD)a3 )
  {
    v9 = a3;
  }
  v11 = RtlpLfhBucketIndexMap[(unsigned int)(v9 + 15) >> 4];
  v12 = *(_DWORD *)(a1 + 1036);
  v13 = (unsigned int)(v11 - 1);
  if ( (v12 & 0xFFC0) == 0 )
  {
    v14 = __readgsqword(8 * (unsigned int)(unsigned __int16)v12 + 5248);
    goto LABEL_7;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v14 = (__int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v12 - 64];
LABEL_7:
    if ( v14 )
    {
      goto LABEL_8;
    }
  }
  v14 = RtlpHpLfhThreadDataInitializeSet(a1 + 960);
  v10 = a1 + 960;
LABEL_8:
  v15 = a1 + ((unsigned __int64)(unsigned __int16)v14 << 6);
  if ( *(_WORD *)(v15 + 2 * v13 + 960) )
  {
    v19 = *(unsigned __int16 *)(v15 + 2 * v13 + 960);
  }
  else
  {
    if ( !RtlpHpLfhBucketCheckAndUpdate(v10, v13) )
    {
LABEL_10:
      v16 = 3;
      if ( a3 <= 0x20000 )
      {
        HeapBackend = RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), v7, a3, v5);
      }
      else if ( a3 > *(unsigned int *)(a1 + 528) )
      {
        HeapBackend = RtlpHpLargeAlloc(a1, v7, a3, v5);
      }
      else
      {
        HeapBackend = RtlpHpAllocateHeapBackend(a1, v7, a3, v5);
      }
      Slow = HeapBackend;
      goto LABEL_41;
    }
    v54 = a1 + ((unsigned __int64)BYTE4(v14) << 8);
    v19 = *(unsigned __int16 *)(v54 + 2 * v13 + 2432);
    if ( v15 != v54 + 1472 )
    {
      *(_WORD *)(v15 + 2 * v13 + 960) = *(_WORD *)(v54 + 2 * v13 + 2432);
    }
  }
  v20 = (unsigned int)(v19 << 6);
  v21 = (unsigned int)v20;
  if ( !*(_WORD *)(v20 + a1 + 964) )
  {
    v87 = 0;
    _m_prefetchw((const void *)(v20 + a1 + 1016));
    for ( i = *(_QWORD *)(v20 + a1 + 1016); (i & 0xFFF) != 0; i = v23 )
    {
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)((unsigned int)v20 + a1 + 1016), i - 1, i);
      if ( i == v23 )
      {
        v24 = i & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_20;
      }
      v87 = 1;
    }
    v24 = 0LL;
LABEL_20:
    v16 = 2;
    if ( v24 )
    {
      v25 = NtCurrentTeb();
      v26 = v25->RngState[1];
      v92 = qword_1801C3EC8 ^ *(_DWORD *)(v24 + 40) ^ (v24 >> 12);
      v27 = *(unsigned __int8 *)(v24 + 24) - 8;
      v93 = (-(__int64)((unsigned int)v7 < (unsigned __int16)v92) & 0x100000000LL) + 1;
      v28 = v25->RngState[0];
      v29 = v26 + v28;
      v30 = v28 ^ v26;
      v25->RngState[0] = v30 ^ __ROL8__(v28, 24) ^ (v30 << 16);
      v25->RngState[1] = __ROL8__(v30, 37);
      v90 = *(unsigned __int8 *)(v24 + 50);
      v85 = *(_BYTE *)(v24 + 39);
      v31 = (v24 | 0x40) + 8 * (v27 - 1LL);
      v32 = BYTE4(v29);
      v94 = v31;
      v33 = (volatile signed __int64 *)((v24 | 0x40) + 8LL * *(unsigned __int8 *)(v24 + 36));
      while ( 1 )
      {
        v34 = *v33;
        _RDX = (unsigned int)~*(_DWORD *)v33;
        if ( *(_DWORD *)v33 != -1 )
        {
          break;
        }
LABEL_54:
        if ( v33 == (volatile signed __int64 *)v31 )
        {
          v33 = (volatile signed __int64 *)(v24 | 0x40);
        }
        else
        {
          ++v33;
        }
      }
      while ( 1 )
      {
        if ( (qword_1801C3EE8 & 4) != 0 )
        {
          _RCX = 1LL << ((unsigned __int16)(v32 * __popcnt(_RDX)) >> 8);
          __asm
          {
            pdep    rdx, rcx, rdx
            tzcnt   rcx, rdx
          }
          v39 = v93 << _RCX;
          v38 = _RCX;
        }
        else
        {
          if ( v33 == (volatile signed __int64 *)v31 || (_BYTE)v90 != 32 )
          {
            __asm { tzcnt   rcx, rdx }
            _BitScanReverse64(&v56, _RDX);
            v57 = v56 - _RCX + 1;
            if ( v90 < v57 )
            {
              v57 = v90;
            }
            v32 = _RCX + ((v57 * v32) >> 8);
            _RDX = __ROR8__(_RDX, v32);
            __asm { tzcnt   rdx, rdx }
            v38 = v32 + _RDX;
          }
          else
          {
            _RAX = (unsigned int)__ROR4__(_RDX, v32);
            __asm { tzcnt   rdx, rax }
            v38 = ((_BYTE)v32 + (_BYTE)_RDX) & 0x1F;
          }
          v39 = v93 << v38;
        }
        v40 = v34;
        v41 = _InterlockedCompareExchange64(v33, v34 | v39, v34);
        v34 = v41;
        if ( v41 == v40 )
        {
          break;
        }
        v31 = v94;
        v61 = ~(_DWORD)v41;
        _RDX = v61;
        if ( !v61 )
        {
          goto LABEL_54;
        }
      }
      v42 = v38 + 4 * ((unsigned int)v33 - ((unsigned int)v24 | 0x40));
      *(_BYTE *)(v24 | 0x24) = v42 >> 5;
      v43 = HIWORD(v92) + (unsigned int)v42 * (unsigned __int16)v92;
      if ( v85 <= 1u )
      {
        if ( (unsigned int)v42 > *(unsigned __int16 *)(v24 + 48) )
        {
          RtlpHpLfhSubsegmentPrefetch(a1 + 960, v24, v43, (unsigned __int16)v92);
        }
      }
      else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 960, v24, v43) < 0 )
      {
        Slow = 0LL;
        if ( (_DWORD)v42 != -1 )
        {
          _InterlockedAnd64(
            (volatile signed __int64 *)(v24 + 8LL * ((unsigned int)v42 >> 5) + 64),
            __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v42 & 0x1F));
          goto LABEL_76;
        }
        v16 = 2;
LABEL_37:
        if ( Slow )
        {
LABEL_38:
          if ( v87 )
          {
            RtlpHpLfhBucketUpdateAffinityMapping(
              a1 + 960,
              (unsigned __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v21 + a1 + 962) << 6) + 960));
          }
          goto LABEL_40;
        }
LABEL_76:
        v62 = *(_QWORD *)(v24 + 16);
        v16 = 2;
        do
        {
          v89 = v62;
          v63 = BYTE6(v62);
          v91 = HIDWORD(v62);
          if ( BYTE6(v62) == 1 )
          {
            v63 = 2;
          }
          WORD1(v89) = WORD1(v62) + 1;
          BYTE6(v89) = v63;
          v64 = (unsigned __int64)*(unsigned __int16 *)(v24 + 44) << 6;
          v65 = v62;
          v62 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 16), v89, v62);
        }
        while ( v65 != v62 );
        if ( !*(_BYTE *)(v64 + a1 + 1052) )
        {
          *(_BYTE *)(v64 + a1 + 1052) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            RtlpHpGCTimerSchedule();
          }
        }
        if ( BYTE2(v91) == 1 )
        {
          v66 = (unsigned __int64)(unsigned __int16)v91 << 6;
          _m_prefetchw((const void *)(v66 + a1 + 968));
          v67 = *(_QWORD *)(v24 + 24);
          v68 = *(_QWORD *)(v66 + a1 + 968);
          *(_QWORD *)(v24 + 24) = v67 ^ (v68 ^ v67) & 0xFFFFFFFFFFFFF000uLL;
          v71 = v68;
          v70 = _InterlockedCompareExchange64((volatile signed __int64 *)(v66 + a1 + 968), v68 & 0xFFF | v24, v68);
          for ( j = v71 == v70; ; j = v70 == v84 )
          {
            v84 = v70;
            if ( j )
            {
              break;
            }
            *(_QWORD *)(v24 + 24) = v67 ^ (v70 ^ v67) & 0xFFFFFFFFFFFFF000uLL;
            v70 = _InterlockedCompareExchange64((volatile signed __int64 *)(v66 + a1 + 968), v70 & 0xFFF | v24, v70);
          }
        }
        goto LABEL_38;
      }
      Slow = (_OWORD *)(v24 + v43);
      v16 = 2;
      if ( (a4 & 2) != 0 )
      {
        RtlHeapZero(Slow, ((unsigned int)v7 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      if ( (unsigned int)v7 < (unsigned __int16)v92 )
      {
        v44 = v92 - v7;
        if ( (unsigned __int16)v92 - (_DWORD)v7 == 1 )
        {
          v44 = 0x8000;
        }
        *(_WORD *)((char *)Slow + (unsigned __int16)v92 - 2) = v44;
      }
      goto LABEL_37;
    }
    v50 = a4;
    v47 = v7;
LABEL_50:
    Slow = RtlpHpLfhSlotAllocateSlow(a1 + 960, (unsigned int)v20 + a1 + 960, v47, v50);
    goto LABEL_40;
  }
  v46 = *(_QWORD *)(v20 + a1 + 1016);
  v16 = 2;
  v47 = v7;
  if ( (v46 & 0xFFF) == 0
    || (v48 = *(_QWORD *)(v20 + a1 + 1016),
        *(_QWORD *)(v20 + a1 + 1016) = v46 - 1,
        (v49 = v48 & 0xFFFFFFFFFFFFF000uLL) == 0) )
  {
    v50 = v5;
    goto LABEL_50;
  }
  v72 = NtCurrentTeb();
  v73 = v72->RngState[0];
  v74 = v72->RngState[1];
  v88 = qword_1801C3EC8 ^ *(_DWORD *)(v49 + 40) ^ (v49 >> 12);
  v75 = v74 + v73;
  v76 = v73 ^ v74;
  v77 = *(unsigned __int8 *)(v49 + 24) - 8;
  v72->RngState[1] = __ROL8__(v76, 37);
  v72->RngState[0] = v76 ^ __ROL8__(v73, 24) ^ (v76 << 16);
  v78 = (_DWORD *)((v49 | 0x40) + 8LL * *(unsigned __int8 *)(v49 + 36));
  while ( *v78 == -1 )
  {
    if ( v78 == (_DWORD *)((v49 | 0x40) + 8 * (v77 - 1LL)) )
    {
      v78 = (_DWORD *)(v49 | 0x40);
    }
    else
    {
      v78 += 2;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(BYTE4(v75) * (unsigned __int16)__popcnt((unsigned int)~*v78)) >> 8);
  __asm
  {
    pdep    rcx, rax, rcx
    tzcnt   rdx, rcx
  }
  *(_QWORD *)v78 |= ((-(__int64)((unsigned int)v7 < (unsigned __int16)v88) & 0x100000000LL) + 1) << _RDX;
  v82 = _RDX + 4 * ((_DWORD)v78 - (v49 | 0x40));
  *(_BYTE *)(v49 + 36) = v82 >> 5;
  Slow = (_OWORD *)(v49 + HIWORD(v88) + v82 * (unsigned __int16)v88);
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(
      (_OWORD *)(v49 + HIWORD(v88) + v82 * (unsigned __int16)v88),
      ((unsigned int)v7 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (unsigned int)v7 < (unsigned __int16)v88 )
  {
    v83 = v88 - v7;
    if ( (unsigned __int16)v88 - (_DWORD)v7 == 1 )
    {
      v83 = 0x8000;
    }
    *(_WORD *)((char *)Slow + (unsigned __int16)v88 - 2) = v83;
  }
LABEL_40:
  if ( Slow == (_OWORD *)-1LL )
  {
    v5 = a4;
    goto LABEL_10;
  }
LABEL_41:
  if ( a5 )
  {
    *a5 = v16;
  }
  return Slow;
}
