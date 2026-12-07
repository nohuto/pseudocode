/*
 * XREFs of MiPreparePhysicalPagesMdlForFree
 * Callers:
 *     NtFreeUserPhysicalPages
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiPreparePhysicalPagesMdlForFree(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v3; // r14
  unsigned __int64 v4; // r9
  __int64 v5; // rax
  unsigned __int64 i; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 v11; // rbx
  int v12; // edx
  unsigned __int8 v13; // cl
  __int64 result; // rax
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 44) = 0;
  v3 = (_QWORD *)(a1 + 48);
  if ( a2 != 1 )
  {
    v4 = (unsigned __int64)*(unsigned int *)(a1 + 40) >> 12;
    do
    {
      v5 = *(_QWORD *)(a1 + 8 * v4-- + 40);
      *(_QWORD *)(a1 + 8 * a2 * v4 + 48) = v5;
      for ( i = 1LL; i < a2; ++i )
      {
        v3[a2 * v4 + i] = v3[a2 * v4 - 1 + i] + 1LL;
      }
    }
    while ( v4 );
    LODWORD(a2) = *(_DWORD *)(a1 + 40) * a2;
    *(_DWORD *)(a1 + 40) = a2;
  }
  v7 = *(_DWORD *)(a1 + 40);
  v8 = 0LL;
  v9 = (unsigned __int64)v7 >> 12;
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
  if ( v7 >= 0x1000 )
  {
    do
    {
      v11 = 48LL * *v3 - 0x220000000000LL;
      v15 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v15);
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      *(_QWORD *)(v11 + 24) = *(_QWORD *)(v11 + 24) & 0xC000000000000000uLL | 1;
      *(_QWORD *)(v11 + 24) &= ~0x4000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (++v8 & 0x7F) == 0 && KeShouldYieldProcessor() )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        v13 = KeGetCurrentIrql();
        if ( v13 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v12) = 2;
          KiRaiseIrqlProcessIrqlFlags(v13, v12);
        }
      }
      ++v3;
      --v9;
    }
    while ( v9 );
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
