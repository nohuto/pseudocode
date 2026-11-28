/*
 * XREFs of ??$_MergeThem@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2674
 * Callers:
 *     ??$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAXAEBVCompareByUAInfo@CAppEntryBase@@_K1@Z @ 0x1805A2594 (--$_MergeSort@VCompareByUAInfo@CAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?Compare@CompareByUAInfo@CAppEntryBase@@QEBAHPEAV2@0@Z @ 0x1805A2C1C (-Compare@CompareByUAInfo@CAppEntryBase@@QEBAHPEAV2@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_MergeThem<CAppEntryBase::CompareByUAInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  CAppEntryBase::CompareByUAInfo *v9; // rcx
  unsigned __int64 v10; // r12
  __int64 v11; // rbp
  char v12; // si
  __int64 v13; // r14
  struct CAppEntryBase **v14; // rbx
  __int64 result; // rax
  unsigned __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v10 = v4;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = (struct CAppEntryBase **)&v8[v6];
  do
  {
    if ( (int)CAppEntryBase::CompareByUAInfo::Compare(
                v9,
                *(struct CAppEntryBase **)(*(_QWORD *)(a1 + 16) + 8 * v11),
                *v14) <= 0 )
    {
      memmove(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8uLL);
      result = 1LL;
      ++v13;
      ++v11;
      v8 += 8;
      if ( v11 == v16 )
        v12 = 1;
    }
    else
    {
      memmove(v8, v14, 8uLL);
      result = 1LL;
      v8 += 8;
      ++v13;
      ++v10;
      ++v14;
      if ( v10 == a4 )
      {
        result = (__int64)memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8 * (a4 - v13));
        v12 = 1;
      }
    }
  }
  while ( !v12 );
  return result;
}
