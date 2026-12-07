/*
 * XREFs of MiPrepareLargePageSubPageForFree
 * Callers:
 *     MiReadyLargePageToFree
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiClearPfnImageVerified
 *     MiSetPfnIdentity
 */

__int64 __fastcall MiPrepareLargePageSubPageForFree(ULONG_PTR a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v5; // di
  unsigned __int8 v6; // di
  __int64 v7; // rdx
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  if ( (unsigned __int16)*(_DWORD *)(a1 + 32) != 2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    if ( (unsigned __int16)*(_DWORD *)(a1 + 32) != 2 )
    {
      *(_QWORD *)(a1 + 24) |= 0x4000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(a2) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
        }
        __writecr8(CurrentIrql);
      }
      return 0LL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 3 )
  {
    v5 = KeGetCurrentIrql();
    if ( v5 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v5, a2);
    }
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    MiClearPfnImageVerified(a1, 12);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v5 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = v5;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(v5);
    }
  }
  if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 1 )
  {
    v6 = KeGetCurrentIrql();
    if ( v6 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(v6, a2);
    }
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v8);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    MiSetPfnIdentity(a1, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v6 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = v6;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(v6);
    }
  }
  return 1LL;
}
