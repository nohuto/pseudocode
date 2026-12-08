/*
 * XREFs of MiMakeVaRangePhysicallyContiguous
 * Callers:
 *     MiProcessVaContiguityInformation
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     MiCheckContiguityTradeEligible
 *     MiFreePageChain
 *     MiGetNextPageTable
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiReleaseFreshPageAtDpc
 *     MiReplaceTransitionPage
 *     MiReturnFreeZeroPage
 *     MiTradeActivePage
 *     MiUnlinkPageChainHead
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiMakeVaRangePhysicallyContiguous(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  char v9; // r15
  unsigned __int64 NextPageTable; // rax
  const __m128i *v11; // rbx
  __int64 *v12; // rax
  __int64 v13; // r14
  __int64 v14; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned int v16; // ecx
  _QWORD v18[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v19; // [rsp+40h] [rbp-58h]
  _KSCHEDULING_GROUP_POLICY v20; // [rsp+B0h] [rbp+18h] BYREF

  v18[0] = a4;
  v19 = MiPageSizes[a3];
  v18[1] = a4 - 48 + 48 * v19;
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = ((((v19 << 12) + a2 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0LL;
  v9 = MiLockWorkingSetShared((_KPROCESS *)a1);
  while ( v5 <= v6 )
  {
    if ( v7 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_8;
      }
      MiUnlockPageTableInternal(a1, v7);
    }
    NextPageTable = MiGetNextPageTable(v5, v6, v9, 1, &v20);
    if ( !NextPageTable )
    {
      goto LABEL_32;
    }
    v7 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( NextPageTable != v5 )
    {
      break;
    }
LABEL_8:
    if ( (*(_QWORD *)v5 & 1) != 0 )
    {
      v11 = (const __m128i *)(48 * ((*(_QWORD *)v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    }
    else
    {
      if ( (*(_QWORD *)v5 & 0xC00LL) != 0x800 )
      {
        break;
      }
      v11 = (const __m128i *)MiLockTransitionLeafPageEx(v5, 0LL, 0);
      if ( !v11 )
      {
        break;
      }
    }
    if ( !MiCheckContiguityTradeEligible(v11) )
    {
      break;
    }
    v12 = MiUnlinkPageChainHead((__int64)v18);
    v13 = (__int64)v12;
    if ( (v11[2].m128i_i8[2] & 7) == 6 )
    {
      MiTradeActivePage(v11, (unsigned __int64)v12, (__int64)(v5 << 25) >> 16, 0, 0);
      v20.Value = 0;
      while ( _interlockedbittestandset64(&v11[1].m128i_i32[2], 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v20);
        }
        while ( v11[1].m128i_i64[1] < 0 );
      }
    }
    else if ( !(unsigned int)MiReplaceTransitionPage((__int64)v11, (__int64)v12, 9, 0) )
    {
      _InterlockedAnd64(&v11[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      MiReleaseFreshPageAtDpc(v13);
      break;
    }
    v11[1].m128i_i64[0] = 0LL;
    v14 = v11[1].m128i_i64[0];
    if ( v14 )
    {
      DemandZeroPte = v14 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(4);
    }
    v11[1].m128i_i64[0] = DemandZeroPte;
    MiReturnFreeZeroPage((__int64)v11, 0);
    _InterlockedAnd64(&v11[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v5 & 0x78) == 0 && MiWorkingSetIsContended(a1, 0) || KeShouldYieldProcessor() )
    {
      if ( v7 )
      {
        MiUnlockPageTableInternal(a1, v7);
        v7 = 0LL;
      }
      LOBYTE(v8) = v9;
      MiUnlockWorkingSetShared(a1, v8);
      MiLockWorkingSetShared((_KPROCESS *)a1);
    }
    v5 += 8LL;
  }
  if ( v7 )
  {
    MiUnlockPageTableInternal(a1, v7);
  }
LABEL_32:
  LOBYTE(v8) = v9;
  MiUnlockWorkingSetShared(a1, v8);
  v16 = 0;
  if ( v19 )
  {
    MiFreePageChain((__int64)v18);
    return (unsigned int)-1073741823;
  }
  return v16;
}
