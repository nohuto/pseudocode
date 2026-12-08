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
  unsigned int v5; // ebp
  unsigned __int8 CurrentIrql; // al
  bool v9; // zf
  char v10; // al
  char v11; // r14
  char v12; // cl
  char v13; // dl
  char v14; // r15
  char v15; // r15
  int v16; // esi
  char v17; // cl
  __int64 v18; // r13
  __int64 v20; // r14
  unsigned int PfnPageSizeIndex; // eax
  __int64 v22; // rsi
  unsigned __int64 v23; // rcx
  int v24; // r11d
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // r11
  ULONG_PTR v27; // r13
  unsigned __int8 v28; // di
  __int64 v29; // rdi
  int v30; // edx
  char v31; // [rsp+30h] [rbp-68h]
  char v32; // [rsp+34h] [rbp-64h]
  int v33; // [rsp+38h] [rbp-60h]
  int v34; // [rsp+3Ch] [rbp-5Ch] BYREF
  __int64 v35; // [rsp+40h] [rbp-58h]
  ULONG_PTR v36; // [rsp+48h] [rbp-50h]
  unsigned __int64 v37; // [rsp+50h] [rbp-48h]
  char v38; // [rsp+A8h] [rbp+10h]
  __int16 v39; // [rsp+B0h] [rbp+18h]
  int v40; // [rsp+B8h] [rbp+20h]

  v39 = a3;
  v36 = -1LL;
  v5 = a3 & 1;
  CurrentIrql = KeGetCurrentIrql();
  v9 = CurrentIrql == 2;
  v10 = a3 & 1;
  if ( v9 )
  {
    v11 = 12;
    v31 = 4;
    v10 |= 0x10u;
    v12 = 22;
    v13 = 28;
    v14 = 54;
  }
  else
  {
    v11 = 4;
    v31 = 0;
    v12 = 6;
    v13 = 20;
    v14 = 38;
  }
  v38 = v11;
  if ( (a4 & 1) != 0 )
  {
    v15 = v5 | v14;
    v38 = v13;
    v10 |= 0x20u;
    v11 = v13;
  }
  else
  {
    v15 = v5 | v12;
  }
  v16 = a4 & 4;
  v17 = v10 | 4;
  v40 = v16;
  if ( (a4 & 4) == 0 )
  {
    v17 = v10;
  }
  v18 = 0LL;
  v32 = v17;
  v33 = v11 & 8;
LABEL_8:
  v35 = v18;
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
        v23 = MiPageSizes[(unsigned int)v22];
        v37 = v23;
        if ( a2 >= v23
          && ((v23 - 1) & BugCheckParameter2) == 0
          && !(unsigned int)MiIsPfnRangeFromSlabAllocation(BugCheckParameter2, v23)
          && (unsigned int)MiResidentPageDangleFree(BugCheckParameter2, v22, v24) )
        {
          break;
        }
        LODWORD(v22) = v22 + 1;
      }
      while ( (unsigned int)v22 < 3 );
      v18 = v35;
      if ( (unsigned int)v22 >= 3 )
      {
        v16 = v40;
        v11 = v38;
LABEL_11:
        if ( v36 != (BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL) )
        {
          v36 = BugCheckParameter2 & 0xFFFFFFFFFFFFFE00uLL;
          if ( (unsigned int)MiGetPfnSlabType(48 * BugCheckParameter2 - 0x220000000000LL) == 9 )
          {
            MiUpdateLargePageBitMap(*((_QWORD *)qword_140E2EF88 + ((v26 >> 43) & 0x3FF)), v25, 0x200uLL, v31);
          }
        }
        v18 += MiFreeSmallPageFromMdl(BugCheckParameter2++, v39, v11, a5);
        --a2;
        goto LABEL_8;
      }
      if ( v5 && a5 )
      {
        MiConvertSmallPageRangeToLarge(BugCheckParameter2, v22);
        if ( v33 )
        {
          v28 = 17;
          v34 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v34);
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
            LOBYTE(v30) = 2;
            KiRaiseIrqlProcessIrqlFlags(v28, v30);
          }
          v34 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v34);
            }
            while ( *(__int64 *)(v20 + 24) < 0 );
          }
        }
        *(_DWORD *)(v20 + 32) = *(_DWORD *)(v20 + 32) & 0xFFF8FFFF | 0x50000;
        MiSimpleInsertPage(a5 + 24LL * (unsigned int)v22, BugCheckParameter2, 0);
        _InterlockedAnd64((volatile signed __int64 *)(48 * v27 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v28 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
          }
          __writecr8(v28);
        }
        v18 = v35;
      }
      else
      {
        v18 += MiFreeLargePageMemory(BugCheckParameter2, v22, v15);
        v35 = v18;
      }
      v16 = v40;
      BugCheckParameter2 += v37;
      a2 -= v37;
    }
    else
    {
      v29 = MiPageSizes[PfnPageSizeIndex];
      if ( !v16 )
      {
        KeBugCheckEx(0x1Au, 0x1249uLL, BugCheckParameter2, MiPageSizes[PfnPageSizeIndex], 0LL);
      }
      v18 += MiFreeLargePageMemory(BugCheckParameter2, PfnPageSizeIndex, v32);
      BugCheckParameter2 += v29;
      v35 = v18;
      a2 -= v29;
    }
    v11 = v38;
  }
  return v18;
}
