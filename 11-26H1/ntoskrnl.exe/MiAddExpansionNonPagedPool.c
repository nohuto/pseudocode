/*
 * XREFs of MiAddExpansionNonPagedPool
 * Callers:
 *     MiFreeLargeInitializationCodePages
 *     MiInitializeNonPagedPool
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiClearPfnReuseFields
 *     MiInsertPageChainHead
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiReturnPhysicalPoolPages
 *     MiSetPfnContainingFrame
 *     MiSetPfnIdentity
 */

void __fastcall MiAddExpansionNonPagedPool(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // r8
  __int64 DemandZeroPte; // rsi
  __int64 v5; // rbp
  int v6; // edi
  unsigned int *v7; // r14
  int v8; // edx
  int v9; // ebx
  unsigned __int8 CurrentIrql; // bl
  __int64 v11; // rdx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = a2;
    DemandZeroPte = MiMakeDemandZeroPte(4, a2, a1);
    v5 = 48 * v3 - 0x220000000000LL;
    v12 = 0LL;
    v13 = 0LL;
    v6 = -1;
    v7 = (unsigned int *)(v5 + 32);
    do
    {
      v9 = MiPageToNode((v5 + 0x220000000000LL) / 48);
      if ( v6 != v9 )
      {
        MiReturnPhysicalPoolPages(0LL, (__int64)&v12);
        v6 = v9;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v8);
      }
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v14);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      MiClearPfnReuseFields(v5);
      *v7 &= 0xFFFF0000;
      *(_QWORD *)(v5 + 24) &= 0xC000000000000000uLL;
      *(_QWORD *)(v5 + 16) = DemandZeroPte;
      MiSetPfnIdentity(v5, 0);
      *v7 |= 0x10000000u;
      MiSetPfnContainingFrame(v5, 0LL);
      if ( (*v7 & 0xC00000) != 0x400000 )
      {
        MiChangePageAttribute(v5, 1u, 3);
      }
      *(_QWORD *)(v5 + 8) = -8LL;
      *v7 = *v7 & 0xFFF8FFFF | 0x50000;
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v11) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
        }
        __writecr8(CurrentIrql);
      }
      MiInsertPageChainHead((__int64 *)&v12, (__int64 *)v5);
      v5 += 48LL;
      v7 += 12;
      --v2;
    }
    while ( v2 );
    MiReturnPhysicalPoolPages(0LL, (__int64)&v12);
  }
}
