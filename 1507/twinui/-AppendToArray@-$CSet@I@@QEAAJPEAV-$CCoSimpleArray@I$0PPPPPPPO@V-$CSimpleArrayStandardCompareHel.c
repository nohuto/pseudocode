/*
 * XREFs of ?AppendToArray@?$CSet@I@@QEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x180114110
 * Callers:
 *     ?EndHighChurnUpdates@CTileModel@@UEAAJXZ @ 0x180113530 (-EndHighChurnUpdates@CTileModel@@UEAAJXZ.c)
 *     ?OnCollectionChange@CTileCollection@@UEAAJXZ @ 0x1802B8350 (-OnCollectionChange@CTileCollection@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ??$Enumerate@I_NV_lambda_64603c800642d1cd0d632e215148fdcb_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_64603c800642d1cd0d632e215148fdcb_@@@Z @ 0x1802B3748 (--$Enumerate@I_NV_lambda_64603c800642d1cd0d632e215148fdcb_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CSet<unsigned int>::AppendToArray(_QWORD *a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (_DWORD *)*a1;
  if ( *a1 )
    LODWORD(v2) = *v2;
  result = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             a2,
             *(_QWORD *)(a2 + 8) + (unsigned int)v2);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v5[0] = &v6;
    v5[1] = &v7;
    if ( *a1 )
    {
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_64603c800642d1cd0d632e215148fdcb_>(*a1, v5);
      return v6;
    }
  }
  return result;
}
