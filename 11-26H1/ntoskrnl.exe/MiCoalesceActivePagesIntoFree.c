/*
 * XREFs of MiCoalesceActivePagesIntoFree
 * Callers:
 *     MiFreeCacheSlice
 *     MiFreeContiguousLargePageRun
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPfnPageSizeIndex
 *     MiLargePagePromote
 *     MiPageToNode
 */

__int64 __fastcall MiCoalesceActivePagesIntoFree(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // r13
  int PfnPageSizeIndex; // eax
  __int64 v7; // r14
  __int64 v8; // r8
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  ULONG_PTR v11; // r15
  int v12; // edx
  unsigned __int8 CurrentIrql; // bp
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v18; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h]
  int v21; // [rsp+A0h] [rbp+8h]
  unsigned int v22; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+18h]
  int v24; // [rsp+B8h] [rbp+20h]

  v23 = a3;
  v18 = 0;
  v20 = 48 * a2;
  v4 = MiPageSizes[a3];
  v5 = 48 * a2 - 0x220000000000LL;
  PfnPageSizeIndex = MiGetPfnPageSizeIndex(v5);
  v7 = MiPageSizes[PfnPageSizeIndex];
  v21 = MiLargePageShifts[PfnPageSizeIndex];
  MiPageToNode(a2);
  v9 = 0LL;
  v10 = v5;
  v11 = a2;
  v12 = (*(_DWORD *)(v5 + 32) >> 22) & 3;
  CurrentIrql = 17;
  v19 = v4 >> v21;
  v14 = 1;
  v24 = v12;
  while ( v9 < v19 )
  {
    if ( v10 == v5 )
    {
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
      v22 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v22);
        }
        while ( *(__int64 *)(v10 + 24) < 0 );
      }
      v12 = v24;
    }
    else if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      goto LABEL_18;
    }
    ++v9;
    if ( ((*(_DWORD *)(v10 + 32) >> 22) & 3) != v12
      || (*(_DWORD *)(v10 + 32) & 0x40000000) != 0
      || (*(_QWORD *)(v10 + 40) & 0x20000000000LL) != 0 )
    {
LABEL_18:
      v14 = 0;
      goto LABEL_20;
    }
    v11 += v7;
    v10 = 48 * v11 - 0x220000000000LL;
  }
  MiLargePagePromote(a2, v23, v8, 1, &v18);
LABEL_20:
  v15 = 48 * (a2 + (v9 << v21) - v7);
  v16 = v15 - 0x220000000000LL;
  if ( v15 != v20 )
  {
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v16 -= 48 * v7;
    }
    while ( v16 != v5 );
  }
  _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v16) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    __writecr8(CurrentIrql);
  }
  return v14;
}
