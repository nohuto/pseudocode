/*
 * XREFs of MiInitializeMdlLeafPfns
 * Callers:
 *     MiInitializeLargeMdlLeafPfns
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInitializeMdlSinglePage
 */

__int64 __fastcall MiInitializeMdlLeafPfns(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  int v6; // r15d
  __int64 v9; // rsi
  int v10; // r13d
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 result; // rax
  __int64 v14; // rdx
  unsigned __int8 CurrentIrql; // di
  __int64 v16; // rsi
  unsigned __int8 v17; // cl

  v6 = a5;
  v9 = 1LL;
  if ( a5 < 0 && (a5 & 0x3001000) != 0 )
  {
    v9 = a2;
  }
  v10 = 0;
  v11 = 48 * a2;
  v12 = 48 * a2 + a1;
  result = KeGetCurrentIrql();
  v14 = 2LL;
  if ( (_BYTE)result == 2 )
  {
    CurrentIrql = 17;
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
      result = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      v14 = 2LL;
    }
  }
  if ( v11 )
  {
    v16 = 48 * v9;
    do
    {
      v12 -= v16;
      a5 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&a5);
        }
        while ( *(__int64 *)(v12 + 24) < 0 );
      }
      MiInitializeMdlSinglePage(a1, (unsigned __int64 *)v12, a3, a4, v6);
      if ( a6 )
      {
        *(_DWORD *)(v12 + 32) |= 0xC00000u;
      }
      result = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++v10;
      v14 = 2LL;
      if ( (v10 & 0x3F) == 0 && CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v14) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
          v14 = 2LL;
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
        v17 = KeGetCurrentIrql();
        if ( v17 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          result = KiRaiseIrqlProcessIrqlFlags(v17, 2);
          v14 = 2LL;
        }
      }
    }
    while ( v12 != a1 );
  }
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
  return result;
}
