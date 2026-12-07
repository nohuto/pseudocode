/*
 * XREFs of RtlpHpAllocateHeap
 * Callers:
 *     RtlAllocateHeapFast
 *     RtlAllocateHeapFull
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlHeapZero
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 */

_OWORD *__fastcall RtlpHpAllocateHeap(__int64 a1, unsigned __int64 a2, int a3)
{
  unsigned int *v4; // rcx
  int v6; // edi
  unsigned int v7; // ebp
  unsigned __int64 v8; // r12
  int v9; // eax
  __int64 v10; // r8
  int v11; // r14d
  int v12; // eax
  unsigned int v13; // r14d
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r13
  int v16; // edx
  __int64 v17; // rdx
  signed __int64 i; // rbx
  signed __int64 v19; // rax
  unsigned __int64 v20; // r13
  int v21; // r10d
  unsigned int v22; // r11d
  __int64 v23; // rax
  struct _TEB *v24; // r8
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  volatile signed __int64 *v30; // r8
  signed __int64 v31; // r9
  __int64 v32; // rax
  int v36; // edx
  __int64 v37; // r10
  signed __int64 v38; // rcx
  unsigned int v39; // edx
  __int64 v40; // r14
  _OWORD *HeapSlow; // r14
  __int16 v42; // ax
  __int64 v43; // rax
  __int64 v44; // r11
  unsigned __int64 v45; // r11
  struct _TEB *v46; // r8
  int v47; // r10d
  unsigned __int64 v48; // rdx
  __int64 v49; // rax
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rdx
  _DWORD *v53; // r8
  unsigned int v57; // ecx
  __int16 v58; // ax
  __int64 v60; // rcx
  _OWORD *v61; // rax
  signed __int64 v65; // rax
  unsigned __int64 v66; // rdx
  signed __int64 v67; // rtt
  signed __int64 *v68; // r8
  signed __int64 v69; // rax
  __int64 v70; // r9
  signed __int64 v71; // rax
  signed __int64 v72; // rtt
  signed __int64 v73; // rdx
  unsigned __int64 v74; // rax
  int v76; // ecx
  void **TlsExpansionSlots; // rdx
  unsigned __int8 v80; // [rsp+30h] [rbp-88h]
  int v81; // [rsp+34h] [rbp-84h]
  int v82; // [rsp+38h] [rbp-80h]
  int v83; // [rsp+38h] [rbp-80h]
  __int64 v84; // [rsp+40h] [rbp-78h]
  __int64 v85; // [rsp+40h] [rbp-78h]
  signed __int64 v86; // [rsp+40h] [rbp-78h]
  __int64 v87; // [rsp+50h] [rbp-68h]
  __int64 v88; // [rsp+50h] [rbp-68h]
  unsigned int v89; // [rsp+50h] [rbp-68h]
  unsigned int v90; // [rsp+58h] [rbp-60h]
  int v91; // [rsp+64h] [rbp-54h]
  int v92; // [rsp+68h] [rbp-50h]
  __int64 v93; // [rsp+70h] [rbp-48h]

  v4 = (unsigned int *)(a1 + 20);
  __writegsqword(0x250u, (unsigned __int64)v4);
  v6 = *v4 | a3;
  v7 = ((unsigned __int16)*v4 | (unsigned __int16)a3) & 0x3FFA;
  if ( (v6 & 0x3FF8) != 0 )
  {
    if ( (v6 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended(v4, v7);
    }
    HeapSlow = (_OWORD *)RtlpHpAllocateHeapSlow(a1, a2, v7);
    goto LABEL_55;
  }
  v8 = 1LL;
  if ( a2 > 1 )
  {
    v8 = a2;
  }
  if ( v8 >= *(unsigned __int16 *)(a1 + 1028) )
  {
    goto LABEL_57;
  }
  v9 = v8 + 2;
  if ( (_DWORD)a2 == (_DWORD)v8 )
  {
    v9 = v8;
  }
  v10 = a1 + 960;
  v11 = RtlpLfhBucketIndexMap[(unsigned int)(v9 + 15) >> 4];
  v12 = *(_DWORD *)(a1 + 1036);
  v13 = v11 - 1;
  if ( (v12 & 0xFFC0) == 0 )
  {
    v14 = __readgsqword(8 * (unsigned int)(unsigned __int16)v12 + 5248);
    goto LABEL_9;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v14 = (unsigned __int64)TlsExpansionSlots[(unsigned int)(unsigned __int16)v12 - 64];
LABEL_9:
    if ( v14 )
    {
      goto LABEL_10;
    }
  }
  v14 = RtlpHpLfhThreadDataInitializeSet(a1 + 960);
  v10 = a1 + 960;
LABEL_10:
  v15 = a1 + ((unsigned __int64)(unsigned __int16)v14 << 6);
  v87 = 2LL * v13;
  if ( *(_WORD *)(v87 + v15 + 960) )
  {
    v16 = *(unsigned __int16 *)(v87 + v15 + 960);
    goto LABEL_12;
  }
  if ( !RtlpHpLfhBucketCheckAndUpdate(v10, v13) )
  {
LABEL_57:
    if ( v8 <= 0x20000 )
    {
      HeapSlow = RtlpHpVsContextAllocate((unsigned __int16 *)(a1 + 704), a2, v8, v7);
    }
    else
    {
      if ( v8 > *(unsigned int *)(a1 + 528) )
      {
        v61 = RtlpHpLargeAlloc(a1, a2, v8, v7);
      }
      else
      {
        v60 = 512LL;
        if ( v8 <= *(unsigned int *)(a1 + 336) )
        {
          v60 = 320LL;
        }
        v61 = RtlpHpSegAlloc(a1 + v60, a2, v8, v8, v7);
      }
      HeapSlow = v61;
    }
    goto LABEL_55;
  }
  v74 = a1 + ((unsigned __int64)BYTE4(v14) << 8);
  v16 = *(unsigned __int16 *)(v87 + v74 + 2432);
  if ( v15 != v74 + 1472 )
  {
    *(_WORD *)(v87 + v15 + 960) = *(_WORD *)(v87 + v74 + 2432);
  }
LABEL_12:
  v17 = (unsigned int)(v16 << 6);
  v93 = v17;
  if ( !*(_WORD *)(v17 + a1 + 964) )
  {
    v82 = 0;
    _m_prefetchw((const void *)(v17 + a1 + 1016));
    for ( i = *(_QWORD *)(v17 + a1 + 1016); ; i = v19 )
    {
      if ( (i & 0xFFF) == 0 )
      {
        goto LABEL_63;
      }
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + a1 + 1016), i - 1, i);
      if ( i == v19 )
      {
        break;
      }
      v82 = 1;
    }
    v20 = i & 0xFFFFFFFFFFFFF000uLL;
    if ( (i & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      goto LABEL_63;
    }
    v21 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
    v92 = qword_1801C3EC8 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
    v22 = (unsigned __int16)v92;
    v23 = 0x100000001LL;
    if ( (unsigned int)a2 >= (unsigned __int16)v92 )
    {
      v23 = 1LL;
    }
    v24 = NtCurrentTeb();
    v84 = v23;
    v25 = v24->RngState[0];
    v26 = v24->RngState[1];
    v27 = v26 + v25;
    v28 = v25 ^ v26;
    v24->RngState[0] = v28 ^ __ROL8__(v25, 24) ^ (v28 << 16);
    v24->RngState[1] = __ROL8__(v28, 37);
    v90 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
    v80 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
    v29 = (v20 | 0x40) + 8 * ((unsigned int)(v21 - 8) - 1LL);
    v81 = BYTE4(v27);
    v88 = v29;
    v30 = (volatile signed __int64 *)((v20 | 0x40) + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
LABEL_20:
    v31 = *v30;
    LODWORD(v32) = *v30;
    while ( 1 )
    {
      LODWORD(v32) = ~(_DWORD)v32;
      _RDX = (unsigned int)v32;
      if ( !(_DWORD)v32 )
      {
        if ( v30 == (volatile signed __int64 *)v29 )
        {
          v30 = (volatile signed __int64 *)(v20 | 0x40);
        }
        else
        {
          ++v30;
        }
        goto LABEL_20;
      }
      if ( (qword_1801C3EE8 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v81 * __popcnt((unsigned int)v32)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rcx, rdx
        }
        v37 = v84 << _RCX;
        v36 = _RCX;
      }
      else
      {
        if ( v30 == (volatile signed __int64 *)v29 || (_BYTE)v90 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64((unsigned __int64 *)&v32, (unsigned int)v32);
          LODWORD(v32) = v32 - _RCX + 1;
          if ( v90 < (unsigned int)v32 )
          {
            LODWORD(v32) = v90;
          }
          v76 = ((unsigned int)(v81 * v32) >> 8) + _RCX;
          _RDX = __ROR8__(_RDX, v76);
          __asm { tzcnt   rdx, rdx }
          v36 = v76 + _RDX;
          v81 = v76;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(v32, v81);
          __asm { tzcnt   rdx, rax }
          v36 = ((_BYTE)v81 + (_BYTE)_RDX) & 0x1F;
        }
        v37 = v84 << v36;
      }
      v38 = v31;
      v32 = _InterlockedCompareExchange64(v30, v31 | v37, v31);
      v31 = v32;
      if ( v32 == v38 )
      {
        break;
      }
      v29 = v88;
    }
    v39 = v36 + 4 * ((_DWORD)v30 - (v20 | 0x40));
    *(_BYTE *)(v20 | 0x24) = (unsigned __int64)v39 >> 5;
    v89 = v39;
    v40 = HIWORD(v92) + v39 * (unsigned __int16)v92;
    if ( v80 <= 1u )
    {
      if ( v39 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
      {
        goto LABEL_31;
      }
      RtlpHpLfhSubsegmentPrefetch(a1 + 960, i & 0xFFFFFFFFFFFFF000uLL, v40, (unsigned __int16)v92);
    }
    else if ( (int)RtlpHpLfhSubsegmentCommitBlock(a1 + 960, i & 0xFFFFFFFFFFFFF000uLL, v40, v32) < 0 )
    {
      HeapSlow = 0LL;
      if ( v89 != -1 )
      {
        _InterlockedAnd64(
          (volatile signed __int64 *)(v20 + 8LL * (v89 >> 5) + 64),
          __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v89 & 0x1F));
        goto LABEL_72;
      }
LABEL_37:
      if ( HeapSlow )
      {
LABEL_38:
        if ( v82 )
        {
          RtlpHpLfhBucketUpdateAffinityMapping(
            a1 + 960,
            (unsigned __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v93 + a1 + 962) << 6) + 960));
        }
        goto LABEL_54;
      }
LABEL_72:
      v65 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x10);
      do
      {
        v91 = HIDWORD(v65);
        v86 = v65;
        if ( BYTE6(v65) == 1 )
        {
          BYTE6(v86) = 2;
        }
        WORD1(v86) = WORD1(v65) + 1;
        v66 = (unsigned __int64)*(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x2C) << 6;
        v67 = v65;
        v65 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 16), v86, v65);
      }
      while ( v67 != v65 );
      if ( !*(_BYTE *)(v66 + a1 + 1052) )
      {
        *(_BYTE *)(v66 + a1 + 1052) = 1;
        if ( !(_DWORD)qword_1801C4280 )
        {
          RtlpHpGCTimerSchedule();
        }
      }
      if ( BYTE2(v91) == 1 )
      {
        v68 = (signed __int64 *)(a1 + ((unsigned __int64)(unsigned __int16)v91 << 6) + 968);
        _m_prefetchw(v68);
        v69 = *v68;
        v70 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18);
        *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) = v70 ^ (*v68 ^ v70) & 0xFFFFFFFFFFFFF000uLL;
        v72 = v69;
        v71 = _InterlockedCompareExchange64(v68, v69 ^ (i ^ v69) & 0xFFFFFFFFFFFFF000uLL, v69);
        if ( v72 != v71 )
        {
          do
          {
            v73 = v71;
            *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) = v70 ^ (v71 ^ v70) & 0xFFFFFFFFFFFFF000uLL;
            v71 = _InterlockedCompareExchange64(v68, v71 ^ (i ^ v71) & 0xFFFFFFFFFFFFF000uLL, v71);
          }
          while ( v71 != v73 );
        }
      }
      goto LABEL_38;
    }
    v22 = (unsigned __int16)v92;
