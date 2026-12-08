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
  __int64 v20; // r10
  unsigned __int64 v21; // r15
  ULONG_PTR v22; // rcx
  ULONG_PTR v23; // r10
  __int64 v24; // r11
  BOOL IsDecayPfn; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  LONG *v29; // r13
  __int64 v30; // rdi
  __int64 *v31; // r10
  unsigned __int64 PteShadow; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // r11
  int v36; // edx
  __int64 v37; // rdi
  __int64 v38; // rdi
  __int64 v39; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v41; // rdx
  unsigned __int64 v42; // rsi
  unsigned __int64 v44; // r15
  ULONG_PTR v45; // rax
  unsigned __int64 updated; // rax
  __int64 v47; // r11
  _QWORD *v48; // r10
  __int64 v49; // rax
  __int64 v50; // rdx
  unsigned __int64 v51; // rsi
  __int64 v52; // rdx
  bool v53; // sf
  signed __int32 v54[8]; // [rsp+0h] [rbp-60h] BYREF
  int v55; // [rsp+30h] [rbp-30h]
  unsigned __int64 v56; // [rsp+38h] [rbp-28h] BYREF
  __int64 v57; // [rsp+40h] [rbp-20h]
  unsigned __int8 *v58; // [rsp+48h] [rbp-18h]
  __int64 v59; // [rsp+50h] [rbp-10h]
  unsigned __int64 v60; // [rsp+58h] [rbp-8h]
  char v61; // [rsp+A0h] [rbp+40h]
  unsigned __int64 v62; // [rsp+A0h] [rbp+40h]
  unsigned __int8 v63; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int8 v64; // [rsp+B0h] [rbp+50h]

  v64 = a3;
  v4 = a2;
  v56 = 0LL;
  v7 = 48 * a1 - 0x220000000000LL;
  v60 = v7;
  v8 = MiPageToNode(a1);
  v9 = byte_140E2DAD8;
  v10 = 0;
  v11 = (*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL;
  v63 = 0;
  v57 = *((_QWORD *)qword_140E2EF88 + v11);
  v61 = byte_140E2DAD8;
  v12 = *(_QWORD *)(v57 + 16) + 56320 * v4;
  v59 = v12;
  v13 = *(_DWORD *)(v12 + 14096) & 1;
  v55 = v13;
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
      v14 = v64;
      v9 = 1;
      v61 = 1;
      goto LABEL_3;
    }
    v53 = (a4 & 0x80u) != 0;
    v14 = 0;
    if ( v53 )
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
    v10 = v64;
    v14 = v63;
  }
LABEL_4:
  v58 = &v15[v9];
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
    v63 = 17;
    v16 = MiLockLowestPrioritySecondaryStandbyPage(v57, (__int64 *)(v12 + 4160 + 704LL * v14), &v56, &v63);
    v17 = v16;
    if ( v16 != -1 )
    {
      break;
    }
    if ( ++v15 >= v58 )
    {
      return a1;
    }
    v9 = v61;
    v12 = v59;
    v13 = v55;
  }
  v18 = v60;
  v19 = (const __m128i *)(48 * v16 - 0x220000000000LL);
  if ( !_interlockedbittestandset64((volatile signed __int32 *)(v60 + 24), 0x3FuLL) )
  {
    if ( !MiCanPageMove((__int64)v19) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v56 + 32));
      MiReuseStandbyPage((ULONG_PTR)v19);
      _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      MiReleaseFreshPageAtDpc(v18);
      if ( KiIrqlFlags )
      {
        LOBYTE(v52) = v63;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v52);
      }
      __writecr8(v63);
      return v17;
    }
    if ( dword_140E2F068 == 1 )
    {
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v17 >> 5)), 1 << (v17 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0D0 + 4 * (v17 >> 5)), ~(1 << v17));
    }
    v20 = v19->m128i_i64[0] & 0xFFFFFFFFFFLL;
    v21 = v56;
    v22 = v19[1].m128i_i64[1] & 0xFFFFFFFFFFLL;
    if ( (v19[2].m128i_i32[0] & 0x8000000) != 0 )
    {
      if ( MiIsDecayPfn(v22) )
      {
        updated = MiUpdateTransitionPteFrame(*(_QWORD *)(8 * v24 - 0x220000000000LL + 16), a1);
        *(_QWORD *)(8 * v47 - 0x220000000000LL + 16) = updated;
      }
      else
      {
        *(_QWORD *)(8 * v24 - 0x220000000000LL) = a1 ^ (*(_QWORD *)(8 * v24 - 0x220000000000LL) ^ a1) & 0xFFFFFF0000000000uLL;
      }
      IsDecayPfn = MiIsDecayPfn(v23);
      v27 = a1;
      v28 = v26;
      if ( IsDecayPfn )
      {
        MiSetPfnContainingFrame(v26, a1);
        goto LABEL_17;
      }
    }
    else
    {
      if ( v22 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)v56 = a1;
      }
      else
      {
        *(_QWORD *)(48 * v22 - 0x220000000000LL) = a1 ^ (*(_QWORD *)(48 * v22 - 0x220000000000LL) ^ a1) & 0xFFFFFF0000000000uLL;
      }
      if ( v20 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v21 + 8) = a1;
        goto LABEL_17;
      }
      v28 = 48 * v20 - 0x220000000000LL;
      v27 = a1;
    }
    MiSetPfnBlink(v28, v27, 0);
