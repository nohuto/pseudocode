/*
 * XREFs of MiDecommitSharedPageTail
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiBadShareCount
 *     MiBoostUnmapPfn
 *     MiCaptureDirtyBitToPfn
 *     MiChargeCommit
 *     MiCreateDecayPfn
 *     MiDecrementCloneBlock
 *     MiDecrementCloneBlockReference
 *     MiFreeCombineBlock
 *     MiGetLeafVa
 *     MiGetPfnSlabType
 *     MiGetSubsectionFromPte
 *     MiIsDecayPfn
 *     MiLogCombinedPteDelete
 *     MiPfnShareCountIsZero
 *     MiReleasePageFileInfo
 */

void __fastcall MiDecommitSharedPageTail(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbp
  __int16 v5; // di
  __int64 v6; // r11
  ULONG_PTR v7; // r8
  ULONG_PTR v8; // r13
  _QWORD *v9; // r14
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // rsi
  int v14; // ebx
  unsigned __int64 v15; // r10
  unsigned int v16; // r12d
  volatile signed __int32 *v17; // r15
  __int64 v18; // r12
  unsigned __int64 v19; // rbx
  __int64 v20; // r8
  unsigned __int64 v21; // r10
  unsigned __int64 v22; // r9
  int v23; // edx
  unsigned __int64 v24; // rax
  __int64 DecayPfn; // rax
  int v26; // r8d
  unsigned int *v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  int IsZero; // edi
  __int64 v31; // r11
  BOOL v32; // eax
  __int64 v33; // r8
  __int64 v34; // rcx
  int v35; // r10d
  unsigned __int64 LeafVa; // rax
  __int64 v37; // r10
  int v38; // r10d
  int v39; // ecx
  unsigned __int64 v40; // [rsp+30h] [rbp-58h]
  __int64 v41; // [rsp+38h] [rbp-50h]
  int v43; // [rsp+98h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp+18h]
  __int64 v45; // [rsp+A8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 32);
  v5 = a3;
  v6 = 48 * ((a3 >> 12) & 0xFFFFFFFFFFLL);
  v45 = v6;
  v7 = v6 - 0x220000000000LL;
  BugCheckParameter2 = v6 - 0x220000000000LL;
  v8 = 0LL;
  v9 = 0LL;
  v40 = (__int64)(a2 << 25) >> 16;
  v10 = *(_DWORD *)(a1 + 100) & 0xF0;
  v11 = v3 - 1024;
  v43 = v10;
  if ( v10 )
  {
    v11 = 0LL;
  }
  v41 = v11;
  v12 = *(_QWORD *)(v6 - 0x21FFFFFFFFF8LL);
  if ( v12 <= 0 || (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) != 0 )
  {
    if ( !v10 && a2 <= 0xFFFFF6BFFFFFFF78uLL && a2 >= 0xFFFFF68000000000uLL && *(_QWORD *)(v3 - 384) )
    {
      v8 = *(_QWORD *)(v6 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
      ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 16) + 1280LL));
      v9 = *(_QWORD **)(v3 - 384);
      while ( v9 )
      {
        if ( v8 > v9[4] )
        {
          v9 = (_QWORD *)v9[1];
        }
        else
        {
          if ( v8 >= v9[3] )
          {
            break;
          }
          v9 = (_QWORD *)*v9;
        }
      }
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(v3 + 16) + 1280LL));
      v7 = BugCheckParameter2;
      v6 = v45;
    }
    v13 = 0LL;
  }
  else
  {
    v13 = v12 | 0x8000000000000000uLL;
  }
  v14 = *(_DWORD *)(a1 + 116);
  v15 = 0xFFFFDE0000000018uLL;
  if ( (v14 & 4) != 0
    && !*(_QWORD *)(a1 + 104)
    && (v5 & 0x42) == 0
    && (*(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1
    && MiBoostUnmapPfn(v7) )
  {
    DecayPfn = MiCreateDecayPfn();
    v6 = v45;
    *(_QWORD *)(a1 + 104) = DecayPfn;
    v15 = 0xFFFFDE0000000018uLL;
  }
  *(_DWORD *)(a1 + 100) &= ~1u;
  v16 = 0;
  v17 = (volatile signed __int32 *)(v6 + v15);
LABEL_17:
  if ( _interlockedbittestandset64(v17, 0x3FuLL) )
  {
    while ( 1 )
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v16);
          v6 = v45;
          v15 = 0xFFFFDE0000000018uLL;
          goto LABEL_20;
        }
        v6 = v45;
        v15 = 0xFFFFDE0000000018uLL;
      }
      _mm_pause();
