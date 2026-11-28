/*
 * XREFs of ?_AddGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x18059708C
 * Callers:
 *     ?AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180593790 (-AddItem@CTileLayout@@UEAAJAEBVCTileLayoutData@@@Z.c)
 *     ?MoveGroup@CTileLayout@@UEAAJ_K0@Z @ 0x180596AF0 (-MoveGroup@CTileLayout@@UEAAJ_K0@Z.c)
 * Callees:
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1802BFC2C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearch@V?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@PEAVCTileLayoutGroup@@P6AHPEBV2@0@Z@SimpleArrayAlgorithms@@YAJAEBV?$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@@@AEBQEAVCTileLayoutGroup@@P6AHPEBV2@2@ZPEA_K@Z @ 0x180592A4C (--$BinarySearch@V-$CCoSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CSimpleArrayS_ea_180592A4C.c)
 *     ?_ElementComparer@?$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@0@Z @ 0x180597230 (-_ElementComparer@-$CTileLayoutContainer@VCTileLayoutGroup@@@@CAHPEBVCTileLayoutGroup@@0@Z.c)
 */

__int64 __fastcall CTileLayout::_AddGroup(CTileLayout *this, struct CTileLayoutGroup *a2)
{
  unsigned __int64 v2; // r8
  _QWORD *v3; // rbx
  __int64 v4; // rax
  int v6; // eax
  __int64 v7; // r8
  __int64 result; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  struct CTileLayoutGroup *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v10 = a2;
  v3 = (_QWORD *)((char *)this + 64);
  v9 = 0LL;
  v4 = *((_QWORD *)this + 9);
  if ( !v4 )
    goto LABEL_5;
  v6 = CTileLayoutContainer<CTileLayoutGroup>::_ElementComparer(*(_QWORD *)(*v3 + 8 * v4 - 8), a2);
  if ( !v6 )
    return 2147942583LL;
  if ( v6 < 0 )
  {
    v2 = v3[1];
    goto LABEL_5;
  }
  if ( (int)SimpleArrayAlgorithms::BinarySearch<CCoSimpleArray<CTileLayoutGroup *,4294967294,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>>,CTileLayoutGroup *,int (*)(CTileLayoutGroup const *,CTileLayoutGroup const *)>(
              v3,
              &v10,
              v7,
              &v9) >= 0 )
    return 2147942583LL;
  v2 = v9;
LABEL_5:
  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
             v3,
             &v10,
             v2);
  if ( (int)result >= 0 )
    *((_BYTE *)this + 28) = 1;
  return result;
}
