/*
 * XREFs of MiCompleteSecureProcessFault
 * Callers:
 *     MiAllocateWsle
 *     MiValidVirtualizationFault
 * Callees:
 *     KeYieldProcessorEx
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAbortCombineScan
 *     MiCaptureDirtyBitToPfn
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiIsVirtualizationFaultPrimaryPage
 *     MiMakeDemandZeroPte
 *     MiMarkPfnVerified
 *     MiMarkVirtualizationFaultPageInfoFailed
 *     MiReadPteShadow
 *     MiReleaseFreshPageAtDpc
 *     MiReleasePageFileInfo
 *     MiTradeActivePage
 */

__int64 __fastcall MiCompleteSecureProcessFault(const __m128i **a1, __int64 *a2, __int64 a3)
{
  const __m128i *v3; // rbx
  __int64 v5; // rdx
  __int64 v8; // r13
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned int v13; // eax
  __int64 *v14; // rbp
  __int64 SlabPage; // rax
  const __m128i *v16; // rbp
  __int64 v17; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 PteShadow; // rax
  int v20; // esi
  _KSCHEDULING_GROUP_POLICY v21; // [rsp+80h] [rbp+8h] BYREF

  v3 = *a1;
  v5 = *a2;
  if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    MiReadPteShadow((unsigned __int64)a2, v5);
  }
  if ( v3[2].m128i_i64[1] < 0 )
  {
    return 1LL;
  }
  v21.Value = 0;
  while ( _interlockedbittestandset64(&v3[1].m128i_i32[2], 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( v3[1].m128i_i64[1] < 0 );
  }
  v8 = *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)v3[2].m128i_i64[1] >> 43) & 0x3FF));
  v9 = v3->m128i_i64[1] | 0x8000000000000000uLL;
  v10 = (__int64)(v9 << 25) >> 16;
  if ( (v3[2].m128i_i8[2] & 8) != 0 )
  {
    v20 = *(_DWORD *)(a3 + 56);
    if ( (v20 & 4) == 0
      || MiIsVirtualizationFaultPrimaryPage(a3, (__int64)((v3->m128i_i64[1] | 0x8000000000000000uLL) << 25) >> 16) )
    {
      *(_DWORD *)(a3 + 56) = v20 | 0x40;
    }
    else
    {
      MiMarkVirtualizationFaultPageInfoFailed(a3, v10);
    }
    _InterlockedAnd64(&v3[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    if ( (*(_DWORD *)(v8 + 4) & 8) == 0
      || (unsigned int)MiGetPfnSlabType((__int64)v3) != 9
      || v10 >= 0xFFFF800000000000uLL )
    {
      goto LABEL_9;
    }
    _InterlockedAnd64(&v3[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    v13 = MI_PAGE_TO_FULL_COLOR((__int64)v3[0x22000000000LL].m128i_i64 / 48);
    v14 = (__int64 *)(a3 + 48);
    SlabPage = MiGetSlabPage(v8, 2, v13, 16, v14, 0);
    if ( SlabPage != -1 )
    {
      v16 = (const __m128i *)(48 * SlabPage - 0x220000000000LL);
      if ( (unsigned int)MiTradeActivePage(v3, (unsigned __int64)v16, v10, 0, 0) )
      {
        v3[1].m128i_i64[0] = 0LL;
        v17 = v3[1].m128i_i64[0];
        if ( v17 )
        {
          DemandZeroPte = v17 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4);
        }
        v3[1].m128i_i64[0] = DemandZeroPte;
        MiReleaseFreshPageAtDpc((__int64)v3);
        PteShadow = *(_QWORD *)v9;
        v3 = v16;
        if ( v9 >= 0xFFFFF6FB7DBED000uLL && v9 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(v9, *(_QWORD *)v9);
        }
        *a2 = PteShadow;
        *a1 = v16;
      }
      else
      {
        MiReleaseFreshPageAtDpc((__int64)v16);
      }
      goto LABEL_18;
    }
    if ( !*v14 )
    {
LABEL_18:
      v21.Value = 0;
      while ( _interlockedbittestandset64(&v3[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v21);
        }
        while ( v3[1].m128i_i64[1] < 0 );
      }
LABEL_9:
      if ( (((unsigned __int64)v3[2].m128i_i64[1] >> 60) & 7) != 3 )
      {
        MiAbortCombineScan((__int64)v3);
        MiMarkPfnVerified((ULONG_PTR)v3, 4);
      }
      v11 = MiCaptureDirtyBitToPfn((ULONG_PTR)v3);
      _InterlockedAnd64(&v3[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( v11 )
      {
        MiReleasePageFileInfo(v8, v11, 1);
      }
      return 1LL;
    }
  }
  return 0LL;
}
