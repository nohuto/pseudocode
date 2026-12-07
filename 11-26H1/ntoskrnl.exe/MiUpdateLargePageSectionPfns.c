/*
 * XREFs of MiUpdateLargePageSectionPfns
 * Callers:
 *     MiCreatePagingFileFinish
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertActiveLargePageToSmall
 *     MiGetContainingPageTable
 *     MiGetPfnPageSizeIndex
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiSetPfnContainingFrame
 *     MiSetPfnNodeBlinkLow
 *     MiSetPfnTbFlushStamp
 */

__int64 __fastcall MiUpdateLargePageSectionPfns(__int64 a1, ULONG_PTR a2, int a3)
{
  char v3; // di
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned __int64 ValidPte; // rbx
  __int64 DemandZeroPte; // rdi
  ULONG_PTR ContainingPageTable; // r12
  ULONG_PTR v10; // r13
  __int64 result; // rax
  int v12; // edx
  unsigned __int8 CurrentIrql; // bp
  __int64 v14; // rdx
  unsigned int v15; // [rsp+80h] [rbp+18h] BYREF

  v3 = a3;
  v5 = a1;
  v6 = (a1 + 0x220000000000LL) / 48;
  ValidPte = MiMakeValidPte(0LL, v6, a3 | 0x80000000);
  DemandZeroPte = MiMakeDemandZeroPte(v3);
  ContainingPageTable = -1LL;
  v10 = a2 + 8 * MiPageSizes[(unsigned int)MiGetPfnPageSizeIndex(v5)];
  for ( result = MiConvertActiveLargePageToSmall(v5, 1); a2 < v10; a2 += 8LL )
  {
    if ( ContainingPageTable == -1LL || (a2 & 0xFFF) == 0 )
    {
      ContainingPageTable = MiGetContainingPageTable(a2);
    }
    v12 = (_DWORD)v6 << 12;
    ValidPte = (v6 << 12) ^ ((v6 << 12) ^ ValidPte) & 0xFFF0000000000FFFuLL;
    *(_QWORD *)a2 = ValidPte;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v12) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
    }
    v15 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(__int64 *)(v5 + 24) < 0 );
    }
    MiSetPfnTbFlushStamp(v5, 0LL, 1);
    MiSetPfnNodeBlinkLow(v5, 0LL, 1);
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(v5 + 24) & 0xC000000000000000uLL | 1;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(v5 + 32) & 0xFFFF0000 | 2;
    *(_QWORD *)(v5 + 16) = DemandZeroPte;
    *(_QWORD *)v5 = 0LL;
    *(_QWORD *)(v5 + 40) |= 0x8000000000000000uLL;
    MiSetPfnContainingFrame(v5, ContainingPageTable);
    *(_QWORD *)(v5 + 8) = a2;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(v5 + 32) & 0xFFF8FFFF | 0x60000;
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
    ++v6;
    v5 += 48LL;
  }
  return result;
}
