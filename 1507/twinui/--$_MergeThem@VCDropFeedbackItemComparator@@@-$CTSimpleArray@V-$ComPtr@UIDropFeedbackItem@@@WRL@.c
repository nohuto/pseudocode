/*
 * XREFs of ??$_MergeThem@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x1804D320C
 * Callers:
 *     ??$_MergeSort@VCDropFeedbackItemComparator@@@?$CTSimpleArray@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@@@@@QEAAXAEBVCDropFeedbackItemComparator@@_K1@Z @ 0x1804D310C (--$_MergeSort@VCDropFeedbackItemComparator@@@-$CTSimpleArray@V-$ComPtr@UIDropFeedbackItem@@@WRL@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?Compare@CDropFeedbackItemComparator@@QEBAHV?$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@0@Z @ 0x1804D40FC (-Compare@CDropFeedbackItemComparator@@QEBAHV-$ComPtr@UIDropFeedbackItem@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IDropFeedbackItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IDropFeedbackItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IDropFeedbackItem>>>::_MergeThem<CDropFeedbackItemComparator>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  void *v7; // rcx
  size_t v8; // rbx
  char *v10; // rdi
  unsigned __int64 v11; // r12
  __int64 v12; // r14
  char v13; // si
  __int64 v14; // rbp
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+70h] [rbp+18h]

  v19 = a2;
  v4 = *a1;
  v5 = a4 >> 1;
  v7 = (void *)a1[2];
  v8 = 8 * (a4 >> 1);
  v10 = (char *)(v4 + 8 * a3);
  v20 = a4 >> 1;
  memcpy_0(v7, v10, v8);
  v11 = v5;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v15 = &v10[v8];
  do
  {
    v19 = *(_QWORD *)v15;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
    v18 = *(_QWORD *)(a1[2] + 8 * v12);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
    if ( (int)CDropFeedbackItemComparator::Compare(v16, &v18, &v19) <= 0 )
    {
      memmove(v10, (const void *)(a1[2] + 8 * v12), 8uLL);
      result = 1LL;
      ++v14;
      ++v12;
      v10 += 8;
      if ( v12 == v20 )
        v13 = 1;
    }
    else
    {
      memmove(v10, v15, 8uLL);
      result = 1LL;
      v10 += 8;
      ++v14;
      ++v11;
      v15 += 8;
      if ( v11 == a4 )
      {
        result = (__int64)memcpy_0(v10, (const void *)(a1[2] + 8 * v12), 8 * (a4 - v14));
        v13 = 1;
      }
    }
  }
  while ( !v13 );
  return result;
}
