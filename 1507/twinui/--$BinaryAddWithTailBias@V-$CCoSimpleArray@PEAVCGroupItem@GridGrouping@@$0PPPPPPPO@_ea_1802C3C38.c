/*
 * XREFs of ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3C38
 * Callers:
 *     ?AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C3E84 (-AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z.c)
 * Callees:
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802BFC2C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3D90 (--$BinarySearchWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPP_ea_1802C3D90.c)
 *     _lambda_78cf053dd8188fe563812d044b0171b2_::operator() @ 0x1802C3E28 (_lambda_78cf053dd8188fe563812d044b0171b2_--operator().c)
 */

__int64 SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_6e0a2ef469cd08e670a48a9c552fefa3_>(
        _QWORD *a1,
        _QWORD *a2,
        ...)
{
  int v4; // eax
  unsigned __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+40h] [rbp+18h]
  unsigned __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va1; // [rsp+48h] [rbp+20h]
  va_list va2; // [rsp+50h] [rbp+28h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  v4 = SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_6e0a2ef469cd08e670a48a9c552fefa3_>(
         a1,
         a2,
         v7,
         (unsigned __int64 *)va1);
  v5 = v9;
  if ( v4 >= 0 )
  {
    while ( v5 < a1[1]
         && !(unsigned int)lambda_78cf053dd8188fe563812d044b0171b2_::operator()(
                             (__int64 *)va,
                             *(_QWORD *)(*a1 + 8 * v5),
                             *a2) )
      ++v5;
  }
  return CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
           a1,
           a2,
           v5);
}
