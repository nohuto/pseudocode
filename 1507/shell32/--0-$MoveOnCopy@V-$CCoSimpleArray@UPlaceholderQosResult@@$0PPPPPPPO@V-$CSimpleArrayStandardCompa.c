/*
 * XREFs of ??0?$MoveOnCopy@V?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180431428
 * Callers:
 *     sub_180431204 @ 0x180431204 (sub_180431204.c)
 *     sub_1804312BC @ 0x1804312BC (sub_1804312BC.c)
 * Callees:
 *     ??0?$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPlaceholderQosResult@@@@@@QEAA@$$QEAV0@@Z @ 0x180431368 (--0-$CCoSimpleArray@UPlaceholderQosResult@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@UPlac.c)
 */

__int64 __fastcall Windows::Internal::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>::MoveOnCopy<CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>::CCoSimpleArray<PlaceholderQosResult,4294967294,CSimpleArrayStandardCompareHelper<PlaceholderQosResult>>(
    (_QWORD *)a1,
    (__int64 *)a2);
  *(_BYTE *)(a1 + 32) = 0;
  result = a1;
  *(_BYTE *)(a2 + 32) = 1;
  return result;
}
