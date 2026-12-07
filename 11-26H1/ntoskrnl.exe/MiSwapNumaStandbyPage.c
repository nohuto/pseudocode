/*
 * XREFs of MiSwapNumaStandbyPage
 * Callers:
 *     MiGetPage
 *     MiGetPageChain
 *     MiPruneStandbyPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCanPageMove
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiInsertSecondaryListStandbyPage
 *     MiIsDecayPfn
 *     MiLockLowestPrioritySecondaryStandbyPage
 *     MiMakeDemandZeroPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPageToChannel
 *     MiPageToNode
 *     MiReadPteShadow
 *     MiReleaseFreshPageAtDpc
 *     MiReplaceStandbyLookaside
 *     MiReuseStandbyPage
 *     MiSanitizeShadowPxe
 *     MiSetPfnBlink
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 *     MiSetPfnTbFlushStamp
 *     MiUnlinkSecondaryListStandbyPage
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

ULONG_PTR __fastcall MiSwapNumaStandbyPage(ULONG_PTR a1, unsigned int a2, unsigned __int8 a3, __int16 a4)
{
  __int64 v4; // rdi
  __int64 v7; // r15
  int v8; // esi
  unsigned __int8 v9; // cl
  unsigned __int8 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r12
  int v13; // edx
  unsigned __int8 v14; // bl
  unsigned __int8 *v15; // r15
  __int64 v16; // rax
  ULONG_PTR v17; // r12
  unsigned __int64 v18; // rsi
  const __m128i *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // r10
  unsigned __int64 v22; // r15
  ULONG_PTR v23; // rcx
  __int64 v24; // rdx
  ULONG_PTR v25; // r10
  __int64 v26; // r11
  BOOL IsDecayPfn; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  LONG *v31; // r13
  __int64 v32; // rdi
  __int64 *v33; // r10
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r11
  int v38; // edx
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v43; // rdx
  unsigned __int64 v44; // rsi
  unsigned __int64 v46; // r15
  ULONG_PTR v47; // rax
  unsigned __int64 updated; // rax
  __int64 v49; // r11
  _QWORD *v50; // r10
  __int64 v51; // rax
  __int64 v52; // rdx
  unsigned __int64 v53; // rsi
  __int64 v54; // rdx
  bool v55; // sf
  signed __int32 v56[8]; // [rsp+0h] [rbp-60h] BYREF
  int v57; // [rsp+30h] [rbp-30h]
  unsigned __int64 v58; // [rsp+38h] [rbp-28h] BYREF
  __int64 v59; // [rsp+40h] [rbp-20h]
  unsigned __int8 *v60; // [rsp+48h] [rbp-18h]
  __int64 v61; // [rsp+50h] [rbp-10h]
  unsigned __int64 v62; // [rsp+58h] [rbp-8h]
  unsigned __int64 v63; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int8 v64; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int8 v65; // [rsp+B0h] [rbp+50h]

  v65 = a3;
  v4 = a2;
  v58 = 0LL;
  v7 = 48 * a1 - 0x220000000000LL;
  v62 = v7;
  v8 = MiPageToNode(a1);
  v9 = byte_140E2DAD8;
  v10 = 0;
  v11 = (*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL;
  v64 = 0;
  v59 = *((_QWORD *)qword_140E2EF88 + v11);
  LOBYTE(v63) = byte_140E2DAD8;
  v12 = *(_QWORD *)(v59 + 16) + 56320 * v4;
  v61 = v12;
  v13 = *(_DWORD *)(v12 + 14096) & 1;
  v57 = v13;
  if ( (unsigned __int8)byte_140E2DAD8 <= 1u )
  {
    v14 = 0;
LABEL_3:
    v15 = 0LL;
    goto LABEL_4;
  }
  v15 = (unsigned __int8 *)(v12 + 14145);
  if ( v13 )
  {
    if ( (a4 & 0x2000) != 0 )
    {
      v14 = v65;
      v9 = 1;
      LOBYTE(v63) = 1;
      goto LABEL_3;
    }
    v55 = (a4 & 0x80u) != 0;
    v14 = 0;
    if ( v55 )
    {
      v15 = (unsigned __int8 *)(v12 + 14147);
    }
  }
  else
  {
    if ( v8 == (_DWORD)v4 )
    {
      return a1;
    }
    v10 = v65;
    v14 = v64;
  }
LABEL_4:
  v60 = &v15[v9];
  while ( 1 )
  {
    if ( v15 )
    {
      if ( v13 )
      {
        v14 = *v15;
        if ( v8 == (_DWORD)v4 && v14 == MiPageToChannel(a1) )
        {
          return a1;
        }
      }
      else
      {
        v14 = v10;
        v10 = (unsigned __int8)(v10 + 1) < v9 ? v10 + 1 : 0;
      }
    }
    v64 = 17;
    v16 = MiLockLowestPrioritySecondaryStandbyPage(v59, (__int64 *)(v12 + 4160 + 704LL * v14), &v58, &v64);
    v17 = v16;
    if ( v16 != -1 )
    {
      break;
    }
    if ( ++v15 >= v60 )
    {
      return a1;
    }
    v9 = v63;
    v12 = v61;
    v13 = v57;
  }
  v18 = v62;
  v19 = (const __m128i *)(48 * v16 - 0x220000000000LL);
  if ( !_interlockedbittestandset64((volatile signed __int32 *)(v62 + 24), 0x3FuLL) )
  {
    if ( !MiCanPageMove((__int64)v19) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v58 + 32));
      MiReuseStandbyPage((ULONG_PTR)v19);
      _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      MiReleaseFreshPageAtDpc(v18);
      if ( KiIrqlFlags )
      {
        LOBYTE(v54) = v64;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v54);
      }
      __writecr8(v64);
      return v17;
    }
    if ( dword_140E2F068 == 1 )
    {
      v20 = qword_140E2F0D0;
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v17 >> 5)), 1 << (v17 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      v20 = qword_140E2F0D0;
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v17 >> 5)), ~(1 << v17));
    }
    v21 = v19->m128i_i64[0] & 0xFFFFFFFFFFLL;
    v22 = v58;
    v23 = v19[1].m128i_i64[1] & 0xFFFFFFFFFFLL;
    if ( (v19[2].m128i_i32[0] & 0x8000000) != 0 )
    {
      if ( MiIsDecayPfn(v23, v20) )
      {
        updated = MiUpdateTransitionPteFrame(*(_QWORD *)(8 * v26 - 0x220000000000LL + 16), a1);
        *(_QWORD *)(8 * v49 - 0x220000000000LL + 16) = updated;
      }
      else
      {
        *(_QWORD *)(8 * v26 - 0x220000000000LL) = a1 ^ (*(_QWORD *)(8 * v26 - 0x220000000000LL) ^ a1) & 0xFFFFFF0000000000uLL;
      }
      IsDecayPfn = MiIsDecayPfn(v25, v24);
      v29 = a1;
      v30 = v28;
      if ( IsDecayPfn )
      {
        MiSetPfnContainingFrame(v28, a1);
        goto LABEL_17;
      }
    }
    else
    {
      if ( v23 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)v58 = a1;
      }
      else
      {
        *(_QWORD *)(48 * v23 - 0x220000000000LL) = a1 ^ (*(_QWORD *)(48 * v23 - 0x220000000000LL) ^ a1) & 0xFFFFFF0000000000uLL;
      }
      if ( v21 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v22 + 8) = a1;
        goto LABEL_17;
      }
      v30 = 48 * v21 - 0x220000000000LL;
      v29 = a1;
    }
    MiSetPfnBlink(v30, v29, 0);
LABEL_17:
    MiUnlinkSecondaryListStandbyPage((__int64)v19, 9, 0);
    MiFinalizePageAttribute(v18, ((unsigned __int32)v19[2].m128i_i32[0] >> 22) & 3, 1);
    MiReplaceStandbyLookaside(v17, 0xFFFFFFFFFFFFFFFFuLL, 9, 0);
    MiCopyPfnEntryEx(v18, v19, 0);
    MiInsertSecondaryListStandbyPage(v18, 9, 0LL);
    _InterlockedOr(v56, 0);
    if ( ((*(_QWORD *)(v18 + 24) >> 59) & 7) != (KiTbFlushTimeStamp & 7) )
    {
      MiSetPfnTbFlushStamp(v18, (unsigned int)KiTbFlushTimeStamp, 1);
    }
    v31 = (LONG *)(v22 + 32);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v22 + 32));
    v32 = v19[2].m128i_i64[1] & 0xFFFFFFFFFFLL;
    if ( v32 == v17 )
    {
      v46 = v19->m128i_i64[1] | 0x8000000000000000uLL;
      MiSetPfnContainingFrame(v18, a1);
      v47 = a1 << 12;
      if ( KiFlushPcid )
      {
        v47 |= 2uLL;
      }
      *(_QWORD *)(v46 - 768) = v47;
      v33 = (__int64 *)(v19->m128i_i64[1] | 0x8000000000000000uLL);
    }
    else
    {
      v33 = (__int64 *)(MiMapPageInHyperSpaceWorker(v19[2].m128i_i64[1] & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL)
                      + 8 * (((unsigned __int64)v19->m128i_i64[1] >> 3) & 0x1FF));
    }
    PteShadow = *v33;
    if ( (unsigned __int64)v33 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v33 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v33, *v33);
    }
    v35 = MiUpdateTransitionPteFrame(PteShadow, a1);
    v63 = v35;
    v38 = 0;
    if ( v36 >= 0xFFFFF6FB7DBED000uLL && v36 <= v37 )
    {
      v38 = MiSanitizeShadowPxe(v37, (__int64)&v63);
      v35 = v63;
    }
    *(_QWORD *)v36 = v35;
    if ( v38 )
    {
      MiWritePteShadow(v36, v35);
    }
    if ( v32 != v17 )
    {
      v50 = (_QWORD *)((((v36 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v51 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v50++ = 0LL;
        --v51;
      }
      while ( v51 );
    }
    MiCopyPage(a1, v17, 6);
    _InterlockedOr(v56, 0);
    v39 = (unsigned int)KiTbFlushTimeStamp;
    if ( ((*(_QWORD *)(v18 + 24) >> 59) & 7) != (KiTbFlushTimeStamp & 7) )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v31);
      MiSetPfnTbFlushStamp(v18, v39, 1);
      ExReleaseSpinLockExclusiveFromDpcLevel(v31);
    }
    v40 = v59;
    MiUpdateLargePageCandidateValue(v59, v17, 3, 2, 0LL);
    MiUpdateLargePageCandidateValue(v40, a1, 3, 3, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiClearPfnReuseFields((__int64)v19);
    _InterlockedOr(v56, 0);
    v19[1].m128i_i64[1] = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (v19[1].m128i_i64[1] ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    v19->m128i_i64[0] = 0LL;
    v19[1].m128i_i64[1] &= 0xFFFFFF0000000000uLL;
    v19[2].m128i_i32[0] = v19[2].m128i_i32[0] & 0xFFF8FFFF | 0x50000;
    v19[1].m128i_i64[0] = 0LL;
    v41 = v19[1].m128i_i64[0];
    if ( v41 )
    {
      DemandZeroPte = v41 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    v19[1].m128i_i64[0] = DemandZeroPte;
    v19[2].m128i_i32[0] &= ~0x8000000u;
    MiSetPfnIdentity((__int64)v19, 0);
    if ( (v19[2].m128i_i64[1] & 0x20000000000000LL) == 0 )
    {
      v19[2].m128i_i32[0] &= 0xF8FFFFFF;
    }
    v44 = v64;
    _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v44 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v43) = v44;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v43);
      }
      __writecr8(v44);
    }
    return v17;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v58 + 32));
  v53 = v64;
  _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v53 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v52) = v53;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v52);
    }
    __writecr8(v53);
  }
  return a1;
}
