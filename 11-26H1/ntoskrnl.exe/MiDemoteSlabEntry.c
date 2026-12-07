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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r12
  unsigned int v13; // edi
  unsigned int v14; // r9d
  __int64 v15; // r10
  unsigned __int64 v16; // rbx
  int *v17; // rdx
  int i; // r8d
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // r11d
  unsigned __int64 j; // rax
  int *v23; // rcx
  unsigned int v24; // eax
  __int64 result; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned int v31; // [rsp+68h] [rbp+10h] BYREF

  v6 = MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a2 + 136) >> 3) & 3];
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 16));
  MiRemoveSlabEntry(a1, a2, a3);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 16));
  v8 = MiUnlinkTransitionSlabPages(v7, a3);
  MiSetSlabTypeIdentifiers(*(_QWORD *)(a3 + 40), v6, 9, 0, 0);
  MiUpdateLargePageBitMap(a1, *(_QWORD *)(a3 + 40), v6, 6);
  v12 = MiRelinkTransitionSlabPages(v8, v9, v10, v11) + *(unsigned int *)(a3 + 84);
  v13 = 0;
  while ( 1 )
  {
    v14 = *(_DWORD *)(a3 + 64);
    v31 = 0;
    if ( v14 <= v13 )
    {
      break;
    }
    v15 = *(_QWORD *)(a3 + 72);
    v16 = v15 + 4 * ((unsigned __int64)(v14 - 1) >> 5);
    v17 = (int *)(v15 + 4 * ((unsigned __int64)v13 >> 5));
    for ( i = *v17 | ((1 << (v13 & 0x1F)) - 1); ; i = *v17 )
    {
      v19 = ~i;
      if ( v19 )
      {
        break;
      }
      if ( (unsigned __int64)++v17 > v16 )
      {
        goto LABEL_16;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v20, v19);
    v21 = v20 + 32 * (((__int64)v17 - v15) >> 2);
    if ( v21 > v14 )
    {
      break;
    }
    for ( j = ~(v19 | ((1 << v20) - 1)); ; j = (unsigned int)*v17 )
    {
      if ( (_DWORD)j )
      {
        _BitScanForward64(&j, j);
        goto LABEL_13;
      }
      v23 = v17++;
      if ( (unsigned __int64)v17 > v16 )
      {
        break;
      }
    }
    LODWORD(j) = 32;
    v17 = v23;
LABEL_13:
    v13 = v14;
    v24 = 32 * (((__int64)v17 - v15) >> 2) + j;
    if ( v24 <= v14 )
    {
      v13 = v24;
    }
    if ( v13 == v21 )
    {
      break;
    }
    v26 = v21 + *(_QWORD *)(a3 + 40);
    v27 = 48 * v26 - 0x220000000000LL;
    v28 = 48 * (v26 + v13 - v21) - 0x220000000000LL;
    while ( v27 < v28 )
    {
      v31 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v31);
        }
        while ( *(__int64 *)(v27 + 24) < 0 );
      }
      MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a2 + 128), (__int64)(v27 + 0x220000000000LL) / 48, 1LL, 0);
      MiReturnFreeZeroPage(v27, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v27 += 48LL;
    }
  }
LABEL_16:
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1024LL) )
  {
    MiLogSlabEntryDemote(v29, a3, v12);
  }
  ExFreePoolWithTag((PVOID)a3, 0);
  ++*(_QWORD *)(a1 + 21512);
  result = v12;
  ++*(_DWORD *)(a2 + 148);
  return result;
}
