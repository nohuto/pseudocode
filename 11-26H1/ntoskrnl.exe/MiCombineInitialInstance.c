/*
 * XREFs of MiCombineInitialInstance
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 * Callees:
 *     KeCopyPageNoOverride
 *     KeYieldProcessorEx
 *     MiChangePageAttribute
 *     MiCombineInitialFinish
 *     MiComputeHash64
 *     MiDecrementCloneBlock
 *     MiDiscardTransitionPfnEx
 *     MiGetCloneCharges
 *     MiHashIsCommon
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiMapSinglePage
 *     MiRecheckCombineVm
 *     MiStandbyPageStillCombineCandidate
 *     MiTranslateCacheAttribute
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiCombineInitialInstance(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v4; // r13
  __int64 v5; // r11
  const __m128i *BugCheckParameter2; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rsi
  __int64 *v9; // rcx
  int v10; // eax
  __int64 TransitionPte; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 DemandZeroPte; // rax
  int v15; // r13d
  _BOOL8 IsCommon; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // r11
  int v21; // esi
  int v23; // edx
  __int64 v24; // r12
  __int64 v25; // r12
  _WORD *v26; // [rsp+40h] [rbp-E8h]
  __int64 v27; // [rsp+50h] [rbp-D8h] BYREF
  int v28; // [rsp+58h] [rbp-D0h]
  int v29; // [rsp+5Ch] [rbp-CCh]
  _WORD *v30; // [rsp+60h] [rbp-C8h]
  struct _LIST_ENTRY **v31; // [rsp+68h] [rbp-C0h]
  __int64 v32; // [rsp+70h] [rbp-B8h]
  __int64 v33; // [rsp+78h] [rbp-B0h]
  __int64 v34; // [rsp+80h] [rbp-A8h]
  __int64 *v35; // [rsp+88h] [rbp-A0h]
  __int64 *v36; // [rsp+90h] [rbp-98h]
  const __m128i *v37; // [rsp+98h] [rbp-90h]
  unsigned __int64 v38; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-80h]
  struct _LIST_ENTRY **v40; // [rsp+B0h] [rbp-78h]
  _WORD *v41; // [rsp+B8h] [rbp-70h]
  __int64 v42; // [rsp+C0h] [rbp-68h]
  __int64 v43; // [rsp+C8h] [rbp-60h]
  __int64 v44; // [rsp+D0h] [rbp-58h]
  _DWORD *v45; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v46; // [rsp+E0h] [rbp-48h]
  unsigned int v50; // [rsp+148h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 296);
  v42 = v3;
  v4 = *(_QWORD *)(a1 + 304);
  v32 = v4;
  v43 = v4;
  v36 = *(__int64 **)a1;
  v29 = *(_DWORD *)(a1 + 140);
  v31 = *(struct _LIST_ENTRY ***)(a1 + 112);
  v40 = v31;
  v26 = (_WORD *)*((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v31 + 87));
  v41 = v26;
  v5 = *(_QWORD *)(a1 + 144);
  BugCheckParameter2 = (const __m128i *)(48 * v5 - 0x220000000000LL);
  v37 = BugCheckParameter2;
  v7 = *(_QWORD *)(a1 + 96);
  v38 = v7;
  v27 = (v4 + 0x220000000000LL) / 48;
  v30 = (_WORD *)*v36;
  v44 = (__int64)v30;
  v8 = v7 + 4096;
  v39 = v7 + 4096;
  v9 = (__int64 *)((((*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v35 = v9;
  v45 = (_DWORD *)(a2 + 32);
  v10 = *(_DWORD *)(a2 + 32) & 0x1F;
  v28 = v10;
  if ( a3 )
  {
    TransitionPte = *v9;
    v34 = *v9;
    MiMapSinglePage(v7, v5, -1073741808, 0);
    v33 = 56LL;
  }
  else
  {
    TransitionPte = MiMakeTransitionPte((v4 + 0x220000000000LL) / 48, v10);
    v34 = TransitionPte;
    v33 = a1 + 72;
  }
  v46 = v3 + 32;
  *(_OWORD *)(v3 + 32) = 0LL;
  *(_OWORD *)(v3 + 48) = 0LL;
  v13 = *(_QWORD *)(v4 + 16);
  if ( v13 )
  {
    DemandZeroPte = v13 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  *(_QWORD *)(v4 + 16) = DemandZeroPte;
  v15 = ((unsigned __int32)BugCheckParameter2[2].m128i_i32[0] >> 22) & 3;
  if ( ((*(_DWORD *)(v32 + 32) >> 22) & 3) != v15 )
  {
    MiChangePageAttribute(v32, v15, 16);
  }
  v50 = MiTranslateCacheAttribute(v15, v12);
  MiMapSinglePage(v7 + 4096, v27, 1073741840, 0);
  if ( a3 )
  {
    KeCopyPageNoOverride(v7 + 4096, v7, v50);
    IsCommon = 1LL;
LABEL_9:
    v17 = 0xFFFFFFFFFFFFLL;
    goto LABEL_10;
  }
  LODWORD(v27) = 0;
  while ( _interlockedbittestandset64(&BugCheckParameter2[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v27);
    }
    while ( BugCheckParameter2[1].m128i_i64[1] < 0 );
  }
  if ( (**(_QWORD **)v33 & 1) == 0
    || !MiStandbyPageStillCombineCandidate((__int64)BugCheckParameter2, v26, (__int64)v35, v28)
    || !MiRecheckCombineVm(v36, v29, BugCheckParameter2, v31) )
  {
    IsCommon = 0LL;
    goto LABEL_9;
  }
  KeCopyPageNoOverride(v7 + 4096, v7, v50);
  IsCommon = 1LL;
  v17 = 0xFFFFFFFFFFFFLL;
LABEL_10:
  v18 = a3;
  if ( a3 )
  {
    *(_QWORD *)((((v7 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  }
  if ( IsCommon )
  {
    v19 = MiComputeHash64(v8);
    if ( v19 == v20 )
    {
      if ( *(_QWORD *)(a2 + 24) == qword_140E2EE10 )
      {
        IsCommon = MiHashIsCommon(a1, v20, (void *)v8);
      }
    }
    else
    {
      IsCommon = 0LL;
    }
    v18 = a3;
  }
  *(_QWORD *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  if ( !IsCommon )
  {
    if ( !v18 )
    {
      _InterlockedAnd64(&BugCheckParameter2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    }
    return 3221225496LL;
  }
  *(_QWORD *)(v3 + 48) = *v45 & 0x1F;
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v3 + 64) = *(_QWORD *)(a2 + 24);
  v21 = 0;
  if ( v18 )
  {
    v50 = 0;
    while ( _interlockedbittestandset64(&BugCheckParameter2[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v50);
      }
      while ( BugCheckParameter2[1].m128i_i64[1] < 0 );
    }
    if ( (BugCheckParameter2[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) != 1
      || (unsigned __int16)BugCheckParameter2[2].m128i_i32[0] != 1 )
    {
LABEL_25:
      v21 = -1073741800;
LABEL_26:
      _InterlockedAnd64(&BugCheckParameter2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      return (unsigned int)v21;
    }
    v23 = 0;
    v24 = (__int64)v30;
    if ( v26 != v30 && !*(_QWORD *)(v3 + 40) )
    {
      v23 = 5;
    }
    if ( !v23 || (unsigned int)MiGetCloneCharges((__int64)v30, v23, IsCommon, v17) )
    {
      if ( v26 != (_WORD *)v24 )
      {
        ++*(_QWORD *)(v3 + 40);
      }
      goto LABEL_32;
    }
  }
  else
  {
    v25 = (__int64)v30;
    if ( v26 != v30 && !*(_QWORD *)(v3 + 40) )
    {
      LODWORD(v18) = 5;
    }
    if ( (_DWORD)v18 && !(unsigned int)MiGetCloneCharges((__int64)v30, v18, IsCommon, v17) )
    {
      goto LABEL_25;
    }
    if ( v26 != (_WORD *)v25 )
    {
      ++*(_QWORD *)(v3 + 40);
    }
    if ( (MiUnlinkPageFromListEx((ULONG_PTR)BugCheckParameter2, 0) & 3) == 0 )
    {
      goto LABEL_32;
    }
    MiDiscardTransitionPfnEx((ULONG_PTR)BugCheckParameter2, 0);
    *(_QWORD *)(v3 + 56) = 1LL;
    MiDecrementCloneBlock(v25, (__int64)v31, v46, 4, &v50);
  }
  v21 = -1073741800;
LABEL_32:
  if ( v21 < 0 )
  {
    goto LABEL_26;
  }
  MiCombineInitialFinish((_QWORD **)a1, (_QWORD *)v3, a2, a3, v32, BugCheckParameter2, TransitionPte);
  return 0LL;
}
