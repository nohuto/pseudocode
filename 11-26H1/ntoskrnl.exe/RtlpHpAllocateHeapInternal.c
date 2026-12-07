/*
 * XREFs of RtlpHpAllocateHeapInternal
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpEnvCompactionIsScheduled
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpEnvTlsGetValue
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

_OWORD *__fastcall RtlpHpAllocateHeapInternal(__int64 a1, __int64 a2, unsigned __int64 a3, int a4, int *a5)
{
  unsigned int v5; // r14d
  __int64 v7; // rbp
  _OWORD *Slow; // rsi
  unsigned int v10; // r12d
  __int64 Value; // rbx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // r11
  unsigned __int64 v21; // r11
  struct _KTHREAD *CurrentThread; // r8
  __int64 v23; // r10
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v25; // rdx
  __int64 v26; // r9
  unsigned __int64 v27; // rdx
  _QWORD *v28; // rdx
  __int64 v29; // r10
  signed __int64 i; // rbx
  signed __int64 v34; // rax
  unsigned __int64 v35; // rbp
  struct _KTHREAD *v36; // r8
  unsigned int v37; // r10d
  struct _LIST_ENTRY *v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // r9
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  int v43; // r11d
  _QWORD *v44; // r8
  unsigned __int64 v49; // rax
  unsigned int v50; // eax
  signed __int64 v54; // rdx
  bool v55; // zf
  signed __int64 v56; // rax
  unsigned int v57; // r14d
  bool v58; // cc
  unsigned int v59; // r14d
  signed __int64 v60; // rax
  char v61; // dl
  unsigned __int64 v62; // rdx
  signed __int64 v63; // rtt
  __int64 v64; // r14
  unsigned __int64 v65; // r8
  signed __int64 v66; // rax
  __int64 v67; // r10
  signed __int64 v68; // rax
  signed __int64 v69; // rtt
  signed __int64 v70; // rdx
  _OWORD *HeapBackend; // rax
  unsigned __int8 v73; // [rsp+20h] [rbp-78h]
  unsigned int v74; // [rsp+24h] [rbp-74h]
  int v75; // [rsp+24h] [rbp-74h]
  int v76; // [rsp+28h] [rbp-70h]
  signed __int64 v77; // [rsp+30h] [rbp-68h]
  int v78; // [rsp+40h] [rbp-58h]
  int v79; // [rsp+44h] [rbp-54h]
  __int64 v80; // [rsp+48h] [rbp-50h]
  __int64 v81; // [rsp+48h] [rbp-50h]
  int v84; // [rsp+B8h] [rbp+20h]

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
  }
  if ( a3 >= *(unsigned __int16 *)(a1 + 1028) )
  {
    goto LABEL_73;
  }
  v10 = (unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(a3 + 15) >> 4] - 1;
  Value = RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 1036));
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1 + 960);
  }
  v12 = a1 + ((unsigned __int64)(unsigned __int16)Value << 6);
  if ( *(_WORD *)(v12 + 2LL * v10 + 960) )
  {
    v14 = *(unsigned __int16 *)(v12 + 2LL * v10 + 960);
  }
  else
  {
    if ( !RtlpHpLfhBucketCheckAndUpdate(a1 + 960, v10) )
    {
LABEL_73:
      v19 = 3;
      if ( a3 > 0x20000 )
      {
        if ( a3 > *(unsigned int *)(a1 + 528) )
        {
          HeapBackend = (_OWORD *)RtlpHpLargeAlloc(a1, v7, a3, v5);
        }
        else
        {
          HeapBackend = RtlpHpAllocateHeapBackend(a1, v7, a3, v5);
        }
      }
      else
      {
        HeapBackend = RtlpHpVsContextAllocate(a1 + 704, v7, a3, v5);
      }
      Slow = HeapBackend;
      goto LABEL_81;
    }
    v13 = a1 + ((unsigned __int64)BYTE4(Value) << 8);
    v14 = *(unsigned __int16 *)(v13 + 2LL * v10 + 2432);
    if ( v12 != v13 + 1472 )
    {
      *(_WORD *)(v12 + 2LL * v10 + 960) = *(_WORD *)(v13 + 2LL * v10 + 2432);
    }
  }
  v15 = (unsigned int)(v14 << 6);
  v16 = (unsigned int)v15;
  v17 = (unsigned int)v15 + a1 + 960;
  if ( *(_WORD *)(v15 + a1 + 964) )
  {
    v18 = *(_QWORD *)(v15 + a1 + 1016);
    v19 = 2;
    if ( (v18 & 0xFFF) != 0
      && (v20 = *(_QWORD *)(v15 + a1 + 1016),
          *(_QWORD *)(v15 + a1 + 1016) = v18 - 1,
          (v21 = v20 & 0xFFFFFFFFFFFFF000uLL) != 0) )
    {
      CurrentThread = KeGetCurrentThread();
      v23 = (unsigned int)*(unsigned __int8 *)(v21 + 24) - 8;
      Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
      v25 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
      v84 = qword_140E278C8 ^ *(_DWORD *)(v21 + 40) ^ (v21 >> 12);
      v26 = (__int64)Blink + v25;
      v27 = (unsigned __int64)Blink ^ v25;
      CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v27, 37);
      CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v27 ^ __ROL8__(Blink, 24) ^ (v27 << 16));
      v28 = (_QWORD *)((v21 | 0x40) + 8LL * *(unsigned __int8 *)(v21 + 36));
      v29 = (v21 | 0x40) + 8 * (v23 - 1);
      while ( *v28 == -1LL )
      {
        if ( v28 == (_QWORD *)v29 )
        {
          v28 = (_QWORD *)(v21 | 0x40);
        }
        else
        {
          ++v28;
        }
      }
      _RAX = 1LL << ((unsigned __int16)(BYTE4(v26) * (unsigned __int16)__popcnt(~*v28)) >> 8);
      __asm { pdep    rcx, rax, rcx }
      *v28 |= _RCX;
      __asm { tzcnt   rax, rcx }
      LODWORD(_RCX) = _RAX + 8 * ((_DWORD)v28 - (v21 | 0x40));
      *(_BYTE *)(v21 + 36) = (unsigned int)_RCX >> 6;
      Slow = (_OWORD *)(v21 + HIWORD(v84) + (unsigned int)_RCX * (unsigned __int16)v84);
      if ( (v5 & 2) != 0 )
      {
        RtlHeapZero(Slow, ((unsigned int)v7 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
    }
    else
    {
      Slow = RtlpHpLfhSlotAllocateSlow((__int64 *)(a1 + 960), v17, v7, v5);
    }
    goto LABEL_72;
  }
  v76 = 0;
  _m_prefetchw((const void *)(v15 + a1 + 1016));
  for ( i = *(_QWORD *)(v15 + a1 + 1016); ; i = v34 )
  {
    if ( (i & 0xFFF) == 0 )
    {
      goto LABEL_76;
    }
    v34 = _InterlockedCompareExchange64((volatile signed __int64 *)((unsigned int)v15 + a1 + 1016), i - 1, i);
    if ( i == v34 )
    {
      break;
    }
    v76 = 1;
  }
  v35 = i & 0xFFFFFFFFFFFFF000uLL;
  if ( (i & 0xFFFFFFFFFFFFF000uLL) == 0 )
  {
    v7 = a2;
LABEL_76:
    Slow = RtlpHpLfhSlotAllocateSlow((__int64 *)(a1 + 960), v17, v7, v5);
    goto LABEL_71;
  }
  v36 = KeGetCurrentThread();
  v37 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
  v38 = v36[1].SchedulerApc.ApcListEntry.Blink;
  v39 = (unsigned __int64)v36[1].SchedulerApc.Reserved[0];
  v78 = qword_140E278C8 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
  v40 = (__int64)v38 + v39;
  v41 = (unsigned __int64)v38 ^ v39;
  v36[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v41 ^ __ROL8__(v38, 24) ^ (v41 << 16));
  v36[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v41, 37);
  v74 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
  v73 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
  v42 = (v35 | 0x40) + 8 * (v37 - 1LL);
  v43 = BYTE4(v40);
  v80 = v42;
  v44 = (_QWORD *)((v35 | 0x40) + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
  while ( 1 )
  {
    _RDX = ~*v44;
    if ( *v44 != -1LL )
    {
      break;
    }
LABEL_43:
    if ( v44 == (_QWORD *)v42 )
    {
      v44 = (_QWORD *)(v35 | 0x40);
    }
    else
    {
      ++v44;
    }
  }
  while ( 1 )
  {
    if ( (qword_140E278E8 & 4) != 0 )
    {
      _RAX = 1LL << ((unsigned __int16)(v43 * __popcnt(_RDX)) >> 8);
      __asm
      {
        pdep    r10, rax, rdx
        tzcnt   r9, r10
      }
    }
    else
    {
      if ( v44 == (_QWORD *)v42 || (_BYTE)v74 != 64 )
      {
        __asm { tzcnt   rcx, rdx }
        _BitScanReverse64(&v49, _RDX);
        v50 = v49 - _RCX + 1;
        if ( v74 < v50 )
        {
          v50 = v74;
        }
        v43 = _RCX + ((v50 * v43) >> 8);
        _RDX = __ROR8__(_RDX, v43);
        __asm { tzcnt   r9, rdx }
        LODWORD(_R9) = v43 + _R9;
      }
      else
      {
        _RDX = __ROR8__(_RDX, v43);
        __asm { tzcnt   r9, rdx }
        LODWORD(_R9) = ((_BYTE)v43 + (_BYTE)_R9) & 0x3F;
      }
      _R10 = 1LL << _R9;
    }
    _m_prefetchw(v44);
    v54 = *v44;
    do
    {
      v56 = _InterlockedCompareExchange64(v44, _R10 | v54, v54);
      v55 = v54 == v56;
      v54 = v56;
    }
    while ( !v55 );
    if ( (_R10 & v56) == 0 )
    {
      break;
    }
    v42 = v80;
    _RDX = ~v56;
    if ( v56 == -1 )
    {
      goto LABEL_43;
    }
  }
  v57 = _R9 + 8 * ((_DWORD)v44 - (v35 | 0x40));
  *(_BYTE *)(v35 | 0x24) = (unsigned __int64)v57 >> 6;
  v75 = v57 * (unsigned __int16)v78 + HIWORD(v78);
  if ( v73 <= 1u )
  {
    v58 = v57 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30);
    v59 = v57 * (unsigned __int16)v78 + HIWORD(v78);
    if ( !v58 )
    {
      RtlpHpLfhSubsegmentPrefetch(a1 + 960, i & 0xFFFFFFFFFFFFF000uLL, v75, (unsigned __int16)v78);
    }
    goto LABEL_52;
  }
  if ( (int)RtlpHpLfhSubsegmentCommitBlock(
              a1 + 960,
              i & 0xFFFFFFFFFFFFF000uLL,
              v57 * (unsigned __int16)v78 + HIWORD(v78),
              (unsigned __int16)v78) >= 0 )
  {
    v59 = v57 * (unsigned __int16)v78 + HIWORD(v78);
LABEL_52:
    Slow = (_OWORD *)(v35 + v59);
    if ( (a4 & 2) != 0 )
    {
      RtlHeapZero(Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    goto LABEL_55;
  }
  Slow = 0LL;
  if ( v57 != -1 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v35 + 8LL * (v57 >> 6) + 64), __ROL8__(-2LL, v57 & 0x3F));
    goto LABEL_56;
  }
LABEL_55:
  if ( Slow )
  {
    v64 = a1 + 960;
    goto LABEL_68;
  }
LABEL_56:
  v60 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  do
  {
    v77 = v60;
    v61 = BYTE6(v60);
    v79 = HIDWORD(v60);
    if ( BYTE6(v60) == 1 )
    {
      v61 = 2;
    }
    WORD1(v77) = WORD1(v60) + 1;
    BYTE6(v77) = v61;
    v62 = (unsigned __int64)*(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x2C) << 6;
    v63 = v60;
    v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v35 + 16), v77, v60);
  }
  while ( v63 != v60 );
  v64 = a1 + 960;
  if ( !*(_BYTE *)(v62 + a1 + 1052) )
  {
    *(_BYTE *)(v62 + a1 + 1052) = 1;
    v81 = *(_QWORD *)v64;
    if ( !(unsigned int)RtlpHpEnvCompactionIsScheduled(*(_QWORD *)(*(_QWORD *)v64 + 56LL)) )
    {
      RtlpHpEnvCompactionSchedule(*(_QWORD *)(v81 + 56));
    }
  }
  if ( BYTE2(v79) == 1 )
  {
    v65 = (unsigned __int64)(unsigned __int16)v79 << 6;
    _m_prefetchw((const void *)(v65 + a1 + 968));
    v66 = *(_QWORD *)(v65 + a1 + 968);
    v67 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
    *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) = v67 ^ (v66 ^ v67) & 0xFFFFFFFFFFFFF000uLL;
    v69 = v66;
    v68 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v65 + a1 + 968),
            v66 ^ (i ^ v66) & 0xFFFFFFFFFFFFF000uLL,
            v66);
    if ( v69 != v68 )
    {
      do
      {
        v70 = v68;
        *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) = v67 ^ (v68 ^ v67) & 0xFFFFFFFFFFFFF000uLL;
        v68 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v65 + a1 + 968),
                v68 ^ (i ^ v68) & 0xFFFFFFFFFFFFF000uLL,
                v68);
      }
      while ( v68 != v70 );
    }
  }
LABEL_68:
  if ( v76 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(
      v64,
      (volatile signed __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v16 + a1 + 962) << 6) + 960));
  }
  v7 = a2;
  v5 = a4;
LABEL_71:
  v19 = 2;
LABEL_72:
  if ( Slow == (_OWORD *)-1LL )
  {
    goto LABEL_73;
  }
LABEL_81:
  if ( a5 )
  {
    *a5 = v19;
  }
  return Slow;
}
