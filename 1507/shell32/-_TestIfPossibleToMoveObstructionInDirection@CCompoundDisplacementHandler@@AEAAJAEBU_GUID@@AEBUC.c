/*
 * XREFs of ?_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805CCDFC
 * Callers:
 *     ?_TestPosibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAVDisplacementEvaluationSet@1@@Z @ 0x1805CCF8C (-_TestPosibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAVDisplace.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1805CBD74 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@UChainLink@CItemLayoutChainDisplacemen.c)
 *     ?_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z @ 0x1805CC404 (-_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z.c)
 *     ?_MovePoint@CCompoundDisplacementHandler@@AEAA?AUCPoint@Geometry@@AEBU23@W4DISPLACEMENT_DIRECTION@@H@Z @ 0x1805CC918 (-_MovePoint@CCompoundDisplacementHandler@@AEAA-AUCPoint@Geometry@@AEBU23@W4DISPLACEMENT_DIRECTIO.c)
 *     ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1805CC960 (-_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_TestIfPossibleToMoveObstructionInDirection(
        CCompoundDisplacementHandler *a1,
        struct _GUID *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v5; // r10
  _QWORD *v9; // rax
  __int64 v10; // r10
  const struct Geometry::CPoint *v11; // r8
  int v12; // eax
  unsigned int v13; // edi
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  int v19; // ecx
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-30h] BYREF
  struct _GUID v22; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v5 = *a4;
  v20 = *a3;
  v9 = (_QWORD *)CCompoundDisplacementHandler::_MovePoint(
                   (__int64)a1,
                   (__int64)v21,
                   &v20,
                   *(_DWORD *)(v5 + 8),
                   *(_DWORD *)(v5 + 16));
  *(_QWORD *)(v10 + 56) = *v9;
  v11 = (const struct Geometry::CPoint *)(*a4 + 56);
  v22 = (struct _GUID)xmmword_1806BACF8;
  v12 = CCompoundDisplacementHandler::_CheckPossibleMove(a1, a2, v11, &v22);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x24A,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
      (const char *)(unsigned int)v12);
    return v13;
  }
  v15 = *(_QWORD *)&v22.Data1;
  if ( !*(_QWORD *)&v22.Data1 )
    v15 = *(_QWORD *)v22.Data4;
  *(_BYTE *)(*a4 + 12) = v15 == 0;
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll(*a4 + 24);
  v16 = *a4;
  if ( *(_BYTE *)(*a4 + 12) )
    return 0LL;
  v17 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&a2->Data1 )
    v17 = *(_QWORD *)v22.Data4 - *(_QWORD *)a2->Data4;
  if ( !v17 )
    return 0LL;
  LODWORD(v20) = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
  HIDWORD(v20) = *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  v18 = CCompoundDisplacementHandler::_PrepareChain(
          a1,
          &v22,
          (__int64)&v20,
          *(_DWORD *)(v16 + 8),
          *(_DWORD *)(v16 + 16),
          1,
          (_QWORD *)(v16 + 24));
  if ( !v18 )
  {
    v19 = *(_DWORD *)(*a4 + 16) * (*(_DWORD *)(*a4 + 32) + 1);
    *(_BYTE *)(*a4 + 12) = 1;
    *(_DWORD *)(*a4 + 16) = v19;
    return 0LL;
  }
  if ( v18 == -2147467259 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x26C,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