LABEL_17:
    MiUnlinkSecondaryListStandbyPage((__int64)v19, 9, 0);
    MiFinalizePageAttribute(v18, ((unsigned __int32)v19[2].m128i_i32[0] >> 22) & 3, 1);
    MiReplaceStandbyLookaside(v17, 0xFFFFFFFFFFFFFFFFuLL, 9, 0);
    MiCopyPfnEntryEx(v18, v19, 0);
    MiInsertSecondaryListStandbyPage(v18, 9, 0LL);
    _InterlockedOr(v54, 0);
    if ( ((*(_QWORD *)(v18 + 24) >> 59) & 7) != (KiTbFlushTimeStamp & 7) )
    {
      MiSetPfnTbFlushStamp(v18, (unsigned int)KiTbFlushTimeStamp, 1);
    }
    v29 = (LONG *)(v21 + 32);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v21 + 32));
    v30 = v19[2].m128i_i64[1] & 0xFFFFFFFFFFLL;
    if ( v30 == v17 )
    {
      v44 = v19->m128i_i64[1] | 0x8000000000000000uLL;
      MiSetPfnContainingFrame(v18, a1);
      v45 = a1 << 12;
      if ( KiFlushPcid )
      {
        v45 |= 2uLL;
      }
      *(_QWORD *)(v44 - 768) = v45;
      v31 = (__int64 *)(v19->m128i_i64[1] | 0x8000000000000000uLL);
    }
    else
    {
      v31 = (__int64 *)(MiMapPageInHyperSpaceWorker(v19[2].m128i_i64[1] & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL)
                      + 8 * (((unsigned __int64)v19->m128i_i64[1] >> 3) & 0x1FF));
    }
    PteShadow = *v31;
    if ( (unsigned __int64)v31 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v31 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v31, *v31);
    }
    v33 = MiUpdateTransitionPteFrame(PteShadow, a1);
    v62 = v33;
    v36 = 0;
    if ( v34 >= 0xFFFFF6FB7DBED000uLL && v34 <= v35 )
    {
      v36 = MiSanitizeShadowPxe();
      v33 = v62;
    }
    *(_QWORD *)v34 = v33;
    if ( v36 )
    {
      MiWritePteShadow(v34);
    }
    if ( v30 != v17 )
    {
      v48 = (_QWORD *)((((v34 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      v49 = 1LL;
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      do
      {
        *v48++ = 0LL;
        --v49;
      }
      while ( v49 );
    }
    MiCopyPage(a1, v17, 6);
    _InterlockedOr(v54, 0);
    v37 = (unsigned int)KiTbFlushTimeStamp;
    if ( ((*(_QWORD *)(v18 + 24) >> 59) & 7) != (KiTbFlushTimeStamp & 7) )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v29);
      MiSetPfnTbFlushStamp(v18, v37, 1);
      ExReleaseSpinLockExclusiveFromDpcLevel(v29);
    }
    v38 = v57;
    MiUpdateLargePageCandidateValue(v57, v17, 3, 2, 0LL);
    MiUpdateLargePageCandidateValue(v38, a1, 3, 3, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiClearPfnReuseFields((__int64)v19);
    _InterlockedOr(v54, 0);
    v19[1].m128i_i64[1] = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (v19[1].m128i_i64[1] ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
    v19->m128i_i64[0] = 0LL;
    v19[1].m128i_i64[1] &= 0xFFFFFF0000000000uLL;
    v19[2].m128i_i32[0] = v19[2].m128i_i32[0] & 0xFFF8FFFF | 0x50000;
    v19[1].m128i_i64[0] = 0LL;
    v39 = v19[1].m128i_i64[0];
    if ( v39 )
    {
      DemandZeroPte = v39 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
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
    v42 = v63;
    _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v42 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v41) = v42;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
      }
      __writecr8(v42);
    }
    return v17;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v56 + 32));
  v51 = v63;
  _InterlockedAnd64(&v19[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v51 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v50) = v51;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50);
    }
    __writecr8(v51);
  }
  return a1;
}
