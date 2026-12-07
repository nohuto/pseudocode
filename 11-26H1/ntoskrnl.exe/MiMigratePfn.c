/*
 * XREFs of MiMigratePfn
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiAddLockedPageCharge
 *     MiCanPageMove
 *     MiComputeFaultNode
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFinalizePageAttribute
 *     MiGetInPageSupportBlock
 *     MiGetPage
 *     MiGetSystemRegionType
 *     MiInitializePageColorBase
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiLockProtoPoolPage
 *     MiObtainFaultCharges
 *     MiPageToNode
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnFaultCharges
 *     MiReturnFreeZeroPage
 *     MiSanitizeShadowPxe
 *     MiSetPfnIdentity
 *     MiUnlockProtoPoolPage
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

const __m128i *__fastcall MiMigratePfn(unsigned __int64 *a1, const __m128i *a2, __int64 a3, PSLIST_ENTRY *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // r12
  unsigned __int64 v8; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v12; // rdx
  char v13; // cl
  __int64 v15; // r9
  __int64 v16; // r10
  int v17; // eax
  int v18; // ebp
  int v19; // eax
  int v20; // edi
  int v21; // ebx
  ULONG_PTR *v22; // r9
  unsigned int *v23; // r8
  unsigned int *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  char v27; // r8
  unsigned int v28; // edi
  int v29; // esi
  unsigned int v30; // r8d
  __int64 v31; // rsi
  ULONG_PTR Page; // rax
  __int64 v33; // r12
  __int64 v34; // rdi
  int v35; // eax
  PSLIST_ENTRY v36; // rbx
  unsigned int v37; // esi
  __int64 *v38; // rsi
  unsigned __int64 PteShadow; // rax
  struct _LIST_ENTRY *updated; // rax
  unsigned __int64 v41; // r11
  int v42; // edx
  unsigned __int64 v43; // r10
  __int64 v44; // r8
  unsigned __int64 v45; // r9
  ULONG_PTR v46; // r12
  ULONG_PTR v47; // r13
  int v48; // esi
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rcx
  _DWORD *i; // r8
  __int128 v53; // [rsp+20h] [rbp-58h] BYREF
  ULONG_PTR v54; // [rsp+30h] [rbp-48h]
  ULONG_PTR *v55; // [rsp+38h] [rbp-40h]
  struct _LIST_ENTRY *v56; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR v57; // [rsp+88h] [rbp+10h] BYREF

  v4 = a1[7];
  v6 = *a1;
  v8 = a1[2];
  v10 = (unsigned __int64)a2[2].m128i_i64[1] >> 53;
  v53 = 0LL;
  if ( (v10 & 1) != 0 )
  {
    return a2;
  }
  if ( byte_140E3C0E6 )
  {
    v12 = (__int64)((unsigned __int128)((__int64)a2[0x22000000000LL].m128i_i64 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
    v13 = *(_BYTE *)(qword_140E3D480 + 2 * (((v12 >> 63) + v12) >> 9));
    if ( v13 )
    {
      if ( v13 != 10 )
      {
        return a2;
      }
    }
  }
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    return a2;
  }
  if ( (unsigned __int16)a2[2].m128i_i32[0] )
  {
    return a2;
  }
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x2000000) != 0 )
  {
    return a2;
  }
  if ( !MiCanPageMove((__int64)a2) )
  {
    return a2;
  }
  v54 = ((unsigned __int64)((unsigned __int128)(((__int64)a2->m128i_i64 - v16) * (__int128)v15) >> 64) >> 63)
      + ((__int64)((unsigned __int128)(((__int64)a2->m128i_i64 - v16) * (__int128)v15) >> 64) >> 3);
  v17 = MiPageToNode(v54);
  v56 = 0LL;
  v18 = v17;
  v19 = MiComputeFaultNode((__int64)a1, 0LL, &v56);
  MiInitializePageColorBase(v4, 3, v19, (__int64)&v53);
  v20 = DWORD2(v53);
  v21 = (DWORD2(v53) >> 9) & 0x3F;
  if ( v21 == v18 )
  {
    return a2;
  }
  v22 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (((unsigned __int64)a2[2].m128i_i64[1] >> 43) & 0x3FF));
  v55 = v22;
  LODWORD(v57) = _InterlockedIncrement((volatile signed __int32 *)v53);
  v23 = (unsigned int *)(qword_140E2DA50 + 4LL * v21 * (unsigned int)(unsigned __int16)KeNumberNodes);
  v24 = &v23[(unsigned __int16)KeNumberNodes];
  *(_QWORD *)&v53 = v24;
  while ( v23 < v24 )
  {
    v25 = *v23;
    if ( (_DWORD)v25 == v18 )
    {
      return a2;
    }
    v26 = v22[2] + 56320 * v25;
    if ( *(_QWORD *)(v26 + 3080) || *(_QWORD *)(v26 + 3088) )
    {
      break;
    }
    v24 = (unsigned int *)v53;
    ++v23;
  }
  if ( a2[2].m128i_i64[1] < 0 && (a2[1].m128i_i32[0] & 0x400LL) != 0 )
  {
    v27 = 1;
    LODWORD(v56) = 1;
  }
  else
  {
    v49 = a2->m128i_i64[1] | 0x8000000000000000uLL;
    LODWORD(v56) = 0;
    if ( v49 <= 0xFFFFF6BFFFFFFF78uLL
      && (a2->m128i_i64[1] | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (a2[2].m128i_i8[3] & 0x20) != 0 )
    {
      v27 = 5;
      LODWORD(v56) = 5;
    }
    else
    {
      v27 = (char)v56;
    }
  }
  if ( !MiObtainFaultCharges(v22, 1uLL, v27, (__int64)v22) )
  {
    return a2;
  }
  v28 = (unsigned __int8)(v57 - 1) | v20 & 0xFFFFFF00;
  if ( (v8 & 1) != 0 && *(_BYTE *)(v8 & 0xFFFFFFFFFFFFFFFEuLL) == 4
    || (v29 = 2, (unsigned int)MiGetSystemRegionType(v6) == 11) )
  {
    v29 = 130;
  }
  v30 = v29;
  v31 = (__int64)v55;
  Page = MiGetPage((__int64)v55, v28, v30);
  v57 = Page;
  v33 = Page;
  if ( Page == -1LL )
  {
LABEL_84:
    MiReturnFaultCharges(v31, 1uLL, (unsigned int)v56);
    return a2;
  }
  v34 = 48 * Page - 0x220000000000LL;
  v35 = MiPageToNode(Page);
  if ( v21 != v35 )
  {
    for ( i = (_DWORD *)(qword_140E2DA50 + 4LL * v21 * (unsigned int)(unsigned __int16)KeNumberNodes);
          (unsigned __int64)i < (unsigned __int64)v53;
          ++i )
    {
      if ( *i == v18 )
      {
        goto LABEL_81;
      }
      if ( *i == v35 )
      {
        break;
      }
    }
  }
  if ( a3 )
  {
    v36 = MiGetInPageSupportBlock(6, 0LL);
    if ( v36 )
    {
      goto LABEL_25;
    }
LABEL_81:
    LODWORD(v57) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v57);
      }
      while ( *(__int64 *)(v34 + 24) < 0 );
    }
    MiReturnFreeZeroPage(v34, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_84;
  }
  v36 = 0LL;
LABEL_25:
  v37 = ((unsigned __int32)a2[2].m128i_i32[0] >> 22) & 3;
  LODWORD(v56) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v56);
    }
    while ( *(__int64 *)(v34 + 24) < 0 );
  }
  MiFinalizePageAttribute(v34, v37, 1);
  MiCopyPfnEntryEx(v34, a2, 0);
  *(_QWORD *)(v34 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(v34 + 32) = *(_DWORD *)(v34 + 32) & 0xFFFF0000 | 1;
  a2[2].m128i_i32[0] = a2[2].m128i_i32[0] & 0xFFF8FFFF | 0x50000;
  if ( v36 )
  {
    *((_DWORD *)&v36[11].Next + 3) |= 0x80u;
    *(_DWORD *)(v34 + 32) |= 0x200000u;
    *(_QWORD *)v34 = v36 + 2;
    v36[16].Next = (_SLIST_ENTRY *)v34;
  }
  v38 = (__int64 *)(*(_QWORD *)(v34 + 8) | 0x8000000000000000uLL);
  PteShadow = *v38;
  if ( (unsigned __int64)v38 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v38 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(*(_QWORD *)(v34 + 8) | 0x8000000000000000uLL, *v38);
  }
  updated = (struct _LIST_ENTRY *)MiUpdateTransitionPteFrame(PteShadow, v33);
  v56 = updated;
  v42 = 0;
  if ( (unsigned __int64)v38 >= v43 && (unsigned __int64)v38 <= v41 )
  {
    v42 = MiSanitizeShadowPxe(v41, (__int64)&v56);
    updated = v56;
  }
  *v38 = (__int64)updated;
  if ( v42 )
  {
    MiWritePteShadow((__int64)v38, (__int64)updated);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    if ( !MiIsProtoPoolPfnInNonPagedPool(a3) )
    {
      LODWORD(v56) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v56);
        }
        while ( *(__int64 *)(a3 + 24) < 0 );
      }
      MiAddLockedPageCharge(a3, 3, v44, v45);
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(a3, 0x11u);
    v46 = v54;
    *a4 = v36;
    v47 = v57;
    MiCopyPage(v57, v46, 258);
    MiLockProtoPoolPage((ULONG_PTR)v38, 0LL);
    if ( !MiIsProtoPoolPfnInNonPagedPool(a3) )
    {
      LODWORD(v56) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v56);
        }
        while ( *(__int64 *)(a3 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(a3);
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    v46 = v54;
    v47 = v57;
    MiCopyPage(v57, v54, 258);
  }
  LODWORD(v56) = 0;
  while ( _interlockedbittestandset64(&a2[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v56);
    }
    while ( a2[1].m128i_i64[1] < 0 );
  }
  MiSetPfnIdentity((__int64)a2, 0);
  MiInsertPageInFreeOrZeroedList(v46, 2LL);
  _InterlockedAnd64(&a2[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  LODWORD(v56) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v56);
    }
    while ( *(__int64 *)(v34 + 24) < 0 );
  }
  v48 = *(_DWORD *)(v34 + 32);
  *(_DWORD *)(v34 + 32) = v48 & 0xFFDFFFFF;
  *(_QWORD *)v34 = 0LL;
  MiRemoveLockedPageCharge(v34);
  if ( !v36 )
  {
    return (const __m128i *)v34;
  }
  *((_DWORD *)&v36[11].Next + 3) &= ~0x80u;
  if ( (*(_QWORD *)(v34 + 24) & 0x4000000000000000LL) == 0 )
  {
    return (const __m128i *)v34;
  }
  v50 = 0LL;
  if ( (_WORD)v48 == 1 )
  {
    if ( (*(_DWORD *)(v34 + 16) & 0x400LL) == 0 )
    {
      v50 = *(_QWORD *)(v34 + 16);
      if ( (v50 & 8) == 0 )
      {
        v51 = v50 >> 2;
        v50 = 0LL;
        if ( (v51 & 1) != 0 )
        {
          v50 = *(_QWORD *)(v34 + 16);
        }
      }
    }
    MiInsertPageInFreeOrZeroedList(v47, 2LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, 0x11u);
  }
  if ( v50 )
  {
    MiReleasePageFileInfo((__int64)v55, v50, 1);
  }
  return 0LL;
}
