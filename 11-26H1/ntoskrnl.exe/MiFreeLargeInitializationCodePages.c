/*
 * XREFs of MiFreeLargeInitializationCodePages
 * Callers:
 *     MiFreeInitializationCode
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddExpansionNonPagedPool
 *     MiGetPfnSlabType
 *     MiMakeDemandZeroPte
 *     MiReturnFreeZeroPage
 *     MiSetPfnIdentity
 */

void __fastcall MiFreeLargeInitializationCodePages(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 i; // rdi
  __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // bp
  __int64 v10; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)MiGetPfnSlabType(a1) == 9 )
  {
    MiAddExpansionNonPagedPool(v6, a3);
  }
  else
  {
    for ( i = 48 * a3 + a1; a3; --a3 )
    {
      v8 = i;
      i -= 48LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
      }
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 - 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *(__int64 *)(v8 - 24) < 0 );
      }
      if ( (MiFlags & 0x20000) != 0 && (MiFlags & 0x10000) != 0 && ((*(_QWORD *)(v8 - 8) >> 60) & 7) == 3 )
      {
        MiSetPfnIdentity(i, 0);
      }
      *(_DWORD *)(v8 - 16) = *(_DWORD *)(v8 - 16) & 0xFFF8FFFF | 0x50000;
      *(_QWORD *)(v8 - 32) = 0LL;
      v10 = *(_QWORD *)(v8 - 32);
      if ( v10 )
      {
        DemandZeroPte = v10 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      }
      else
      {
        DemandZeroPte = MiMakeDemandZeroPte(4);
      }
      *(_QWORD *)(v8 - 32) = DemandZeroPte;
      MiReturnFreeZeroPage(i, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v8 - 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v5) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
        }
        __writecr8(CurrentIrql);
      }
    }
  }
}
