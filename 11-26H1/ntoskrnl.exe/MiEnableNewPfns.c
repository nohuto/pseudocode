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
  int v8; // r12d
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
  ULONG_PTR v19; // rbp
  unsigned int Value; // r14d
  unsigned int v21; // eax
  int v22; // eax
  int v23; // edx
  int v24; // ecx
  unsigned int v25; // ecx
  unsigned __int8 v26; // si
  unsigned int v28; // [rsp+30h] [rbp-58h]
  char v29; // [rsp+34h] [rbp-54h]
  __int64 v30; // [rsp+38h] [rbp-50h]
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+A0h] [rbp+18h] BYREF
  _KSCHEDULING_GROUP_POLICY v34; // [rsp+A8h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v3 = a1;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = a2;
  v30 = v4;
  v29 = v2;
  v33.Value = (v2 & 0x100) == 0;
  v8 = 2 - ((v2 & 0x100) != 0);
  v9 = 48 * v5 - 0x220000000000LL;
  if ( (v2 & 0x1800) != 0 )
  {
    v10 = v2;
    v11 = (v2 & 0x800) != 0;
    v28 = v11;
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
      v17 = MiDetermineNewPfnHeatState(v33.Value, v11, *(_QWORD *)(v4 + 16) + 56320LL * v15);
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
      v34.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v34);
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
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      v5 += v14;
      v4 = v30;
      v9 = 48 * v5 - 0x220000000000LL;
      v11 = v28;
      --v13;
    }
    while ( v13 );
  }
  else
  {
    v19 = v6 + v5;
    if ( v5 >= v6 + v5 )
    {
      goto LABEL_39;
    }
    Value = v33.Value;
    do
    {
      v21 = MiPageToNode(v5);
      v22 = MiDetermineNewPfnHeatState(Value, 3u, *(_QWORD *)(v4 + 16) + 56320LL * v21);
      v24 = v8;
      v8 |= 0x400u;
      v25 = v24 & 0xFFFFFBFF;
      if ( !v22 )
      {
        v8 = v25;
      }
      v26 = KeGetCurrentIrql();
      if ( v26 != (_BYTE)v23 - 1 )
      {
        __writecr8((unsigned int)(v23 - 1));
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v23) = v23 - 1;
        KiRaiseIrqlProcessIrqlFlags(v26, v23);
      }
      v33.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v33);
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      MiInsertPageInFreeOrZeroedList(v5, v8);
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v26 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
        }
        __writecr8(v26);
      }
      v4 = v30;
      ++v5;
      v9 += 48LL;
    }
    while ( v5 < v19 );
  }
  v7 = a2;
  v3 = a1;
LABEL_39:
  if ( (*(_DWORD *)(v3 + 40) & 0x40000) == 0 && (v29 & 8) != 0 )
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
