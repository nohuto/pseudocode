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
  unsigned __int64 v11; // rdx
  __int64 v12; // r15
  unsigned int v13; // edi
  unsigned int v15; // eax
  __int64 v16; // r15
  __int64 v17; // r14
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  signed __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // r13d
  signed __int64 v23; // rax
  unsigned __int64 v24; // rdx
  signed __int64 v25; // rtt
  unsigned int v26; // [rsp+88h] [rbp+20h] BYREF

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
  if ( MiSafeLockPageAtDpc(v9, v8) == 17 )
  {
    goto LABEL_16;
  }
  v12 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  if ( !MiLargePfnPromoteCandidate((_WORD *)v12, a1, a2) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_16:
    v13 = 0;
    goto LABEL_10;
  }
  if ( ((*(_DWORD *)(a1 + 32) >> 22) & 3) == a3 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v13 = 1;
  }
  else
  {
    v15 = MiPageToNode(v9);
    v16 = *(_QWORD *)(v12 + 16);
    v17 = 56320LL * v15;
    v19 = *(_QWORD *)(v17 + v16 + 14112);
    v18 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v17 + v16 + 14112),
            (v19 + 1) ^ (v19 ^ (v19 + 1)) & 0xFFFFFFFFFFFF0000uLL,
            v19);
    if ( v19 != v18 )
    {
      do
      {
        v20 = v18;
        v18 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v17 + v16 + 14112),
                (v18 + 1) ^ (v18 ^ (v18 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v18);
      }
      while ( v18 != v20 );
    }
    MiUnlinkFreeOrZeroedPage(v9, 0LL, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiChangePageAttribute(a1, a3, 16);
    v13 = 1;
    v21 = *(_QWORD *)(a1 + 16) & 0x3E0LL;
    v26 = 0;
    v22 = (v21 != 0) + 1;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v26);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    if ( (*(_QWORD *)(a1 + 40) & 0x20000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiInsertPossiblyBadPage(v9, v22);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v9, v22);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v23 = *(_QWORD *)(v17 + v16 + 14112);
    do
    {
      v24 = v23 ^ (v23 - 1);
      if ( (_WORD)v23 == 1 )
      {
        v24 = v23 ^ v24 & 0xFFFFFFFFFFFF0000uLL ^ (((v23 - 1) ^ v24 & 0xFFFFFFFFFFFF0000uLL) + 0x10000);
      }
      v11 = (v23 - 1) ^ v24 & 0xFFFFFFFFFFFF0000uLL;
      v25 = v23;
      v23 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + v16 + 14112), v11, v23);
    }
    while ( v25 != v23 );
  }
LABEL_10:
  if ( (unsigned __int8)v4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = v4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v4);
  }
  return v13;
}