LABEL_31:
    HeapSlow = (_OWORD *)(v20 + v40);
    if ( (v6 & 2) != 0 )
    {
      RtlHeapZero(HeapSlow, ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      v22 = (unsigned __int16)v92;
    }
    if ( (unsigned int)a2 < v22 )
    {
      v42 = v22 - a2;
      if ( v22 - (_DWORD)a2 == 1 )
      {
        v42 = 0x8000;
      }
      *(_WORD *)((char *)HeapSlow + (unsigned __int16)v22 - 2) = v42;
    }
    goto LABEL_37;
  }
  v43 = *(_QWORD *)(v17 + a1 + 1016);
  if ( (v43 & 0xFFF) != 0
    && (v44 = *(_QWORD *)(v17 + a1 + 1016),
        *(_QWORD *)(v17 + a1 + 1016) = v43 - 1,
        (v45 = v44 & 0xFFFFFFFFFFFFF000uLL) != 0) )
  {
    v46 = NtCurrentTeb();
    v47 = *(unsigned __int8 *)(v45 + 24);
    v48 = v46->RngState[1];
    v83 = qword_1801C3EC8 ^ *(_DWORD *)(v45 + 40) ^ (v45 >> 12);
    v49 = 0x100000001LL;
    if ( (unsigned int)a2 >= (unsigned __int16)v83 )
    {
      v49 = 1LL;
    }
    v50 = v46->RngState[0];
    v85 = v49;
    v51 = v48 + v50;
    v52 = v50 ^ v48;
    v46->RngState[1] = __ROL8__(v52, 37);
    v46->RngState[0] = v52 ^ __ROL8__(v50, 24) ^ (v52 << 16);
    v53 = (_DWORD *)((v45 | 0x40) + 8LL * *(unsigned __int8 *)(v45 + 36));
    while ( *v53 == -1 )
    {
      if ( v53 == (_DWORD *)((v45 | 0x40) + 8 * ((unsigned int)(v47 - 8) - 1LL)) )
      {
        v53 = (_DWORD *)(v45 | 0x40);
      }
      else
      {
        v53 += 2;
      }
    }
    _RAX = 1LL << ((unsigned __int16)(BYTE4(v51) * (unsigned __int16)__popcnt((unsigned int)~*v53)) >> 8);
    __asm
    {
      pdep    rcx, rax, rcx
      tzcnt   rdx, rcx
    }
    *(_QWORD *)v53 |= v85 << _RDX;
    v57 = _RDX + 4 * ((_DWORD)v53 - (v45 | 0x40));
    *(_BYTE *)(v45 + 36) = v57 >> 5;
    HeapSlow = (_OWORD *)(v45 + HIWORD(v83) + v57 * (unsigned __int16)v83);
    if ( (v6 & 2) != 0 )
    {
      RtlHeapZero(
        (_OWORD *)(v45 + HIWORD(v83) + v57 * (unsigned __int16)v83),
        ((unsigned int)a2 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    if ( (unsigned int)a2 < (unsigned __int16)v83 )
    {
      v58 = v83 - a2;
      if ( (unsigned __int16)v83 - (_DWORD)a2 == 1 )
      {
        v58 = 0x8000;
      }
      *(_WORD *)((char *)HeapSlow + (unsigned __int16)v83 - 2) = v58;
    }
  }
  else
  {
LABEL_63:
    HeapSlow = RtlpHpLfhSlotAllocateSlow(a1 + 960, v17 + a1 + 960, a2, v7);
  }
LABEL_54:
  if ( HeapSlow == (_OWORD *)-1LL )
  {
    goto LABEL_57;
  }
LABEL_55:
  __writegsqword(0x250u, 0LL);
  return HeapSlow;
}
