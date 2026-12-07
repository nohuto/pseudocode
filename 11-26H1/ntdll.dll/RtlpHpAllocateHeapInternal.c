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
  signed __int64 v41; // r9
  signed __int64 v42; // rax
  unsigned int v43; // r15d
  __int64 v44; // rsi
  __int16 v45; // ax
  __int64 v47; // rax
  unsigned int v48; // r8d
  __int64 v49; // r11
  unsigned __int64 v50; // r11
  __int64 v51; // r9
  unsigned __int64 v55; // rax
  unsigned __int64 v57; // rax
  unsigned int v58; // eax
  void **TlsExpansionSlots; // rcx
  unsigned int v62; // eax
  signed __int64 v63; // rax
  char v64; // dl
  unsigned __int64 v65; // rdx
  signed __int64 v66; // rtt
  unsigned __int64 v67; // r8
  __int64 v68; // r10
  signed __int64 v69; // rax
  bool j; // zf
  signed __int64 v71; // rax
  signed __int64 v72; // rtt
  struct _TEB *v73; // r8
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // r9
  unsigned __int64 v77; // rdx
  unsigned int v78; // r10d
  _DWORD *v79; // r8
  unsigned int v83; // ecx
  __int16 v84; // ax
  signed __int64 v85; // r9
  unsigned __int8 v86; // [rsp+20h] [rbp-98h]
  int v88; // [rsp+28h] [rbp-90h]
  int v89; // [rsp+28h] [rbp-90h]
  signed __int64 v90; // [rsp+30h] [rbp-88h]
  unsigned int v91; // [rsp+38h] [rbp-80h]
  int v92; // [rsp+44h] [rbp-74h]
  int v93; // [rsp+48h] [rbp-70h]
  __int64 v94; // [rsp+50h] [rbp-68h]
  __int64 v95; // [rsp+58h] [rbp-60h]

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
    v55 = a1 + ((unsigned __int64)BYTE4(v14) << 8);
    v19 = *(unsigned __int16 *)(v55 + 2 * v13 + 2432);
    if ( v15 != v55 + 1472 )
    {
      *(_WORD *)(v15 + 2 * v13 + 960) = *(_WORD *)(v55 + 2 * v13 + 2432);
    }
  }
  v20 = (unsigned int)(v19 << 6);
  v21 = (unsigned int)v20;
  if ( !*(_WORD *)(v20 + a1 + 964) )
  {
    v88 = 0;
    _m_prefetchw((const void *)(v20 + a1 + 1016));
    for ( i = *(_QWORD *)(v20 + a1 + 1016); (i & 0xFFF) != 0; i = v23 )
    {
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)((unsigned int)v20 + a1 + 1016), i - 1, i);
      if ( i == v23 )
      {
        v24 = i & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_20;
      }
      v88 = 1;
    }
    v24 = 0LL;
LABEL_20:
    v16 = 2;
    if ( v24 )
    {
      v25 = NtCurrentTeb();
      v26 = v25->RngState[1];
      v93 = qword_1801C3EC8 ^ *(_DWORD *)(v24 + 40) ^ (v24 >> 12);
      v27 = *(unsigned __int8 *)(v24 + 24) - 8;
      v94 = (-(__int64)((unsigned int)v7 < (unsigned __int16)v93) & 0x100000000LL) + 1;
      v28 = v25->RngState[0];
      v29 = v26 + v28;
      v30 = v28 ^ v26;
      v25->RngState[0] = v30 ^ __ROL8__(v28, 24) ^ (v30 << 16);
      v25->RngState[1] = __ROL8__(v30, 37);
      v91 = *(unsigned __int8 *)(v24 + 50);
      v86 = *(_BYTE *)(v24 + 39);
      v31 = (v24 | 0x40) + 8 * (v27 - 1LL);
      v32 = BYTE4(v29);
      v95 = v31;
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
          v39 = v94 << _RCX;
          v38 = _RCX;
        }
        else
        {
          if ( v33 == (volatile signed __int64 *)v31 || (_BYTE)v91 != 32 )
          {
            __asm { tzcnt   rcx, rdx }
            _BitScanReverse64(&v57, _RDX);
            v58 = v57 - _RCX + 1;
            if ( v91 < v58 )
            {
              v58 = v91;
            }
            v32 = _RCX + ((v58 * v32) >> 8);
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
          v39 = v94 << v38;
        }
        v40 = v34;
        v41 = v34 | v39;
        v42 = _InterlockedCompareExchange64(v33, v41, v34);
        v34 = v42;
        if ( v42 == v40 )
        {
          break;
        }
        v31 = v95;
        v62 = ~(_DWORD)v42;
        _RDX = v62;
        if ( !v62 )
        {
          goto LABEL_54;
        }
      }
      v43 = v38 + 4 * ((_DWORD)v33 - (v24 | 0x40));
      *(_BYTE *)(v24 | 0x24) = (unsigned __int64)v43 >> 5;
      v44 = HIWORD(v93) + v43 * (unsigned __int16)v93;
      if ( v86 <= 1u )
      {
        if ( v43 > *(unsigned __int16 *)(v24 + 48) )
        {
          RtlpHpLfhSubsegmentPrefetch(a1 + 960, v24, v44, (unsigned __int16)v93);
        }
      }
      else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 960, v24, v44, v41) < 0 )
      {
        Slow = 0LL;
        if ( v43 != -1 )
        {
          _InterlockedAnd64(
            (volatile signed __int64 *)(v24 + 8LL * (v43 >> 5) + 64),
            __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v43 & 0x1F));
          goto LABEL_76;
        }
        v16 = 2;