LABEL_20:
      if ( *(__int64 *)(v6 + v15) >= 0 )
      {
        goto LABEL_17;
      }
    }
  }
  if ( (v14 & 0x91) == 0x81 && (*(_QWORD *)(v6 + v15) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    if ( (v26 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL),
          v27 = (unsigned int *)(v6 - 0x21FFFFFFFFE0LL),
          (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) != 0)
      || (*(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0x8000000) != 0
      && (BugCheckParameter2 < 0xFFFFDE0000000000uLL
       || BugCheckParameter2 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
       || MiIsDecayPfn(v6 / 48, (__int64)((unsigned __int128)(v6 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
       || (v26 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v37) == 9)
      || (v26 & 0x7000000u) > 0x2000000 && (v26 & 0x7000000u) <= 0x5000000 )
    {
      if ( (*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
      {
        *v27 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL) & 0xF8FFFFFF | 0x2000000;
      }
    }
  }
  v18 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v6 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  if ( (v5 & 0x40) != 0 || (v19 = 0LL, (v5 & 2) != 0) )
  {
    v24 = MiCaptureDirtyBitToPfn(BugCheckParameter2);
    v6 = v45;
    v19 = v24;
  }
  v20 = a1;
  v21 = 0xFFFFDE0000000022uLL;
  if ( (*(_DWORD *)(a1 + 112) & 0x20) == 0 )
  {
    if ( v43 )
    {
      if ( v43 == 48
        || *(__int64 *)(v6 - 0x21FFFFFFFFD8LL) >= 0
        || (v5 & 0x200) != 0LL
        || (*(_QWORD *)(v6 - 0x21FFFFFFFFF0LL) & 0x400LL) == 0
        || (*(_DWORD *)(*(_QWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v6 - 0x21FFFFFFFFF0LL)) + 56LL) & 0x820) == 0x820 )
      {
        ++*(_QWORD *)(*(_QWORD *)(v20 + 24) + 24LL);
      }
      v23 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL);
      if ( (v23 & 0x8000000) != 0 )
      {
        *(_BYTE *)(v6 - 0x21FFFFFFFFDDLL) = HIBYTE(v23) & 0xF7;
      }
    }
    goto LABEL_31;
  }
  if ( (*(_BYTE *)(v6 - 0x21FFFFFFFFDELL) & 7) != 6 )
  {
    goto LABEL_33;
  }
  if ( v40 < 0xFFFFF68000000000uLL || v40 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( v43 == 48 )
    {
      ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      v39 = *(_DWORD *)(v6 - 0x21FFFFFFFFE0LL);
      if ( (v39 & 0x8000000) != 0 )
      {
        *(_BYTE *)(v6 - 0x21FFFFFFFFDDLL) = HIBYTE(v39) & 0xF7;
      }
    }
    goto LABEL_31;
  }
  if ( v43 )
  {
LABEL_31:
    v22 = 0xFFFFDE0000000018uLL;
    goto LABEL_32;
  }
  LeafVa = MiGetLeafVa(v40);
  v22 = 0xFFFFDE0000000018uLL;
  if ( LeafVa >= 0x7FFFFFFF0000LL )
  {
    v20 = a1;
  }
  else
  {
    v20 = a1;
    if ( (*(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFF0000LL) != 0 )
    {
      *(_DWORD *)(a1 + 100) |= 1u;
    }
  }
LABEL_32:
  if ( (*(_BYTE *)(v6 + v21) & 7) != 6 )
  {
LABEL_33:
    MiBadShareCount(BugCheckParameter2);
  }
  v28 = *(_QWORD *)(v20 + 104);
  v29 = *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL);
  *(_QWORD *)(v6 - 0x21FFFFFFFFE8LL) = ((v29 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (((v29 & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ v29) & 0xC000000000000000uLL;
  if ( (v29 & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    IsZero = MiPfnShareCountIsZero(BugCheckParameter2, v28);
  }
  else
  {
    IsZero = 2;
  }
  v31 = a1;
  if ( (*(_DWORD *)(a1 + 112) & 0x20) != 0 )
  {
    v32 = v40 >= 0xFFFFF68000000000uLL && v40 <= 0xFFFFF6FFFFFFFFFFuLL;
    if ( IsZero == 2 )
    {
      if ( v32 )
      {
        *(_QWORD *)BugCheckParameter2 &= ~1uLL;
      }
    }
    else if ( IsZero == 3 )
    {
      v35 = *(_DWORD *)(a1 + 100);
      if ( (v35 & 1) == 0 && v32 && (v35 & 0xF0) == 0 && MiGetLeafVa(v40) < 0x7FFFFFFF0000LL )
      {
        *(_DWORD *)(v31 + 100) = v38 | 1;
      }
      if ( *(__int64 *)(v45 - 0x21FFFFFFFFD8LL) < 0 )
      {
        IsZero = 4;
      }
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)v17, 0x7FFFFFFFFFFFFFFFuLL);
  if ( v13 )
  {
    v43 = 0;
    v33 = *(_QWORD *)(((v13 - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
    v34 = *(_QWORD *)v33;
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 392));
    IsZero = MiDecrementCloneBlock(v34, v3, v13, 0, &v43);
    if ( v43 )
    {
      if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
      {
        MiLogCombinedPteDelete(v13);
      }
      MiFreeCombineBlock(v13 - 32, 1);
    }
  }
  else if ( v9 )
  {
    IsZero = MiDecrementCloneBlockReference((ULONG_PTR)v9, v8, v41);
  }
  else if ( v43 && (v43 == 48 || (*(_DWORD *)(v31 + 112) & 0x20) == 0) && IsZero == 3 )
  {
    IsZero = 4;
  }
  if ( (*(_DWORD *)(a1 + 100) & 1) != 0 )
  {
    MiChargeCommit(v18, 1LL, 4LL, v22);
  }
  else if ( IsZero == 3 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  }
  if ( v19 )
  {
    MiReleasePageFileInfo(v18, v19, 1);
  }
  if ( IsZero == 5 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  }
}
