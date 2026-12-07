/*
 * XREFs of MiTransferPartitionPageRun
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     MiDrainZeroLookasides
 *     MiGetPfnPageSizeIndex
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiInvalidPteConforms
 *     MiIsPageOnBadList
 *     MiLockPartitionPair
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveBadPagePartition
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlockPartitionPair
 *     MiUpdatePartitionChildPageCounts
 *     MiUpdatePhysicalPages
 */

__int64 __fastcall MiTransferPartitionPageRun(unsigned __int64 a1, ULONG_PTR *a2, ULONG_PTR a3, __int64 a4)
{
  __int16 v4; // r13
  ULONG_PTR v5; // r12
  __int64 v6; // rbp
  int v7; // ebx
  ULONG_PTR v8; // rdi
  KIRQL v11; // si
  unsigned __int64 v12; // rbx
  unsigned int v13; // r8d
  char v14; // cl
  int v15; // rcx^4
  __int64 PfnPageSizeIndex; // rsi
  __int64 v17; // r12
  unsigned int v18; // r13d
  unsigned __int64 v19; // rsi
  unsigned int v21; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-64h]
  __int64 v23; // [rsp+38h] [rbp-60h]
  ULONG_PTR v24; // [rsp+40h] [rbp-58h]
  KIRQL v25; // [rsp+A0h] [rbp+8h]
  unsigned __int16 v26; // [rsp+A8h] [rbp+10h]
  __int16 v27; // [rsp+B0h] [rbp+18h]
  int v28; // [rsp+B8h] [rbp+20h]

  v4 = *(_WORD *)a1;
  v5 = a3 + a4;
  v6 = 0LL;
  v7 = 0;
  v27 = *(_WORD *)a1;
  v26 = *(_WORD *)a2;
  v8 = a3;
  v24 = a3 + a4;
  v23 = 0LL;
  v11 = MiLockPartitionPair(a1, (unsigned __int64)a2);
  v25 = v11;
  while ( v8 != v5 )
  {
    v28 = ++v7;
    if ( (v7 & 0xF) == 0 && ((*(_DWORD *)(a1 + 272) & 0x40000000) != 0 || KeShouldYieldProcessor()) )
    {
      MiUnlockPartitionPair(a1, (__int64)a2, v11);
      --v8;
      MiLockPartitionPair(a1, (unsigned __int64)a2);
      goto LABEL_42;
    }
    v12 = 48 * v8 - 0x220000000000LL;
    v21 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v21);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    if ( ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FF) == v4 )
    {
      v13 = *(_BYTE *)(v12 + 34) & 7;
      if ( v13 == 5 )
      {
        if ( !MiIsPageOnBadList(48 * v8 - 0x220000000000LL) )
        {
          if ( !MiInvalidPteConforms(*(_QWORD *)(v12 + 16)) )
          {
            goto LABEL_43;
          }
          if ( qword_140E2DB00 && (v14 & 0x10) == 0 )
          {
            v15 &= HIDWORD(qword_140E2DB08);
          }
          if ( v15 != -2 )
          {
LABEL_43:
            _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            KeBugCheckEx(0x1Au, 0x41000uLL, v8, v13, 0LL);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiDrainZeroLookasides(a1, 0LL, 0LL, 0);
          --v8;
          goto LABEL_41;
        }
        MiMoveBadPagePartition(a1, a2, 48 * v8 - 0x220000000000LL);
        ++v6;
      }
      else
      {
        if ( v13 > 1 )
        {
          goto LABEL_43;
        }
        PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(48 * v8 - 0x220000000000LL);
        v17 = MiPageSizes[PfnPageSizeIndex];
        MiUnlinkFreeOrZeroedPage(v8, 0LL, 0);
        if ( a2 != &MiSystemPartition )
        {
          MiUpdatePhysicalPages((__int64)a2, v17, 0);
        }
        MiUpdatePhysicalPages(a1, -v17, 0);
        v18 = ((*(_QWORD *)(v12 + 16) & 0x3E0LL) != 0) + 1;
        v22 = v18;
        if ( (_DWORD)PfnPageSizeIndex == 3 )
        {
          if ( (*(_DWORD *)(v12 + 32) & 0x40000000) != 0 )
          {
            MiMoveBadPageChargesCrossPartition(48 * v8 - 0x220000000000LL, a1, a2);
          }
          *(_QWORD *)(v12 + 40) = ((unsigned __int64)v26 << 43) ^ (*(_QWORD *)(v12 + 40) ^ ((unsigned __int64)v26 << 43)) & 0xFFE007FFFFFFFFFFuLL;
          MiInsertPageInFreeOrZeroedList(v8, v18);
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v19 = v12 + 48 * v17 - 48;
          if ( v19 >= v12 )
          {
            do
            {
              v21 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v21);
                }
                while ( *(__int64 *)(v19 + 24) < 0 );
              }
              if ( (*(_DWORD *)(v19 + 32) & 0x40000000) != 0 )
              {
                MiMoveBadPageChargesCrossPartition(v19, a1, a2);
              }
              *(_QWORD *)(v19 + 40) = ((unsigned __int64)v26 << 43) ^ (*(_QWORD *)(v19 + 40) ^ ((unsigned __int64)v26 << 43)) & 0xFFE007FFFFFFFFFFuLL;
              _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              v19 -= 48LL;
            }
            while ( v19 >= v12 );
            v18 = v22;
            v6 = v23;
          }
          MiInsertPossiblyBadPage(v8, v18);
        }
        MiUpdatePartitionChildPageCounts((__int64)a2, a1, v8, v17);
        v11 = v25;
        v4 = v27;
        v8 = v17 + v8 - 1;
        v6 += v17;
        v5 = v24;
      }
      v23 = v6;
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
LABEL_41:
    v7 = v28;
LABEL_42:
    ++v8;
  }
  MiUnlockPartitionPair(a1, (__int64)a2, v11);
  return v6;
}
