/*
 * XREFs of MiFreeContiguousLargePageRun
 * Callers:
 *     MiDeleteAweInfoPageRuns
 *     MiFreeAwePagesFromMdl
 *     MiFreePhysicalPageChain
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiClearAweLargePageMetadata
 *     MiCoalesceActivePagesIntoFree
 *     MiFreeLargePageCharges
 *     MiFreeLargePages
 *     MiFreePhysicalRange
 *     MiGetPfnPageSizeIndex
 *     MiReturnCrossPartitionCharges
 *     MiUpdateLargePageBitMap
 */

unsigned __int64 __fastcall MiFreeContiguousLargePageRun(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  int v3; // eax
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int64 *v8; // r14
  __int64 i; // rdi
  unsigned __int64 v10; // r13
  int v11; // edx
  int PfnPageSizeIndex; // ebp
  __int64 v13; // r12
  unsigned __int64 v14; // rbp
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 v16; // r8
  __int64 v17; // r13
  __int64 v18; // rcx
  unsigned int active; // eax
  __int64 v20; // rdi
  unsigned __int64 v21; // rdx
  unsigned __int64 *j; // r8
  unsigned __int64 v23; // rcx
  __int64 v25; // [rsp+30h] [rbp-78h]
  unsigned __int64 v26; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+40h] [rbp-68h]
  unsigned __int64 *v28; // [rsp+48h] [rbp-60h]
  __int64 v29; // [rsp+50h] [rbp-58h]
  __int64 v30; // [rsp+58h] [rbp-50h] BYREF
  __int64 v31[9]; // [rsp+60h] [rbp-48h] BYREF
  int v32; // [rsp+B0h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v33; // [rsp+C8h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0LL;
  v31[0] = 0LL;
  v5 = a3;
  v30 = 0LL;
  v6 = a2;
  v26 = 0LL;
  if ( (v3 & 4) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( a3 )
    {
      do
      {
        MiFreePhysicalRange(a1, v6);
        v6 += v7;
        v4 += v7;
      }
      while ( v4 < v5 );
    }
  }
  else
  {
    v25 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    if ( a3 )
    {
      do
      {
        v8 = (unsigned __int64 *)(48 * v6 - 0x220000000000LL);
        for ( i = !_bittest64(&KeFeatureBits, 0x25u); ; LODWORD(i) = i + 1 )
        {
          v10 = MiPageSizes[(unsigned int)i];
          if ( ((v10 - 1) & v6) == 0 && v5 >= v10 )
          {
            break;
          }
        }
        PfnPageSizeIndex = MiGetPfnPageSizeIndex(48 * v6 - 0x220000000000LL);
        v32 = PfnPageSizeIndex;
        v13 = MiPageSizes[PfnPageSizeIndex];
        v29 = v13;
        if ( ((v8[5] >> 60) & 7) == 1 )
        {
          v14 = 48 * v6 - 0x220000000000LL;
          v28 = &v8[6 * v10];
          if ( v8 < v28 )
          {
            v27 = 48 * v13;
            do
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v11) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
              }
              v33.Value = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v33);
                }
                while ( *(__int64 *)(v14 + 24) < 0 );
              }
              MiClearAweLargePageMetadata(v14);
              _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( CurrentIrql < 2u )
              {
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                }
                __writecr8(CurrentIrql);
              }
              v14 += v27;
            }
            while ( v14 < (unsigned __int64)v28 );
            v4 = v26;
            v13 = v29;
          }
          PfnPageSizeIndex = v32;
        }
        if ( (unsigned int)i > 1 )
        {
          v17 = v25;
        }
        else
        {
          v16 = v10;
          v17 = v25;
          MiUpdateLargePageBitMap(v25, v6, v16, 0);
        }
        v18 = 0LL;
        if ( PfnPageSizeIndex != (_DWORD)i )
        {
          while ( 1 )
          {
            active = MiCoalesceActivePagesIntoFree(v18, v6, i);
            v18 = active;
            if ( active || (_DWORD)i + 1 == PfnPageSizeIndex )
            {
              break;
            }
            LODWORD(i) = i + 1;
          }
        }
        v20 = MiPageSizes[(unsigned int)i];
        if ( (_DWORD)v18 )
        {
          MiFreeLargePageCharges(v17, v20, 0);
          if ( v17 != *((_QWORD *)qword_140E2EF88
                      + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) )
          {
            MiReturnCrossPartitionCharges(v17, 2, 1, v20);
          }
        }
        else
        {
          v21 = 0LL;
          for ( j = &v8[6 * v20]; v8 < j; v8 += 6 * v13 )
          {
            v23 = (v21 >> 3) ^ (*v8 ^ (v21 >> 3)) & 0xFFFFF00000000001uLL;
            v21 = (unsigned __int64)v8;
            *v8 = v23;
          }
          MiFreeLargePages(v17, v21, v31, &v30, 0);
        }
        v4 += v20;
        v6 += v20;
        v26 = v4;
        v5 -= v20;
      }
      while ( v5 );
    }
  }
  return v4;
}