LABEL_37:
        if ( Slow )
        {
LABEL_38:
          if ( v88 )
          {
            RtlpHpLfhBucketUpdateAffinityMapping(
              a1 + 960,
              (unsigned __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v21 + a1 + 962) << 6) + 960));
          }
          goto LABEL_40;
        }
LABEL_76:
        v63 = *(_QWORD *)(v24 + 16);
        v16 = 2;
        do
        {
          v90 = v63;
          v64 = BYTE6(v63);
          v92 = HIDWORD(v63);
          if ( BYTE6(v63) == 1 )
          {
            v64 = 2;
          }
          WORD1(v90) = WORD1(v63) + 1;
          BYTE6(v90) = v64;
          v65 = (unsigned __int64)*(unsigned __int16 *)(v24 + 44) << 6;
          v66 = v63;
          v63 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 16), v90, v63);
        }
        while ( v66 != v63 );
        if ( !*(_BYTE *)(v65 + a1 + 1052) )
        {
          *(_BYTE *)(v65 + a1 + 1052) = 1;
          if ( !(_DWORD)qword_1801C4280 )
          {
            RtlpHpGCTimerSchedule();
          }
        }
        if ( BYTE2(v92) == 1 )
        {
          v67 = (unsigned __int64)(unsigned __int16)v92 << 6;
          _m_prefetchw((const void *)(v67 + a1 + 968));
          v68 = *(_QWORD *)(v24 + 24);
          v69 = *(_QWORD *)(v67 + a1 + 968);
          *(_QWORD *)(v24 + 24) = v68 ^ (v69 ^ v68) & 0xFFFFFFFFFFFFF000uLL;
          v72 = v69;
          v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v67 + a1 + 968), v69 & 0xFFF | v24, v69);
          for ( j = v72 == v71; ; j = v71 == v85 )
          {
            v85 = v71;
            if ( j )
            {
              break;
            }
            *(_QWORD *)(v24 + 24) = v68 ^ (v71 ^ v68) & 0xFFFFFFFFFFFFF000uLL;
            v71 = _InterlockedCompareExchange64((volatile signed __int64 *)(v67 + a1 + 968), v71 & 0xFFF | v24, v71);
          }
        }
        goto LABEL_38;
      }
      Slow = (_OWORD *)(v24 + v44);
      v16 = 2;
      if ( (a4 & 2) != 0 )
      {
        RtlHeapZero(Slow, ((unsigned int)v7 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      if ( (unsigned int)v7 < (unsigned __int16)v93 )
      {
        v45 = v93 - v7;
        if ( (unsigned __int16)v93 - (_DWORD)v7 == 1 )
        {
          v45 = 0x8000;
        }
        *(_WORD *)((char *)Slow + (unsigned __int16)v93 - 2) = v45;
      }
      goto LABEL_37;
    }
    v51 = a4;
    v48 = v7;
LABEL_50:
    Slow = RtlpHpLfhSlotAllocateSlow(a1 + 960, (unsigned int)v20 + a1 + 960, v48, v51);
    goto LABEL_40;
  }
  v47 = *(_QWORD *)(v20 + a1 + 1016);
  v16 = 2;
  v48 = v7;
  if ( (v47 & 0xFFF) == 0
    || (v49 = *(_QWORD *)(v20 + a1 + 1016),
        *(_QWORD *)(v20 + a1 + 1016) = v47 - 1,
        (v50 = v49 & 0xFFFFFFFFFFFFF000uLL) == 0) )
  {
    v51 = v5;
    goto LABEL_50;
  }
  v73 = NtCurrentTeb();
  v74 = v73->RngState[0];
  v75 = v73->RngState[1];
  v89 = qword_1801C3EC8 ^ *(_DWORD *)(v50 + 40) ^ (v50 >> 12);
  v76 = v75 + v74;
  v77 = v74 ^ v75;
  v78 = *(unsigned __int8 *)(v50 + 24) - 8;
  v73->RngState[1] = __ROL8__(v77, 37);
  v73->RngState[0] = v77 ^ __ROL8__(v74, 24) ^ (v77 << 16);
  v79 = (_DWORD *)((v50 | 0x40) + 8LL * *(unsigned __int8 *)(v50 + 36));
  while ( *v79 == -1 )
  {
    if ( v79 == (_DWORD *)((v50 | 0x40) + 8 * (v78 - 1LL)) )
    {
      v79 = (_DWORD *)(v50 | 0x40);
    }
    else
    {
      v79 += 2;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(BYTE4(v76) * (unsigned __int16)__popcnt((unsigned int)~*v79)) >> 8);
  __asm
  {
    pdep    rcx, rax, rcx
    tzcnt   rdx, rcx
  }
  *(_QWORD *)v79 |= ((-(__int64)((unsigned int)v7 < (unsigned __int16)v89) & 0x100000000LL) + 1) << _RDX;
  v83 = _RDX + 4 * ((_DWORD)v79 - (v50 | 0x40));
  *(_BYTE *)(v50 + 36) = v83 >> 5;
  Slow = (_OWORD *)(v50 + HIWORD(v89) + v83 * (unsigned __int16)v89);
  if ( (a4 & 2) != 0 )
  {
    RtlHeapZero(
      (_OWORD *)(v50 + HIWORD(v89) + v83 * (unsigned __int16)v89),
      ((unsigned int)v7 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (unsigned int)v7 < (unsigned __int16)v89 )
  {
    v84 = v89 - v7;
    if ( (unsigned __int16)v89 - (_DWORD)v7 == 1 )
    {
      v84 = 0x8000;
    }
    *(_WORD *)((char *)Slow + (unsigned __int16)v89 - 2) = v84;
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
