/*
 * XREFs of ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1805CC960
 * Callers:
 *     ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1805CC960 (-_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_.c)
 *     ?_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805CCDFC (-_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUC.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CreateRefCountedObj@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@XZ @ 0x1805CAEE8 (--$CreateRefCountedObj@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@YA-AV-$ComPtr@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1805CBD74 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@UChainLink@CItemLayoutChainDisplacemen.c)
 *     ?_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z @ 0x1805CC404 (-_CheckPossibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCPoint@Geometry@@PEAU2@@Z.c)
 *     ?_MovePoint@CCompoundDisplacementHandler@@AEAA?AUCPoint@Geometry@@AEBU23@W4DISPLACEMENT_DIRECTION@@H@Z @ 0x1805CC918 (-_MovePoint@CCompoundDisplacementHandler@@AEAA-AUCPoint@Geometry@@AEBU23@W4DISPLACEMENT_DIRECTIO.c)
 *     ?_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_DIRECTION@@HHPEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@@Z @ 0x1805CC960 (-_PrepareChain@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCSize@Geometry@@W4DISPLACEMENT_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_PrepareChain(
        CCompoundDisplacementHandler *a1,
        struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        BOOL a5,
        int a6,
        _QWORD *a7)
{
  __int64 *v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 result; // rax
  struct _GUID *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  struct _GUID v15; // xmm0
  CCompoundDisplacementHandler *v16; // rbx
  int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  CCompoundDisplacementHandler **v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // esi
  struct _GUID v25; // xmm0
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  CCompoundDisplacementHandler **v30; // rcx
  int v32; // [rsp+40h] [rbp-31h]
  CCompoundDisplacementHandler *v33; // [rsp+48h] [rbp-29h] BYREF
  __int64 v34; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID *v35; // [rsp+58h] [rbp-19h]
  int v36[2]; // [rsp+60h] [rbp-11h]
  struct _GUID v37; // [rsp+68h] [rbp-9h] BYREF
  __int128 v38; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+47h]

  v7 = (__int64 *)*((_QWORD *)a1 + 2);
  v38 = 0LL;
  v33 = a1;
  v8 = *v7;
  *(_QWORD *)v36 = a3;
  v35 = a2;
  v9 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, __int128 *))(v8 + 112))(v7, a2, &v38);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C4,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( DWORD2(v38) - (int)v38 > **(_DWORD **)v36
    || HIDWORD(v38) - DWORD1(v38) > *(_DWORD *)(*(_QWORD *)v36 + 4LL)
    || a4 <= 1 && (int)abs32(a6 * a5) > 2 )
  {
    return 2147500037LL;
  }
  *(_QWORD *)&v37.Data1 = v38;
  CCompoundDisplacementHandler::_MovePoint((unsigned int)v38, (__int64)&v34, &v37, a4, a5);
  if ( v34 < 0 )
    return 2147500037LL;
  v12 = v35;
  v37 = (struct _GUID)xmmword_1806BACF8;
  result = CCompoundDisplacementHandler::_CheckPossibleMove(v33, v35, (const struct Geometry::CPoint *)&v34, &v37);
  if ( (int)result < 0 )
    return result;
  v13 = *(_QWORD *)&v37.Data1;
  v14 = *(_QWORD *)&v37.Data1 - *(_QWORD *)&v12->Data1;
  if ( *(_QWORD *)&v37.Data1 == *(_QWORD *)&v12->Data1 )
    v14 = *(_QWORD *)v37.Data4 - *(_QWORD *)v12->Data4;
  if ( !v14 )
    return 2147500037LL;
  if ( !*(_QWORD *)&v37.Data1 )
    v13 = *(_QWORD *)v37.Data4;
  if ( !v13 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll((__int64)a7);
    CreateRefCountedObj<CCompoundDisplacementHandler::PendingCellCoordinates>(&v33);
    v15 = *v12;
    v16 = v33;
    v17 = 0;
    v18 = v34;
    v32 = 0;
    *(struct _GUID *)((char *)v33 + 8) = v15;
    *((_QWORD *)v16 + 3) = v18;
    v19 = a7[1];
    if ( v19 == a7[3] )
    {
      v32 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              a7,
              v19 + 1);
      v17 = v32;
      if ( v32 < 0 )
        goto LABEL_20;
    }
    v20 = a7[1] + 1LL;
    v21 = *a7 - 8LL;
    a7[1] = v20;
    v22 = (CCompoundDisplacementHandler **)(v21 + 8 * v20);
    if ( v22 )
    {
      *v22 = v16;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v22);
    }
    if ( v17 < 0 )
    {
LABEL_20:
      v23 = 745LL;
LABEL_21:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v23,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
        (const char *)(unsigned int)v17);
      v24 = v32;
LABEL_23:
      (*(void (__fastcall **)(CCompoundDisplacementHandler *))(*(_QWORD *)v16 + 16LL))(v16);
      return v24;
    }
    goto LABEL_22;
  }
  result = CCompoundDisplacementHandler::_PrepareChain((int)v33, (int)&v37, v36[0], a4, a5, a6 + 1, (__int64)a7);
  if ( (int)result >= 0 )
  {
    CreateRefCountedObj<CCompoundDisplacementHandler::PendingCellCoordinates>(&v33);
    v25 = *v12;
    v16 = v33;
    v17 = 0;
    v26 = v34;
    v32 = 0;
    *(struct _GUID *)((char *)v33 + 8) = v25;
    *((_QWORD *)v16 + 3) = v26;
    v27 = a7[1];
    if ( v27 == a7[3] )
    {
      v32 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
              a7,
              v27 + 1);
      v17 = v32;
      if ( v32 < 0 )
        goto LABEL_30;
    }
    v28 = a7[1] + 1LL;
    v29 = *a7 - 8LL;
    a7[1] = v28;
    v30 = (CCompoundDisplacementHandler **)(v29 + 8 * v28);
    if ( v30 )
    {
      *v30 = v16;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v30);
    }
    if ( v17 < 0 )
    {
LABEL_30:
      v23 = 756LL;
      goto LABEL_21;
    }
LABEL_22:
    v24 = 0;
    goto LABEL_23;
  }
  return result;
}
