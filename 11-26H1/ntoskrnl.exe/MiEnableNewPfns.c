/*
 * XREFs of MiEnableNewPfns
 * Callers:
 *     MiCompleteMemoryAddition
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDetermineNewPfnHeatState
 *     MiIncreaseCommitLimits
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiPageToNode
 *     MiReturnResident
 *     MiUpdatePageFileHighInPte
 */

unsigned __int64 __fastcall MiEnableNewPfns(__int64 a1, unsigned __int64 a2)
{
  int v2; // ebp
  __int64 v3; // r14
  __int64 v4; // rsi
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r13
  unsigned int v8; // r12d
  __int64 v9; // rbx
  __int16 v10; // ax
  unsigned int v11; // ebp
  _BOOL8 v12; // rcx
  unsigned __int64 v13; // r15
  __int64 v14; // r14
  unsigned int v15; // eax
  int v16; // edx
  int v17; // ebp
  unsigned __int8 CurrentIrql; // si
  __int64 v19; // rdx
  ULONG_PTR v20; // rbp
  int v21; // r14d
  unsigned int v22; // eax
  int v23; // eax
  int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned __int8 v27; // si
  __int64 v28; // rdx
  unsigned int v30; // [rsp+30h] [rbp-58h]
  char v31; // [rsp+34h] [rbp-54h]
  __int64 v32; // [rsp+38h] [rbp-50h]
  BOOL v35; // [rsp+A0h] [rbp+18h] BYREF
  unsigned int v36; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v3 = a1;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = a2;
  v32 = v4;
  v31 = v2;
  v35 = (v2 & 0x100) == 0;
  v8 = 2 - ((v2 & 0x100) != 0);
  v9 = 48 * v5 - 0x220000000000LL;
  if ( (v2 & 0x1800) != 0 )
  {
    v10 = v2;
    v11 = (v2 & 0x800) != 0;
    v30 = v11;
    v12 = (v10 & 0x800) != 0;
    v13 = v6 >> MiLargePageShifts[v12];
    if ( !v13 )
    {
      goto LABEL_39;
    }
    v14 = MiPageSizes[v12];
    do
    {
      v15 = MiPageToNode(v5);
      v17 = MiDetermineNewPfnHeatState(v35, v11, *(_QWORD *)(v4 + 16) + 56320LL * v15);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v16) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v16);
      }
      v36 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v36);
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      *(_QWORD *)(v9 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v9 + 16), v17 != 0 ? 0xFFFFFFFD : 0);
      if ( (*(_QWORD *)(v9 + 40) & 0x20000000000LL) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiInsertPossiblyBadPage(v5, v8);
      }
      else
      {
        MiInsertPageInFreeOrZeroedList(v5, v8);
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(CurrentIrql);
      }
      v5 += v14;
      v4 = v32;
      v9 = 48 * v5 - 0x220000000000LL;
      v11 = v30;
      --v13;
    }
    while ( v13 );
  }
  else
  {
    v20 = v6 + v5;
    if ( v5 >= v6 + v5 )
    {
      goto LABEL_39;
    }
    v21 = v35;
    do
    {
      v22 = MiPageToNode(v5);
      v23 = MiDetermineNewPfnHeatState(v21, 3u, *(_QWORD *)(v4 + 16) + 56320LL * v22);
      v25 = v8;
      v8 |= 0x400u;
      v26 = v25 & 0xFFFFFBFF;
      if ( !v23 )
      {
        v8 = v26;
      }
      v27 = KeGetCurrentIrql();
      if ( v27 != (_BYTE)v24 - 1 )
      {
        __writecr8((unsigned int)(v24 - 1));
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v24) = v24 - 1;
        KiRaiseIrqlProcessIrqlFlags(v27, v24);
      }
      v35 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v35);
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      MiInsertPageInFreeOrZeroedList(v5, v8);
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v27 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v28) = v27;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
        }
        __writecr8(v27);
      }
      v4 = v32;
      ++v5;
      v9 += 48LL;
    }
    while ( v5 < v20 );
  }
  v7 = a2;
  v3 = a1;
LABEL_39:
  if ( (*(_DWORD *)(v3 + 40) & 0x40000) == 0 && (v31 & 8) != 0 )
  {
    MiIncreaseCommitLimits(
      (__int64)&MiSystemPartition,
      *(_QWORD *)(v3 + 32),
      *(_QWORD *)(v3 + 32),
      *(_QWORD *)(v3 + 32),
      1,
      0LL);
  }
  MiIncreaseCommitLimits(v4, *(_QWORD *)(v3 + 32), *(_QWORD *)(v3 + 32), v7, 1, 0LL);
  return MiReturnResident(v4, *(_QWORD *)(v3 + 32) - v7);
}
