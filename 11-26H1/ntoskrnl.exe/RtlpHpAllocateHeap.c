/*
 * XREFs of RtlpHpAllocateHeap
 * Callers:
 *     ExAllocateHeapPages
 *     ExAllocateHeapPoolShortLived
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpVsContextAllocate
 */

char *__fastcall RtlpHpAllocateHeap(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  char v3; // si
  int v4; // edi
  unsigned __int64 v8; // r15
  unsigned int v9; // edx
  unsigned __int64 v10; // r8
  __int64 v11; // r11
  unsigned int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // r13
  unsigned __int64 v15; // r12
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // r11
  unsigned __int64 v21; // r11
  struct _KTHREAD *v22; // r8
  __int64 v23; // r10
  struct _LIST_ENTRY *v24; // rcx
  unsigned __int64 v25; // rdx
  char *v26; // r9
  unsigned __int64 v27; // rdx
  _QWORD *v28; // rdx
  __int64 v29; // r10
  signed __int64 i; // rbx
  signed __int64 v31; // rax
  unsigned __int64 v32; // r12
  _OWORD *Slow; // r12
  unsigned __int64 v34; // rax
  struct _KTHREAD *CurrentThread; // r8
  __int64 v36; // r11
  __int64 v37; // r10
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v39; // rdx
  char *v40; // r9
  unsigned __int64 v41; // rdx
  int v42; // r9d
  __int64 v43; // r10
  _QWORD *v44; // rdx
  signed __int64 v49; // r8
  __int64 v50; // r12
  bool v51; // zf
  signed __int64 v52; // rax
  unsigned int v53; // r8d
  unsigned int v54; // edx
  unsigned __int64 v56; // rsi
  signed __int64 v57; // rax
  unsigned __int64 v58; // rdx
  signed __int64 v59; // rtt
  __int64 v60; // rcx
  signed __int64 *v62; // r8
  signed __int64 v63; // rax
  __int64 v64; // r9
  signed __int64 v65; // rax
  signed __int64 v66; // rtt
  signed __int64 v67; // rdx
  unsigned __int64 v69; // rax
  unsigned int v70; // eax
  int v71; // ecx
  int v76; // edx
  unsigned int v78; // [rsp+20h] [rbp-58h]
  int v79; // [rsp+24h] [rbp-54h]
  int v80; // [rsp+2Ch] [rbp-4Ch]
  __int64 v81; // [rsp+30h] [rbp-48h]
  unsigned int v82; // [rsp+30h] [rbp-48h]
  unsigned __int64 v83; // [rsp+38h] [rbp-40h]
  int v84; // [rsp+3Ch] [rbp-3Ch]
  int v85; // [rsp+90h] [rbp+18h]
  unsigned __int8 v86; // [rsp+90h] [rbp+18h]
  int v87; // [rsp+98h] [rbp+20h]
  unsigned int v88; // [rsp+98h] [rbp+20h]
  signed __int64 v89; // [rsp+98h] [rbp+20h]

  v3 = a3;
  v4 = a3 & 0x3FFA;
  if ( (a3 & 0x3FF8) != 0 )
  {
    return (char *)RtlpHpAllocateHeapSlow(a1, a2, a3 & 0x3FFA);
  }
  v8 = a2;
  if ( a2 <= 1 )
  {
    v8 = 1LL;
  }
  if ( v8 >= *(unsigned __int16 *)(a1 + 1028) )
  {
    goto LABEL_45;
  }
  v9 = (*(_DWORD *)(a1 + 1036) >> 13) & 0x3FFFF;
  v10 = ((unsigned __int64)*(unsigned int *)(a1 + 1036) >> 4) & 0x1FF;
  v11 = (unsigned int)(unsigned __int8)RtlpLfhBucketIndexMap[(unsigned int)(v8 + 15) >> 4] - 1;
  _BitScanReverse(&v12, v9);
  v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v12 - 2) + 8LL * (v9 ^ (1 << v12)) + 8)
                  + 8 * v10);
  if ( !v13 )
  {
    v13 = RtlpHpLfhThreadDataInitializeSet(a1 + 960);
  }
  v14 = 2 * v11;
  v15 = a1 + ((unsigned __int64)(unsigned __int16)v13 << 6);
  if ( *(_WORD *)(v15 + 2 * v11 + 960) )
  {
    v16 = *(unsigned __int16 *)(v15 + 2 * v11 + 960);
  }
  else
  {
    if ( !RtlpHpLfhBucketCheckAndUpdate(a1 + 960, v11) )
    {
      goto LABEL_45;
    }
    v34 = a1 + ((unsigned __int64)BYTE4(v13) << 8);
    v16 = *(unsigned __int16 *)(v34 + v14 + 2432);
    if ( v15 != v34 + 1472 )
    {
      *(_WORD *)(v15 + v14 + 960) = *(_WORD *)(v34 + v14 + 2432);
    }
  }
  v17 = (unsigned int)(v16 << 6);
  v18 = (unsigned int)v17;
  if ( !*(_WORD *)(a1 + v17 + 964) )
  {
    v79 = 0;
    _m_prefetchw((const void *)(a1 + v17 + 1016));
    for ( i = *(_QWORD *)(a1 + v17 + 1016); ; i = v31 )
    {
      if ( (i & 0xFFF) == 0 )
      {
        goto LABEL_21;
      }
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + (unsigned int)v17 + 1016), i - 1, i);
      if ( i == v31 )
      {
        break;
      }
      v79 = 1;
    }
    v32 = i & 0xFFFFFFFFFFFFF000uLL;
    v83 = i & 0xFFFFFFFFFFFFF000uLL;
    if ( (i & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      goto LABEL_21;
    }
    CurrentThread = KeGetCurrentThread();
    v36 = v32 | 0x40;
    v37 = (unsigned int)*(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
    Blink = CurrentThread[1].SchedulerApc.ApcListEntry.Blink;
    v39 = (unsigned __int64)CurrentThread[1].SchedulerApc.Reserved[0];
    v80 = qword_140E278C8 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
    v40 = (char *)Blink + v39;
    v41 = (unsigned __int64)Blink ^ v39;
    v42 = BYTE4(v40);
    CurrentThread[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v41, 37);
    CurrentThread[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v41 ^ __ROL8__(Blink, 24) ^ (v41 << 16));
    v78 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
    v43 = (v32 | 0x40) + 8 * (v37 - 1);
    v86 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
    v87 = BYTE4(v40);
    v44 = (_QWORD *)((v32 | 0x40) + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
LABEL_28:
    while ( 1 )
    {
      _R8 = ~*v44;
      if ( *v44 != -1LL )
      {
        break;
      }
      if ( v44 == (_QWORD *)v43 )
      {
LABEL_55:
        v44 = (_QWORD *)v36;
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
        _RAX = 1LL << ((unsigned __int16)(v42 * __popcnt(_R8)) >> 8);
        __asm
        {
          pdep    rax, rax, r8
          tzcnt   r9, rax
        }
      }
      else
      {
        if ( v44 == (_QWORD *)v43 || (_BYTE)v78 != 64 )
        {
          __asm { tzcnt   rcx, r8 }
          _BitScanReverse64(&v69, _R8);
          v70 = v69 - _RCX + 1;
          if ( v78 < v70 )
          {
            v70 = v78;
          }
          v71 = ((v42 * v70) >> 8) + _RCX;
          _R8 = __ROR8__(_R8, v71);
          __asm { tzcnt   r9, r8 }
          LODWORD(_R9) = v71 + _R9;
          v87 = v71;
        }
        else
        {
          _R8 = __ROR8__(_R8, v42);
          __asm { tzcnt   r9, r8 }
          LODWORD(_R9) = ((_BYTE)v87 + (_BYTE)_R9) & 0x3F;
        }
        _RAX = 1LL << _R9;
      }
      v81 = _RAX;
      _m_prefetchw(v44);
      v49 = *v44;
      v50 = _RAX;
      do
      {
        v52 = _InterlockedCompareExchange64(v44, v50 | v49, v49);
        v51 = v49 == v52;
        v49 = v52;
      }
      while ( !v51 );
      if ( (v52 & v81) == 0 )
      {
        break;
      }
      v42 = v87;
      _R8 = ~v52;
      if ( v52 == -1 )
      {
        if ( v44 == (_QWORD *)v43 )
        {
          goto LABEL_55;
        }
        ++v44;
        goto LABEL_28;
      }
    }
    v53 = _R9 + 8 * ((_DWORD)v44 - v36);
    v82 = v53;
    *(_BYTE *)(v83 | 0x24) = (unsigned __int64)v53 >> 6;
    v54 = HIWORD(v80) + (unsigned __int16)v80 * v53;
    v88 = v54;
    if ( v86 <= 1u )
    {
      if ( v53 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
      {
LABEL_40:
        Slow = (_OWORD *)(v54 + v83);
        if ( (v3 & 2) != 0 )
        {
          RtlHeapZero(Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
        }
        goto LABEL_42;
      }
      RtlpHpLfhSubsegmentPrefetch(a1 + 960, v83, v54, (unsigned __int16)v80);
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 960, v83, v54, (unsigned __int16)v80) < 0 )
    {
      Slow = 0LL;
      if ( v82 != -1 )
      {
        v56 = i & 0xFFFFFFFFFFFFF000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v83 + 8LL * (v82 >> 6) + 64), __ROL8__(-2LL, v82 & 0x3F));
        goto LABEL_58;
      }
LABEL_42:
      if ( Slow )
      {
LABEL_43:
        if ( v79 )
        {
          RtlpHpLfhBucketUpdateAffinityMapping(
            a1 + 960,
            (volatile signed __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(a1 + v18 + 962) << 6) + 960));
        }
        goto LABEL_22;
      }
      v56 = i & 0xFFFFFFFFFFFFF000uLL;
LABEL_58:
      v57 = *(_QWORD *)(v56 + 16);
      do
      {
        v84 = HIDWORD(v57);
        v89 = v57;
        if ( BYTE6(v57) == 1 )
        {
          BYTE6(v89) = 2;
        }
        WORD1(v89) = WORD1(v57) + 1;
        v58 = (unsigned __int64)*(unsigned __int16 *)(v56 + 44) << 6;
        v59 = v57;
        v57 = _InterlockedCompareExchange64((volatile signed __int64 *)(v56 + 16), v89, v57);
      }
      while ( v59 != v57 );
      if ( !*(_BYTE *)(v58 + a1 + 1052) )
      {
        *(_BYTE *)(v58 + a1 + 1052) = 1;
        v60 = *(_QWORD *)(a1 + 960);
        if ( !(*(_BYTE *)(*(_QWORD *)(v60 + 56) + 1LL) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
        {
          RtlpHpEnvCompactionSchedule(*(_QWORD *)(v60 + 56));
        }
      }
      if ( BYTE2(v84) == 1 )
      {
        v62 = (signed __int64 *)(a1 + ((unsigned __int64)(unsigned __int16)v84 << 6) + 968);
        _m_prefetchw(v62);
        v63 = *v62;
        v64 = *(_QWORD *)(v56 + 24);
        *(_QWORD *)(v56 + 24) = v64 ^ (*v62 ^ v64) & 0xFFFFFFFFFFFFF000uLL;
        v66 = v63;
        v65 = _InterlockedCompareExchange64(v62, v63 ^ (i ^ v63) & 0xFFFFFFFFFFFFF000uLL, v63);
        if ( v66 != v65 )
        {
          do
          {
            v67 = v65;
            *(_QWORD *)(v56 + 24) = v64 ^ (v65 ^ v64) & 0xFFFFFFFFFFFFF000uLL;
            v65 = _InterlockedCompareExchange64(v62, v65 ^ (i ^ v65) & 0xFFFFFFFFFFFFF000uLL, v65);
          }
          while ( v65 != v67 );
        }
      }
      goto LABEL_43;
    }
    v54 = v88;
    goto LABEL_40;
  }
  v19 = *(_QWORD *)(a1 + v17 + 1016);
  if ( (v19 & 0xFFF) != 0
    && (v20 = *(_QWORD *)(a1 + v17 + 1016),
        *(_QWORD *)(a1 + v17 + 1016) = v19 - 1,
        (v21 = v20 & 0xFFFFFFFFFFFFF000uLL) != 0) )
  {
    v22 = KeGetCurrentThread();
    v23 = (unsigned int)*(unsigned __int8 *)(v21 + 24) - 8;
    v24 = v22[1].SchedulerApc.ApcListEntry.Blink;
    v25 = (unsigned __int64)v22[1].SchedulerApc.Reserved[0];
    v85 = qword_140E278C8 ^ *(_DWORD *)(v21 + 40) ^ (v21 >> 12);
    v26 = (char *)v24 + v25;
    v27 = (unsigned __int64)v24 ^ v25;
    v22[1].SchedulerApc.Reserved[0] = (PVOID)__ROL8__(v27, 37);
    v22[1].SchedulerApc.ApcListEntry.Blink = (struct _LIST_ENTRY *)(v27 ^ __ROL8__(v24, 24) ^ (v27 << 16));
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
    v76 = (_DWORD)v28 - (v21 | 0x40);
    __asm { tzcnt   rax, rcx }
    *(_BYTE *)(v21 + 36) = (unsigned int)(_RAX + 8 * v76) >> 6;
    Slow = (_OWORD *)(v21 + ((_DWORD)_RAX + 8 * v76) * (unsigned __int16)v85 + (unsigned int)HIWORD(v85));
    if ( (v3 & 2) != 0 )
    {
      RtlHeapZero(Slow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
  else
  {
LABEL_21:
    Slow = RtlpHpLfhSlotAllocateSlow((__int64 *)(a1 + 960), (unsigned int)v17 + a1 + 960, a2, v4);
  }
LABEL_22:
  if ( Slow != (_OWORD *)-1LL )
  {
    return (char *)Slow;
  }
LABEL_45:
  if ( v8 <= 0x20000 )
  {
    return (char *)RtlpHpVsContextAllocate(a1 + 704, a2, v8, v4);
  }
  if ( v8 <= *(unsigned int *)(a1 + 528) )
  {
    return (char *)RtlpHpAllocateHeapBackend(a1, a2, v8, v4);
  }
  return RtlpHpLargeAlloc(a1, a2, v8, v4);
}
