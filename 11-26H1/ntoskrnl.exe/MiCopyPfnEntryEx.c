/*
 * XREFs of MiCopyPfnEntryEx
 * Callers:
 *     MiCombineInitialFinish
 *     MiCopyTradePageMetaData
 *     MiMigratePfn
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiSwitchKstackPages
 *     MiTradeActivePage
 *     MiTradeBootImagePage
 *     MiTradeStackPageFast
 * Callees:
 *     MiIsPfnPartitionCachedMemory
 *     MiUpdatePageFileHighInPte
 */

char __fastcall MiCopyPfnEntryEx(__int64 a1, const __m128i *a2, char a3)
{
  char v4; // r11
  __m128i *v5; // r9
  __int64 v6; // rdx
  signed __int64 v7; // rax
  signed __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r10
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r10
  unsigned __int64 v20; // rdx
  __m128i v22; // [rsp+20h] [rbp-30h] BYREF
  __m128i v23; // [rsp+30h] [rbp-20h] BYREF
  __m128i v24; // [rsp+40h] [rbp-10h] BYREF

  v4 = a3;
  v5 = (__m128i *)a1;
  v22 = _mm_loadu_si128(a2);
  v23 = _mm_loadu_si128(a2 + 1);
  v24 = _mm_loadu_si128(a2 + 2);
  v24.m128i_i8[3] = v24.m128i_i8[3] & 0x3F | (((*(_DWORD *)(a1 + 32) & 0x40000000) != 0) << 6);
  if ( (((unsigned __int64)v24.m128i_i64[1] >> 60) & 7) == 3 )
  {
    v6 = v24.m128i_i64[1];
    v7 = _InterlockedCompareExchange64(&v24.m128i_i64[1], v24.m128i_i64[1] & 0x8FFFFFFFFFFFFFFFuLL, v24.m128i_i64[1]);
    if ( v6 != v7 )
    {
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(&v24.m128i_i64[1], v7 & 0x8FFFFFFFFFFFFFFFuLL, v7);
      }
      while ( v8 != v7 );
    }
  }
  v24.m128i_i32[0] = *(_DWORD *)(a1 + 32) & 0xFFC00000 ^ (v24.m128i_i32[0] ^ *(_DWORD *)(a1 + 32) & 0xFFC00000) & 0xFF3FFFFF;
  v24.m128i_i64[1] = ((unsigned __int64)(unsigned __int16)(*(_QWORD *)(a1 + 40) >> 43) << 43) ^ (v24.m128i_i64[1] ^ ((unsigned __int64)(unsigned __int16)(*(_QWORD *)(a1 + 40) >> 43) << 43)) & 0xFFE007FFFFFFFFFFuLL;
  if ( ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FF) != (((unsigned __int64)a2[2].m128i_i64[1] >> 43) & 0x3FF)
    && !(unsigned int)MiIsPfnPartitionCachedMemory(a1)
    && !(unsigned int)MiIsPfnPartitionCachedMemory(v18)
    && (*(_DWORD *)(v19 + 16) & 0x400LL) == 0 )
  {
    v23.m128i_i64[0] = MiUpdatePageFileHighInPte(v23.m128i_i64[0], 0) & 0xFFFFFFFFFFFF0FFFuLL;
  }
  LOBYTE(v9) = v24.m128i_i8[2] & 7;
  if ( (v24.m128i_i8[2] & 7) != 6 )
  {
    LOBYTE(v9) = -1;
    v23.m128i_i64[1] = ((unsigned __int64)v5[1].m128i_i64[1] >> 59 << 59) ^ (v23.m128i_i64[1] ^ ((unsigned __int64)v5[1].m128i_i64[1] >> 59 << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
  }
  if ( (v4 & 4) == 0 )
  {
    if ( (v24.m128i_i32[0] & 0x70000) != 0x60000
      || v24.m128i_i64[1] < 0
      || (v10 = v22.m128i_i64[1] | 0x8000000000000000uLL,
          (v22.m128i_i64[1] | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL)
      || v10 > 0xFFFFF6FFFFFFFFFFuLL
      || (v11 = (__int64)(v10 << 25) >> 16, v11 < 0xFFFFF68000000000uLL)
      || v11 > 0xFFFFF6FFFFFFFFFFuLL
      || (LOBYTE(v9) = v24.m128i_i8[4], (v24.m128i_i32[1] & 0x4000000) == 0) )
    {
      if ( (v5[2].m128i_i8[2] & 2) != 0 || (v5[2].m128i_i8[2] & 7) == 4 )
      {
        v20 = (unsigned __int64)v5[1].m128i_i64[0] >> 16;
        if ( (v5[1].m128i_i64[0] & 0x400) != 0 )
        {
          v20 = (unsigned __int64)v5[1].m128i_i64[0] >> 2;
        }
        v13 = v20 & 1;
      }
      else
      {
        v12 = v5[1].m128i_i64[0];
        if ( qword_140E2DB00 && (v12 & 0x10) == 0 )
        {
          HIDWORD(v12) &= HIDWORD(qword_140E2DB08);
        }
        v13 = HIDWORD(v12) == -3;
      }
      v14 = v23.m128i_i64[0];
      if ( (unsigned __int64)&v23 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)&v23 <= 0xFFFFF6FB7DBED7F8uLL
        && (v23.m128i_i8[0] & 1) != 0
        && ((v23.m128i_i8[0] & 0x20) == 0 || (v23.m128i_i8[0] & 0x42) == 0)
        && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v17 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v23 >> 3) & 0x1FF));
            if ( (v17 & 0x20) != 0 )
            {
              v14 = v23.m128i_i64[0] | 0x20;
            }
            if ( (v17 & 0x42) != 0 )
            {
              v14 |= 0x42uLL;
            }
          }
        }
      }
      if ( (v14 & 0x400) != 0 )
      {
        v9 = (4 * v13) | v14 & 0xFFFFFFFFFFFFFFFBuLL;
      }
      else
      {
        v9 = (v13 << 16) | v14 & 0xFFFFFFFFFFFEFFFFuLL;
      }
      v23.m128i_i64[0] = v9;
    }
  }
  *v5 = _mm_loadu_si128(&v22);
  v5[1] = _mm_loadu_si128(&v23);
  v5[2] = _mm_loadu_si128(&v24);
  return v9;
}
