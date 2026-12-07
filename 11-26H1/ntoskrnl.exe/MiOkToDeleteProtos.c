/*
 * XREFs of MiOkToDeleteProtos
 * Callers:
 *     MiFreeDanglingProtos
 *     MiFreeProtoPool
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetSystemRegionType
 *     MiGetVirtualAddressState
 */

__int64 __fastcall MiOkToDeleteProtos(ULONG_PTR BugCheckParameter4, __int64 a2, int a3)
{
  ULONG_PTR v5; // rsi
  ULONG_PTR v6; // r15
  ULONG_PTR i; // rbp
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  __int16 v11; // r14
  unsigned __int8 CurrentIrql; // di
  BOOL v13; // r14d
  ULONG_PTR v14; // [rsp+30h] [rbp-48h]
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-30h]
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v5 = BugCheckParameter4;
  if ( (unsigned int)MiGetSystemRegionType(BugCheckParameter4) == 4 )
  {
    v6 = (a2 + (v5 & 0xFFF) + 4095) >> 12;
    v14 = v6;
    for ( i = 0LL; i < v6; ++i )
    {
      v16 = 0LL;
      v15 = 0LL;
      if ( (int)MiGetVirtualAddressState((__int64)&v15, v5, 0) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x530BuLL, v5 - (i << 12), v6, v5);
      }
      v9 = 48 * (v16 >> 12);
      v10 = 0xFFFFDE0000000000uLL;
      v11 = ((*(_QWORD *)(v9 - 0x220000000000LL + 40) & 0x10000000000LL) != 0) + 1;
      if ( (unsigned __int16)*(_DWORD *)(v9 - 0x220000000000LL + 32) != v11 )
      {
        return 0LL;
      }
      if ( a3 )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          return 0LL;
        }
        CurrentIrql = 17;
      }
      else if ( KeGetCurrentIrql() == 2 )
      {
        CurrentIrql = 2;
        v17 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v17);
          }
          while ( *(__int64 *)(v9 - 0x220000000000LL + 24) < 0 );
          v6 = v14;
          v10 = 0xFFFFDE0000000000uLL;
        }
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v10) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
        }
        v17 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v17);
          }
          while ( *(__int64 *)(v9 - 0x220000000000LL + 24) < 0 );
        }
        v6 = v14;
        v10 = 0xFFFFDE0000000000uLL;
      }
      v13 = (unsigned __int16)*(_DWORD *)(v9 - 0x220000000000LL + 32) == v11
         && (*(_BYTE *)(v9 - 0x220000000000LL + 34) & 0x20) == 0;
      _InterlockedAnd64((volatile signed __int64 *)(v9 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !a3 && CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v10) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
        }
        __writecr8(CurrentIrql);
      }
      if ( !v13 )
      {
        return 0LL;
      }
      v5 += 4096LL;
    }
  }
  return 1LL;
}
