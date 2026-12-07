/*
 * XREFs of MiCombineWithStandbyExisting
 * Callers:
 *     MiConvertStandbyToProto
 * Callees:
 *     MiConfirmCombinePageContents
 *     MiDiscardTransitionPfnEx
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiLockAndDecrementShareCount
 *     MiLockProtoPoolPage
 *     MiMakePrototypePteDirect
 *     MiMapSinglePage
 *     MiPfnReferenceCountIsZero
 *     MiRecheckCombineVm
 *     MiStandbyPageStillCombineCandidate
 *     MiTryLockLeafPage
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 *     MiWriteRepurposedTransitionPte
 */

__int64 __fastcall MiCombineWithStandbyExisting(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 *v4; // r15
  unsigned __int64 v5; // rdi
  const __m128i *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r12
  __int64 result; // rax
  unsigned __int64 *v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r15
  __int64 v16; // rsi
  __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  BOOL v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // ebx
  unsigned __int32 v22; // r9d
  unsigned int v23; // r9d
  __int64 PrototypePteDirect; // rax
  __int64 v25; // rbx
  _QWORD *v26; // [rsp+20h] [rbp-58h]
  unsigned __int64 v27; // [rsp+28h] [rbp-50h]
  int v29; // [rsp+88h] [rbp+10h]
  ULONG_PTR v30; // [rsp+90h] [rbp+18h] BYREF
  _WORD *v31; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 112);
  v4 = (__int64 *)(a3 + 32);
  v5 = *(_QWORD *)(a2 + 16);
  v7 = *(const __m128i **)(a1 + 64);
  v8 = *(_QWORD *)(a3 + 48);
  v9 = *(unsigned __int16 *)(v3 + 174);
  v30 = 0LL;
  v26 = *(_QWORD **)a1;
  v29 = *(_DWORD *)(a1 + 140);
  v27 = a3 + 32;
  v31 = (_WORD *)*((_QWORD *)qword_140E2EF88 + v9);
  v10 = MiLockProtoPoolPage(a3 + 32, 0LL);
  v11 = v10;
  if ( !v10 )
  {
    return 3221225557LL;
  }
  if ( _interlockedbittestandset64(&v7[1].m128i_i32[2], 0x3FuLL) )
  {
    MiUnlockProtoPoolPage(v10, 0x11u);
    return 3221225557LL;
  }
  v13 = (unsigned __int64 *)(((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v14 = *v13;
  if ( (**(_QWORD **)(a1 + 72) & 1) == 0 || (*v13 & 0xC00) != 0x800 )
  {
    goto LABEL_5;
  }
  if ( qword_140E2DB00 )
  {
    if ( (v14 & 0x10) != 0 )
    {
      v14 &= ~0x10uLL;
    }
    else
    {
      v14 &= qword_140E2DB08;
    }
  }
  if ( ((v14 >> 12) & 0xFFFFFFFFFFLL) != (__int64)v7[0x22000000000LL].m128i_i64 / 48
    || !MiStandbyPageStillCombineCandidate((__int64)v7, v31, (__int64)v13, v8 & 0x1F)
    || !MiRecheckCombineVm(v26, v29, v7, (struct _LIST_ENTRY **)v3) )
  {
LABEL_5:
    MiUnlockProtoPoolPage(v11, 0x12u);
LABEL_6:
    result = 3221225496LL;
LABEL_7:
    _InterlockedAnd64(&v7[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    return result;
  }
  MiTryLockLeafPage(v4, 1, &v30);
  v15 = v30;
  if ( !v30 )
  {
    v21 = -1073741739;
    goto LABEL_21;
  }
  v16 = (__int64)(v30 + 0x220000000000LL) / 48;
  v17 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FFLL));
  v18 = *(_QWORD *)(a1 + 96) + 4096LL;
  MiMapSinglePage(v18, v16, -1073741808, 0);
  v19 = MiConfirmCombinePageContents(a1, v16, v17);
  *(_QWORD *)(((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = 0LL;
  if ( !v19 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v21 = -1073741800;
LABEL_21:
    MiUnlockProtoPoolPage(v11, 0x12u);
    result = v21;
    goto LABEL_7;
  }
  if ( (MiUnlinkPageFromListEx((ULONG_PTR)v7, 0) & 3) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v11, 0x12u);
    MiDiscardTransitionPfnEx((ULONG_PTR)v7, 0);
    goto LABEL_6;
  }
  v7[1].m128i_i64[1] &= 0xC000000000000000uLL;
  v22 = v7[2].m128i_u32[0];
  if ( (v7[2].m128i_i64[1] & 0x20000000000000LL) != 0
    || (v7[2].m128i_i32[0] & 0x8000000) != 0
    && ((unsigned __int64)v7 < 0xFFFFDE0000000000uLL
     || (unsigned __int64)v7 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
     || MiIsDecayPfn((__int64)v7[0x22000000000LL].m128i_i64 / 48, v20)
     || (v22 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType((__int64)v7) == 9) )
  {
    v23 = 5;
  }
  else
  {
    v23 = HIBYTE(v22) & 7;
  }
  MiUpdatePfnPriority(v15, v23, 0);
  _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v11, 0x12u);
  PrototypePteDirect = MiMakePrototypePteDirect(v27);
  MiWriteRepurposedTransitionPte((__int64)v7, PrototypePteDirect | 0x800);
  v7[1].m128i_i64[1] |= 0x4000000000000000uLL;
  v25 = v7[2].m128i_i64[1];
  MiPfnReferenceCountIsZero((__int64)v7, (__int64)v7[0x22000000000LL].m128i_i64 / 48);
  _InterlockedAnd64(&v7[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  MiLockAndDecrementShareCount(48 * (v25 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
  ++**(_QWORD **)(a1 + 104);
  return 0LL;
}
