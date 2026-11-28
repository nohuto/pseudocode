/*
 * XREFs of ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@PEAVCSubGroup@GridGrouping@@V_lambda_50545245190f626b22c388ffab62c964_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@AEBQEAVCSubGroup@GridGrouping@@V_lambda_50545245190f626b22c388ffab62c964_@@PEA_K@Z @ 0x1802BEA6C
 * Callers:
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 * Callees:
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802BFC2C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchWithTailBias@V?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@PEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@AEBQEAVCGroupItem@GridGrouping@@V_lambda_6e0a2ef469cd08e670a48a9c552fefa3_@@PEA_K@Z @ 0x1802C3D90 (--$BinarySearchWithTailBias@V-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPP_ea_1802C3D90.c)
 *     _lambda_78cf053dd8188fe563812d044b0171b2_::operator() @ 0x1802C3E28 (_lambda_78cf053dd8188fe563812d044b0171b2_--operator().c)
 */

__int64 __fastcall SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<GridGrouping::CSubGroup *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>>,GridGrouping::CSubGroup *,_lambda_50545245190f626b22c388ffab62c964_>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  int v7; // eax
  unsigned __int64 v8; // rbx
  __int64 result; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a3;
  v7 = SimpleArrayAlgorithms::BinarySearchWithTailBias<CCoSimpleArray<GridGrouping::CGroupItem *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CGroupItem *>>,GridGrouping::CGroupItem *,_lambda_6e0a2ef469cd08e670a48a9c552fefa3_>(
         a1,
         a2,
         a3,
         &v11);
  v8 = v11;
  if ( v7 >= 0 )
  {
    while ( v8 < a1[1]
         && !(unsigned int)lambda_78cf053dd8188fe563812d044b0171b2_::operator()(&v10, *(_QWORD *)(*a1 + 8 * v8), *a2) )
      ++v8;
  }
  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
             a1,
             a2,
             v8);
  if ( a4 )
    *a4 = v8;
  return result;
}
