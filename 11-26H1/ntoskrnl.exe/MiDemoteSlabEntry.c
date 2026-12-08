/*
 * XREFs of MiDemoteSlabEntry
 * Callers:
 *     MiDemoteSlabEntriesDpc
 * Callees:
 *     _tlgKeywordOn
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiLogSlabEntryDemote
 *     MiRelinkTransitionSlabPages
 *     MiRemoveSlabEntry
 *     MiReturnFreeZeroPage
 *     MiSetSlabTypeIdentifiers
 *     MiUnlinkTransitionSlabPages
 *     MiUpdateLargePageBitMap
 *     MiUpdateSlabPagePlaceholderState
 */

__int64 __fastcall MiDemoteSlabEntry(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r12
  unsigned int v10; // edi
  unsigned int v11; // r9d
  __int64 v12; // r10
  unsigned __int64 v13; // rbx
  int *v14; // rdx
  int i; // r8d
  unsigned int v16; // r8d
  __int64 v17; // rcx
  unsigned int v18; // r11d
  unsigned __int64 j; // rax
  int *v20; // rcx
  unsigned int v21; // eax
  __int64 result; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rsi
  __int64 v26; // rcx
  _KSCHEDULING_GROUP_POLICY v28; // [rsp+68h] [rbp+10h] BYREF

  v6 = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a2 + 136) >> 3) & 3];
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 16));
  MiRemoveSlabEntry(a1, a2, a3);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 16));
  v8 = MiUnlinkTransitionSlabPages(v7, a3);
  MiSetSlabTypeIdentifiers(*(_QWORD *)(a3 + 40), v6, 9, 0, 0);
  MiUpdateLargePageBitMap(a1, *(_QWORD *)(a3 + 40), v6, 6);
  v9 = MiRelinkTransitionSlabPages(v8) + *(unsigned int *)(a3 + 84);
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_DWORD *)(a3 + 64);
    v28.Value = 0;
    if ( v11 <= v10 )
    {
      break;
    }
    v12 = *(_QWORD *)(a3 + 72);
    v13 = v12 + 4 * ((unsigned __int64)(v11 - 1) >> 5);
    v14 = (int *)(v12 + 4 * ((unsigned __int64)v10 >> 5));
    for ( i = *v14 | ((1 << (v10 & 0x1F)) - 1); ; i = *v14 )
    {
      v16 = ~i;
      if ( v16 )
      {
        break;
      }
      if ( (unsigned __int64)++v14 > v13 )
      {
        goto LABEL_16;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v17, v16);
    v18 = v17 + 32 * (((__int64)v14 - v12) >> 2);
    if ( v18 > v11 )
    {
      break;
    }
    for ( j = ~(v16 | ((1 << v17) - 1)); ; j = (unsigned int)*v14 )
    {
      if ( (_DWORD)j )
      {
        _BitScanForward64(&j, j);
        goto LABEL_13;
      }
      v20 = v14++;
      if ( (unsigned __int64)v14 > v13 )
      {
        break;
      }
    }
    LODWORD(j) = 32;
    v14 = v20;
LABEL_13:
    v10 = v11;
    v21 = 32 * (((__int64)v14 - v12) >> 2) + j;
    if ( v21 <= v11 )
    {
      v10 = v21;
    }
    if ( v10 == v18 )
    {
      break;
    }
    v23 = v18 + *(_QWORD *)(a3 + 40);
    v24 = 48 * v23 - 0x220000000000LL;
    v25 = 48 * (v23 + v10 - v18) - 0x220000000000LL;
    while ( v24 < v25 )
    {
      v28.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v28);
        }
        while ( *(__int64 *)(v24 + 24) < 0 );
      }
      MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a2 + 128), (__int64)(v24 + 0x220000000000LL) / 48, 1LL, 0);
      MiReturnFreeZeroPage(v24, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v24 += 48LL;
    }
  }
LABEL_16:
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1024LL) )
  {
    MiLogSlabEntryDemote(v26, a3);
  }
  ExFreePoolWithTag((PVOID)a3, 0);
  ++*(_QWORD *)(a1 + 21512);
  result = v9;
  ++*(_DWORD *)(a2 + 148);
  return result;
}
