/*
 * XREFs of MiChangePageAttributeLargeFreeZeroPage
 * Callers:
 *     MiCoalesceFreeLargePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiLargePfnPromoteCandidate
 *     MiPageToNode
 *     MiSafeLockPageAtDpc
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiChangePageAttributeLargeFreeZeroPage(
        unsigned __int64 a1,
        int a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  unsigned __int64 v4; // r12
  __int64 v8; // rdx
  ULONG_PTR v9; // rbp
  unsigned __int8 CurrentIrql; // cl
  __int64 v11; // r15
  unsigned int v12; // edi
  unsigned int v14; // eax
  __int64 v15; // r15
  __int64 v16; // r14
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  signed __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r13d
  signed __int64 v22; // rax
  unsigned __int64 v23; // rdx
  signed __int64 v24; // rtt
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+88h] [rbp+20h] BYREF

  v4 = a4;
  v8 = (unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v9 = (__int64)(a1 + 0x220000000000LL) / 48;
  if ( a4 < 2u )
  {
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
  }
  if ( MiSafeLockPageAtDpc(v9) == 17 )
  {
    goto LABEL_16;
  }
  v11 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  if ( !MiLargePfnPromoteCandidate((_WORD *)v11, a1, a2) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_16:
    v12 = 0;
    goto LABEL_10;
  }
  if ( ((*(_DWORD *)(a1 + 32) >> 22) & 3) == a3 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v12 = 1;
  }
  else
  {
    v14 = MiPageToNode(v9);
    v15 = *(_QWORD *)(v11 + 16);
    v16 = 56320LL * v14;
    v18 = *(_QWORD *)(v16 + v15 + 14112);
    v17 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v16 + v15 + 14112),
            (v18 + 1) ^ (v18 ^ (v18 + 1)) & 0xFFFFFFFFFFFF0000uLL,
            v18);
    if ( v18 != v17 )
    {
      do
      {
        v19 = v17;
        v17 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v16 + v15 + 14112),
                (v17 + 1) ^ (v17 ^ (v17 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v17);
      }
      while ( v17 != v19 );
    }
    MiUnlinkFreeOrZeroedPage(v9, 0LL, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiChangePageAttribute(a1, a3, 16);
    v12 = 1;
    v20 = *(_QWORD *)(a1 + 16) & 0x3E0LL;
    v25.Value = 0;
    v21 = (v20 != 0) + 1;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v25);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    if ( (*(_QWORD *)(a1 + 40) & 0x20000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiInsertPossiblyBadPage(v9, v21);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v9, v21);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v22 = *(_QWORD *)(v16 + v15 + 14112);
    do
    {
      v23 = v22 ^ (v22 - 1);
      if ( (_WORD)v22 == 1 )
      {
        v23 = v22 ^ v23 & 0xFFFFFFFFFFFF0000uLL ^ (((v22 - 1) ^ v23 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
      }
      v24 = v22;
      v22 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v16 + v15 + 14112),
              (v22 - 1) ^ v23 & 0xFFFFFFFFFFFF0000uLL,
              v22);
    }
    while ( v24 != v22 );
  }
LABEL_10:
  if ( (unsigned __int8)v4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v4);
  }
  return v12;
}
