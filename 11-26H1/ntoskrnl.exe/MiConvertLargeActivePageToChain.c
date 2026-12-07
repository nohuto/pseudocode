/*
 * XREFs of MiConvertLargeActivePageToChain
 * Callers:
 *     MiGetClusterPage
 *     MiGetLargePagesForChain
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiSoftFaultClusterTradeGetPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiArePageContentsZero
 *     MiCanPfnOriginalPteBeLost
 */

__int64 __fastcall MiConvertLargeActivePageToChain(__int64 a1)
{
  unsigned int v2; // ecx
  __int64 v3; // rax
  __int64 v4; // r8
  ULONG_PTR v5; // r12
  volatile signed __int32 *v6; // rsi
  unsigned __int8 CurrentIrql; // al
  volatile signed __int32 *v8; // r13
  unsigned int *v9; // rax
  unsigned int *v10; // rdi
  volatile signed __int32 *v11; // r14
  volatile signed __int32 *v12; // rbx
  unsigned int v13; // ebp
  unsigned int v14; // r10d
  __int64 result; // rax
  int v16; // edx
  unsigned __int8 v17; // bl
  unsigned __int8 v18; // [rsp+60h] [rbp+8h]
  volatile signed __int32 *v19; // [rsp+68h] [rbp+10h]
  unsigned int *v20; // [rsp+70h] [rbp+18h]

  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 36);
    if ( (v2 & 0x18000000) != 0 )
    {
      v3 = 3 - ((v2 >> 27) & 3);
    }
    else
    {
      v3 = 3LL;
    }
  }
  else
  {
    v3 = 3LL;
  }
  v4 = MiPageSizes[v3];
  v19 = 0LL;
  v5 = v4 + (a1 + 0x220000000000LL) / 48;
  v6 = (volatile signed __int32 *)(a1 + 48 * v4);
  CurrentIrql = KeGetCurrentIrql();
  v18 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v8 = v6 - 2;
  v9 = (unsigned int *)(v6 - 4);
  do
  {
    v10 = v9;
    v11 = v8;
    v12 = v6;
    v8 -= 12;
    v20 = v9 - 12;
    v6 -= 12;
    --v5;
    v13 = 0;
    while ( _interlockedbittestandset64(v12 - 6, 0x3FuLL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *((__int64 *)v12 - 3) < 0 );
    }
    if ( (*(_QWORD *)v11 & 0x20000000000000LL) == 0 )
    {
      *v10 &= 0xF8FFFFFF;
    }
    v14 = *v10;
    if ( (*v10 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost((__int64)v6)
      && (v14 & 0x100000) == 0
      && (*((_QWORD *)v12 - 4) & 8LL) != 0 )
    {
      *((_QWORD *)v12 - 4) &= ~8uLL;
    }
    *v10 = v14 & 0xFFEFFFFF;
    if ( v6 == (volatile signed __int32 *)a1 )
    {
      if ( (*(_QWORD *)v11 & 0x20000000000LL) != 0 )
      {
        *(_QWORD *)v11 &= ~0x20000000000uLL;
      }
    }
    else
    {
      *v10 = (*(unsigned __int8 *)(a1 + 34) << 16) ^ (*v10 ^ (*(unsigned __int8 *)(a1 + 34) << 16)) & 0xFFF8FFFF;
      *((_QWORD *)v12 - 4) = *(_QWORD *)(a1 + 16);
    }
    if ( (*(_QWORD *)v11 & 0x20000000000LL) != 0 )
    {
      *(_QWORD *)v11 &= ~0x20000000000uLL;
    }
    *(_QWORD *)v11 &= ~0x10000000000uLL;
    *((_DWORD *)v12 - 3) &= 0xE7FFFFFF;
    *((_QWORD *)v12 - 3) &= 0xC000000000000000uLL;
    *v10 = (*v10 - 2) ^ (*v10 ^ (*v10 - 2)) & 0xFFFF0000;
    *(_QWORD *)v6 = 0LL;
    if ( (*((_QWORD *)v12 - 4) & 0x3E0LL) == 0
      && (MiFlags & 0x80u) != 0LL
      && (++dword_140E2F1C8 & MmPageValidationFrequency) == 0 )
    {
      MiArePageContentsZero(v5, 1LL);
    }
    *(_QWORD *)v6 = v19;
    v19 = v6;
    _InterlockedAnd64((volatile signed __int64 *)v12 - 3, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v5 & 0x3F) == 0 && v18 < 2u && KeShouldYieldProcessor() )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
      }
      __writecr8(v18);
      v17 = KeGetCurrentIrql();
      if ( v17 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v16) = 2;
        KiRaiseIrqlProcessIrqlFlags(v17, v16);
      }
      v18 = v17;
    }
    v9 = v20;
  }
  while ( v6 != (volatile signed __int32 *)a1 );
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
  }
  result = v18;
  __writecr8(v18);
  return result;
}
