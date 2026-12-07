/*
 * XREFs of MiFreeMdlPageRun
 * Callers:
 *     MiDeleteAweInfoPageRuns
 *     MiFreePagesFromMdl
 *     MiFreePartitionPageRun
 *     MiPartitionTransferAllocateLargePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertSmallPageRangeToLarge
 *     MiFreeLargePageMemory
 *     MiFreeSmallPageFromMdl
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnSlabType
 *     MiIsPfnRangeFromSlabAllocation
 *     MiResidentPageDangleFree
 *     MiSimpleInsertPage
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFreeMdlPageRun(
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5)
{
  int v5; // ebp
  unsigned __int8 CurrentIrql; // al
  bool v9; // zf
  char v10; // al
  unsigned int v11; // r14d
  char v12; // cl
  int v13; // edx
  char v14; // r15
  char v15; // r15
  int v16; // esi
  char v17; // cl
  __int64 v18; // r13
  __int64 v20; // r14
  unsigned int PfnPageSizeIndex; // eax
  unsigned int v22; // esi
  unsigned __int64 v23; // rcx
  int v24; // r11d
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // r11
  ULONG_PTR v27; // r13
  unsigned __int8 v28; // di
  __int64 v29; // rdx
  __int64 v30; // rdi
  int v31; // edx
  char v32; // [rsp+30h] [rbp-68h]
  char v33; // [rsp+34h] [rbp-64h]
  int v34; // [rsp+38h] [rbp-60h]
  unsigned int v35; // [rsp+3Ch] [rbp-5Ch] BYREF
  __int64 v36; // [rsp+40h] [rbp-58h]
  ULONG_PTR v37; // [rsp+48h] [rbp-50h]
  unsigned __int64 v38; // [rsp+50h] [rbp-48h]
  unsigned int v39; // [rsp+A8h] [rbp+10h]
  int v41; // [rsp+B8h] [rbp+20h]

  v37 = -1LL;
  v5 = a3 & 1;
  CurrentIrql = KeGetCurrentIrql();
  v9 = CurrentIrql == 2;
  v10 = a3 & 1;
  if ( v9 )
  {
    v11 = 12;
    v32 = 4;
    v10 |= 0x10u;
    v12 = 22;
    v13 = 28;
    v14 = 54;
  }
  else
  {
    v11 = 4;
    v32 = 0;
    v12 = 6;
    v13 = 20;
    v14 = 38;
  }
  v39 = v11;
  if ( (a4 & 1) != 0 )
  {
    v15 = v5 | v14;
    v39 = v13;
    v10 |= 0x20u;
    v11 = v13;
  }
  else
  {
    v15 = v5 | v12;
  }
  v16 = a4 & 4;
  v17 = v10 | 4;
  v41 = v16;
  if ( (a4 & 4) == 0 )
  {
    v17 = v10;
  }
  v18 = 0LL;
  v33 = v17;
  v34 = v11 & 8;
LABEL_8:
  v36 = v18;
  while ( a2 )
  {
    if ( (BugCheckParameter2 & 0xF) != 0 )
    {
      goto LABEL_11;
    }
    v20 = 48 * BugCheckParameter2 - 0x220000000000LL;
    PfnPageSizeIndex = MiGetPfnPageSizeIndex(v20);
    if ( PfnPageSizeIndex == 3 )
    {
      v22 = !_bittest64(&KeFeatureBits, 0x25u);
      do
      {
        v23 = MiPageSizes[v22];
        v38 = v23;
        if ( a2 >= v23
          && ((v23 - 1) & BugCheckParameter2) == 0
          && !(unsigned int)MiIsPfnRangeFromSlabAllocation(BugCheckParameter2, v23)
          && (unsigned int)MiResidentPageDangleFree(BugCheckParameter2, v22, v24) )
        {
          break;
        }
        ++v22;
      }
      while ( v22 < 3 );
      v18 = v36;
      if ( v22 >= 3 )
      {
        v16 = v41;
        v11 = v39;
LABEL_11:
        if ( v37 != (BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL) )
        {
          v37 = BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL;
          if ( (unsigned int)MiGetPfnSlabType(48 * BugCheckParameter2 - 0x220000000000LL) == 9 )
          {
            MiUpdateLargePageBitMap(*((_QWORD *)qword_140E2EF88 + ((v26 >> 43) & 0x3FF)), v25, 0x200uLL, v32);
          }
        }
        v18 += MiFreeSmallPageFromMdl(BugCheckParameter2++, a3, v11);
        --a2;
        goto LABEL_8;
      }
      if ( v5 && a5 )
      {
        MiConvertSmallPageRangeToLarge(BugCheckParameter2, v22);
        if ( v34 )
        {
          v28 = 17;
          v35 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v35);
            }
            while ( *(__int64 *)(v20 + 24) < 0 );
          }
          v27 = BugCheckParameter2;
        }
        else
        {
          v27 = BugCheckParameter2;
          v28 = KeGetCurrentIrql();
          if ( v28 != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v31) = 2;
            KiRaiseIrqlProcessIrqlFlags(v28, v31);
          }
          v35 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v35);
            }
            while ( *(__int64 *)(v20 + 24) < 0 );
          }
        }
        *(_DWORD *)(v20 + 32) = *(_DWORD *)(v20 + 32) & 0xFFF8FFFF | 0x50000;
        MiSimpleInsertPage(a5 + 24LL * v22, BugCheckParameter2, 0);
        v29 = 0x7FFFFFFFFFFFFFFFLL;
        _InterlockedAnd64((volatile signed __int64 *)(48 * v27 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v28 < 2u )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v29) = v28;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v29);
          }
          __writecr8(v28);
        }
        v18 = v36;
      }
      else
      {
        v18 += MiFreeLargePageMemory(BugCheckParameter2, v22, v15);
        v36 = v18;
      }
      v16 = v41;
      BugCheckParameter2 += v38;
      a2 -= v38;
    }
    else
    {
      v30 = MiPageSizes[PfnPageSizeIndex];
      if ( !v16 )
      {
        KeBugCheckEx(0x1Au, 0x1249uLL, BugCheckParameter2, MiPageSizes[PfnPageSizeIndex], 0LL);
      }
      v18 += MiFreeLargePageMemory(BugCheckParameter2, PfnPageSizeIndex, v33);
      BugCheckParameter2 += v30;
      v36 = v18;
      a2 -= v30;
    }
    v11 = v39;
  }
  return v18;
}
