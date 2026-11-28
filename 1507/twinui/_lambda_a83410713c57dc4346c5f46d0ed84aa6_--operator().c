/*
 * XREFs of _lambda_a83410713c57dc4346c5f46d0ed84aa6_::operator() @ 0x1802B19B8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@@?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@AEBIAEAUTILE_ITEM_DATA@@@Z @ 0x1802B1828 (--$s_EnumAdaptor@V_lambda_9ab8ad32ec2316931f8f6bfac5985056_@@@-$CSimpleHashTable@IUTILE_ITEM_DAT.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 */

bool __fastcall lambda_a83410713c57dc4346c5f46d0ed84aa6_::operator()(__int64 a1, int a2, void *a3)
{
  __int64 v3; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  _DWORD *v10; // r8
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(v3 + 16);
  if ( !v6
    || *(_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v6,
                    *(unsigned int *)(v3 + 4),
                    &v12) != 1 )
  {
    v7 = *(_QWORD **)(a1 + 16);
    v8 = 0;
    v9 = v7[1];
    if ( v9 != v7[3]
      || (v8 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                 *(_QWORD *)(a1 + 16),
                 v9 + 1,
                 a3),
          v8 >= 0) )
    {
      v10 = (_DWORD *)(*v7 + 4 * v7[1]++);
      if ( v10 )
        *v10 = a2;
    }
    **(_DWORD **)a1 = v8;
  }
  return **(_DWORD **)a1 >= 0;
}
