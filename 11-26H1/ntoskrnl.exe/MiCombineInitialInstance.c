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
  __int64 v12; // rax
  unsigned __int64 DemandZeroPte; // rax
  int v14; // r13d
  _BOOL8 IsCommon; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // r11
  int v20; // esi
  int v22; // edx
  __int64 v23; // r12
  __int64 v24; // r12
  _WORD *v25; // [rsp+40h] [rbp-E8h]
  __int64 v26; // [rsp+50h] [rbp-D8h] BYREF
  int v27; // [rsp+58h] [rbp-D0h]
  int v28; // [rsp+5Ch] [rbp-CCh]
  _WORD *v29; // [rsp+60h] [rbp-C8h]
  struct _LIST_ENTRY **v30; // [rsp+68h] [rbp-C0h]
  __int64 v31; // [rsp+70h] [rbp-B8h]
  __int64 v32; // [rsp+78h] [rbp-B0h]
  __int64 v33; // [rsp+80h] [rbp-A8h]
  __int64 *v34; // [rsp+88h] [rbp-A0h]
  __int64 *v35; // [rsp+90h] [rbp-98h]
  const __m128i *v36; // [rsp+98h] [rbp-90h]
  unsigned __int64 v37; // [rsp+A0h] [rbp-88h]
  unsigned __int64 v38; // [rsp+A8h] [rbp-80h]
  struct _LIST_ENTRY **v39; // [rsp+B0h] [rbp-78h]
  _WORD *v40; // [rsp+B8h] [rbp-70h]
  __int64 v41; // [rsp+C0h] [rbp-68h]
  __int64 v42; // [rsp+C8h] [rbp-60h]
  __int64 v43; // [rsp+D0h] [rbp-58h]
  _DWORD *v44; // [rsp+D8h] [rbp-50h]
  unsigned __int64 v45; // [rsp+E0h] [rbp-48h]
  _KSCHEDULING_GROUP_POLICY v49; // [rsp+148h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 296);
  v41 = v3;
  v4 = *(_QWORD *)(a1 + 304);
  v31 = v4;
  v42 = v4;
  v35 = *(__int64 **)a1;
  v28 = *(_DWORD *)(a1 + 140);
  v30 = *(struct _LIST_ENTRY ***)(a1 + 112);
  v39 = v30;
  v25 = (_WORD *)*((_QWORD *)qword_140E2EF88 + *((unsigned __int16 *)v30 + 87));
  v40 = v25;
  v5 = *(_QWORD *)(a1 + 144);
  BugCheckParameter2 = (const __m128i *)(48 * v5 - 0x220000000000LL);
  v36 = BugCheckParameter2;
  v7 = *(_QWORD *)(a1 + 96);
  v37 = v7;
  v26 = (v4 + 0x220000000000LL) / 48;
  v29 = (_WORD *)*v35;
  v43 = (__int64)v29;
  v8 = v7 + 4096;
  v38 = v7 + 4096;
  v9 = (__int64 *)((((*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v34 = v9;
  v44 = (_DWORD *)(a2 + 32);
  v10 = *(_DWORD *)(a2 + 32) & 0x1F;
  v27 = v10;
  if ( a3 )
  {
    TransitionPte = *v9;
    v33 = *v9;
    MiMapSinglePage(v7, v5, -1073741808, 0);
    v32 = 56LL;
  }
  else
  {
    TransitionPte = MiMakeTransitionPte((v4 + 0x220000000000LL) / 48, v10);
    v33 = TransitionPte;
    v32 = a1 + 72;
  }
  v45 = v3 + 32;
  *(_OWORD *)(v3 + 32) = 0LL;
  *(_OWORD *)(v3 + 48) = 0LL;
  v12 = *(_QWORD *)(v4 + 16);
  if ( v12 )
  {
    DemandZeroPte = v12 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  *(_QWORD *)(v4 + 16) = DemandZeroPte;
  v14 = ((unsigned __int32)BugCheckParameter2[2].m128i_i32[0] >> 22) & 3;
  if ( ((*(_DWORD *)(v31 + 32) >> 22) & 3) != v14 )
  {
    MiChangePageAttribute(v31, v14, 16);
  }
  v49.Value = MiTranslateCacheAttribute(v14);
  MiMapSinglePage(v7 + 4096, v26, 1073741840, 0);
  if ( a3 )
  {
    KeCopyPageNoOverride(v7 + 4096, v7);
    IsCommon = 1LL;
LABEL_9:
    v16 = 0xFFFFFFFFFFFFLL;
    goto LABEL_10;
  }
  LODWORD(v26) = 0;
  while ( _interlockedbittestandset64(&BugCheckParameter2[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v26);
    }
    while ( BugCheckParameter2[1].m128i_i64[1] < 0 );
  }
  if ( (**(_QWORD **)v32 & 1) == 0
    || !MiStandbyPageStillCombineCandidate((__int64)BugCheckParameter2, v25, (__int64)v34, v27)
    || !MiRecheckCombineVm(v35, v28, BugCheckParameter2, v30) )
  {
    IsCommon = 0LL;
    goto LABEL_9;
  }
  KeCopyPageNoOverride(v7 + 4096, v7);
  IsCommon = 1LL;
  v16 = 0xFFFFFFFFFFFFLL;
LABEL_10:
  v17 = a3;
  if ( a3 )
  {
    *(_QWORD *)((((v7 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  }
  if ( IsCommon )
  {
    v18 = MiComputeHash64(v8);
    if ( v18 == v19 )
    {
      if ( *(_QWORD *)(a2 + 24) == qword_140E2EE10 )
      {
        IsCommon = MiHashIsCommon(a1, v19, (void *)v8);
      }
    }
    else
    {
      IsCommon = 0LL;
    }
    v17 = a3;
  }
  *(_QWORD *)(((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  if ( !IsCommon )
  {
    if ( !v17 )
    {
      _InterlockedAnd64(&BugCheckParameter2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    }
    return 3221225496LL;
  }
  *(_QWORD *)(v3 + 48) = *v44 & 0x1F;
  *(_QWORD *)(v3 + 24) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(v3 + 64) = *(_QWORD *)(a2 + 24);
  v20 = 0;
  if ( v17 )
  {
    v49.Value = 0;
    while ( _interlockedbittestandset64(&BugCheckParameter2[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v49);
      }
      while ( BugCheckParameter2[1].m128i_i64[1] < 0 );
    }
    if ( (BugCheckParameter2[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) != 1
      || (unsigned __int16)BugCheckParameter2[2].m128i_i32[0] != 1 )
    {
LABEL_25:
      v20 = -1073741800;
LABEL_26:
      _InterlockedAnd64(&BugCheckParameter2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      return (unsigned int)v20;
    }
    v22 = 0;
    v23 = (__int64)v29;
    if ( v25 != v29 && !*(_QWORD *)(v3 + 40) )
    {
      v22 = 5;
    }
    if ( !v22 || (unsigned int)MiGetCloneCharges((__int64)v29, v22, IsCommon, v16) )
    {
      if ( v25 != (_WORD *)v23 )
      {
        ++*(_QWORD *)(v3 + 40);
      }
      goto LABEL_32;
    }
  }
  else
  {
    v24 = (__int64)v29;
    if ( v25 != v29 && !*(_QWORD *)(v3 + 40) )
    {
      LODWORD(v17) = 5;
    }
    if ( (_DWORD)v17 && !(unsigned int)MiGetCloneCharges((__int64)v29, v17, IsCommon, v16) )
    {
      goto LABEL_25;
    }
    if ( v25 != (_WORD *)v24 )
    {
      ++*(_QWORD *)(v3 + 40);
    }
    if ( (MiUnlinkPageFromListEx((ULONG_PTR)BugCheckParameter2, 0) & 3) == 0 )
    {
      goto LABEL_32;
    }
    MiDiscardTransitionPfnEx((ULONG_PTR)BugCheckParameter2, 0);
    *(_QWORD *)(v3 + 56) = 1LL;
    MiDecrementCloneBlock(v24, (__int64)v30, v45, 4, &v49);
  }
  v20 = -1073741800;
LABEL_32:
  if ( v20 < 0 )
  {
    goto LABEL_26;
  }
  MiCombineInitialFinish((_QWORD **)a1, (_QWORD *)v3, a2, a3, v31, BugCheckParameter2, TransitionPte);
  return 0LL;
}
