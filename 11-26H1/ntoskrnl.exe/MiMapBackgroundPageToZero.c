/*
 * XREFs of MiMapBackgroundPageToZero
 * Callers:
 *     MiBackgroundZeroNodePages
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiGetUltraMapping
 *     MiGetZeroingContext
 *     MiSafeLockPage
 *     MiWriteLargePte
 */

__int64 __fastcall MiMapBackgroundPageToZero(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // r13
  __int64 ZeroingContext; // rax
  __int64 v5; // rdx
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 UltraMapping; // r12
  unsigned __int64 v9; // rdi
  unsigned int i; // ecx
  __int64 v11; // r14
  __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  int v14; // r9d
  int v15; // eax
  __int64 v17; // [rsp+70h] [rbp+8h]

  v2 = a2;
  ZeroingContext = MiGetZeroingContext((__int64)a1);
  v6 = MiPageSizes[v2];
  v17 = ZeroingContext;
  v7 = ZeroingContext;
  UltraMapping = MiGetUltraMapping((__int64)&a1[4 * (unsigned int)v5 + 24], v5, v6, 0);
  v9 = ((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  for ( i = v2; i <= 1; ++i )
  {
    v9 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  v11 = (*(_QWORD *)(v7 + 24) >> 12) & 0x3FFFFFFFFFLL;
  v12 = 48 * v11;
  v13 = (unsigned __int8)MiSafeLockPage(v11);
  if ( (*(_QWORD *)(v17 + 24) & 1) != 0 )
  {
    if ( (_BYTE)v13 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v13 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
        }
        __writecr8(v13);
      }
    }
    ++*(_DWORD *)(a1[10] + 424LL);
    return 0LL;
  }
  else
  {
    a1[4] = v9;
    a1[5] = UltraMapping;
    a1[6] = UltraMapping + (v6 << 12) - 1;
    if ( (*(_DWORD *)(v12 - 0x220000000000LL + 32) & 0xC00000) != 0 )
    {
      v14 = 4;
      if ( (*(_DWORD *)(v12 - 0x220000000000LL + 32) & 0xC00000) == 0x800000 )
      {
        v14 = 28;
      }
    }
    else
    {
      v14 = 12;
    }
    v15 = -1543503872;
    if ( (unsigned int)v2 > 1 )
    {
      v15 = -1610612736;
    }
    MiWriteLargePte(UltraMapping, v11, v2, v15 | v14);
    _InterlockedAnd64((volatile signed __int64 *)(v12 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
    }
    return 1LL;
  }
}
