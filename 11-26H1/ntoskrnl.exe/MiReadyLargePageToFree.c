/*
 * XREFs of MiReadyLargePageToFree
 * Callers:
 *     MiFreeLargePageMemory
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBadRefCount
 *     MiLargePageHasNoDanglingReferences
 *     MiPrepareLargePageSubPageForFree
 */

_BOOL8 __fastcall MiReadyLargePageToFree(unsigned __int64 a1, int a2, char a3)
{
  unsigned __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rbx
  ULONG_PTR v8; // rsi
  __int64 v9; // rbp
  unsigned __int8 CurrentIrql; // di
  __int64 v11; // rdx
  int v12; // r12d
  unsigned __int64 v13; // rdi
  unsigned __int8 v14; // di
  __int64 v15; // rsi
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = a1;
  v5 = MiPageSizes[a2];
  v6 = 48 * a1 - 0x220000000000LL;
  if ( (unsigned int)MiLargePageHasNoDanglingReferences(v6) )
  {
    return 1LL;
  }
  v8 = v6;
  v9 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v11 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v16.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  *(_QWORD *)v6 = v5 ^ (*(_QWORD *)v6 ^ v5) & 0xFFFFFF0000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v12 = a3 & 4;
  v13 = v5 + v4;
  while ( v4 < v13 )
  {
    if ( (unsigned int)MiPrepareLargePageSubPageForFree(v8, v11) )
    {
      ++v9;
    }
    else if ( v12 )
    {
      MiBadRefCount(v8);
    }
    v8 += 48LL;
    ++v4;
  }
  if ( !v9 )
  {
    return 0LL;
  }
  if ( v9 == v5 )
  {
    return 1LL;
  }
  v14 = KeGetCurrentIrql();
  if ( v14 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v14, 2);
  }
  v16.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v16);
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  v15 = (*(_QWORD *)v6 & 0xFFFFFFFFFFLL) - v9;
  *(_QWORD *)v6 = v15 ^ (v15 ^ *(_QWORD *)v6) & 0xFFFFFF0000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v14 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(v14);
  }
  return v15 == 0;
}
