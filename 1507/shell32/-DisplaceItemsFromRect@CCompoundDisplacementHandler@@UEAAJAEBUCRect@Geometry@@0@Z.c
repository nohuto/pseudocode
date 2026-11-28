/*
 * XREFs of ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CB910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_479d2364cfb3fc12a3b76f66f4608774_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_479d2364cfb3fc12a3b76f66f4608774_@@@Z @ 0x1805CAFA0 (--$Enumerate@U_GUID@@_NV_lambda_479d2364cfb3fc12a3b76f66f4608774_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ @ 0x1805CB2B0 (--0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ.c)
 *     ??1DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ @ 0x1805CB410 (--1DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1805CBD74 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@UChainLink@CItemLayoutChainDisplacemen.c)
 *     ?Single@?$CSet@U_GUID@@@@QEBAJPEAU_GUID@@@Z @ 0x1805CBDFC (-Single@-$CSet@U_GUID@@@@QEBAJPEAU_GUID@@@Z.c)
 *     ?_ApplyPendingMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805CBE3C (-_ApplyPendingMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEAV-$ComPtr@V-$CRefCountedObje.c)
 *     ?_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV?$CSet@U_GUID@@@@_NPEA_N@Z @ 0x1805CC208 (-_AttemptAdjacentBlockMove@CCompoundDisplacementHandler@@AEAAJAEBUCRect@Geometry@@0PEBV-$CSet@U_.c)
 *     ?_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z @ 0x1805CCC20 (-_ShiftRows@CCompoundDisplacementHandler@@AEAAJW4ShiftCriteria@1@HH@Z.c)
 *     ?_TestPosibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAVDisplacementEvaluationSet@1@@Z @ 0x1805CCF8C (-_TestPosibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAVDisplace.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::DisplaceItemsFromRect(
        CCompoundDisplacementHandler *this,
        struct _GUID *a2,
        const struct Geometry::CRect *a3)
{
  int v4; // r15d
  char v6; // r12
  __int64 *v7; // rdi
  struct _GUID v8; // xmm0
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // ecx
  int v19; // r9d
  int v20; // r8d
  int v21; // r10d
  unsigned int v22; // ebx
  int v23; // r8d
  unsigned int v24; // r15d
  unsigned int v25; // r11d
  bool v26; // dl
  __int64 *v27; // rdi
  __int64 v28; // rax
  __int64 *v29; // rdi
  __int64 v30; // rax
  bool v32; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v33[3]; // [rsp+31h] [rbp-68h] BYREF
  int v34; // [rsp+34h] [rbp-65h] BYREF
  int v35; // [rsp+38h] [rbp-61h] BYREF
  _DWORD *v36; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-51h] BYREF
  __int128 v38; // [rsp+50h] [rbp-49h] BYREF
  __int128 v39; // [rsp+60h] [rbp-39h]
  __int128 v40; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v41[3]; // [rsp+80h] [rbp-19h] BYREF
  struct _GUID v42; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = (int)a3;
  v6 = *(_DWORD *)a2->Data4 - a2->Data1 != *((_DWORD *)a3 + 2) - *(_DWORD *)a3
    || *(_DWORD *)&a2->Data4[4] - *(_DWORD *)&a2->Data2 != *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  v7 = (__int64 *)*((_QWORD *)this + 2);
  v8 = *a2;
  v36 = 0LL;
  v9 = *v7;
  v42 = v8;
  v10 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, _DWORD **))(v9 + 96))(v7, &v42, &v36);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 35LL;
LABEL_42:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
      (const char *)v12);
    goto LABEL_44;
  }
  if ( !v36 || *v36 != 1 )
  {
    if ( *(_DWORD *)a2->Data4 - a2->Data1 != *(_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2)
                                                                                          + 48LL))(*((_QWORD *)this + 2)) )
    {
      v17 = CCompoundDisplacementHandler::_AttemptAdjacentBlockMove(
              (_DWORD)this,
              (_DWORD)a2,
              v4,
              (unsigned int)&v36,
              v6,
              (__int64)v33);
      v11 = v17;
      if ( v17 < 0 )
      {
        v12 = (unsigned int)v17;
        v13 = 67LL;
        goto LABEL_42;
      }
      if ( v33[0] )
      {
LABEL_43:
        v11 = 0;
        goto LABEL_44;
      }
    }
LABEL_25:
    v18 = *(_DWORD *)&a2->Data2;
    v19 = 0;
    v20 = *(_DWORD *)&a2->Data4[4];
    v21 = 0;
    v35 = 0;
    v34 = 0;
    v22 = v20 - 1;
    v23 = v20 - v18;
    v24 = v18 - 1;
    v25 = v18 + v23 / 2;
    v37 = v25;
    v26 = v23 > 1 && !v6;
    *(_QWORD *)&v39 = &v32;
    *((_QWORD *)&v39 + 1) = &v37;
    *(_QWORD *)&v40 = &v35;
    *((_QWORD *)&v40 + 1) = &v34;
    v32 = v26;
    *(_QWORD *)&v38 = this;
    *((_QWORD *)&v38 + 1) = a2;
    if ( v36 )
    {
      v41[0] = v38;
      v41[1] = v39;
      v41[2] = v40;
      SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_479d2364cfb3fc12a3b76f66f4608774_>(
        (__int64)v36,
        (__int64)v41);
      v19 = v35;
      v21 = v34;
      v25 = v37;
      v26 = v32;
    }
    if ( v26 )
    {
      if ( v19 )
      {
LABEL_36:
        CCompoundDisplacementHandler::_ShiftRows(this, 0LL, v22);
        goto LABEL_37;
      }
      if ( v21 != *(_DWORD *)&a2->Data4[4] - *(_DWORD *)&a2->Data2 )
      {
LABEL_37:
        v27 = (__int64 *)*((_QWORD *)this + 2);
        v28 = *v27;
        v42 = *a2;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, struct _GUID *))(v28 + 88))(v27, &v42) && v34 )
          CCompoundDisplacementHandler::_ShiftRows(this, 1LL, v24);
        v29 = (__int64 *)*((_QWORD *)this + 2);
        v30 = *v29;
        v42 = *a2;
        if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, struct _GUID *))(v30 + 88))(v29, &v42) )
        {
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 216LL))(*((_QWORD *)this + 2));
          v11 = -2147467259;
          v13 = 160LL;
          v12 = 2147500037LL;
          goto LABEL_42;
        }
        goto LABEL_43;
      }
      v24 = v25 - 1;
      v22 = v25;
      v19 = v21 / -2;
      v35 = v21 / -2;
      v34 = v21 - v21 / 2;
    }
    if ( v19 )
      goto LABEL_36;
    goto LABEL_37;
  }
  v14 = CSet<_GUID>::Single(&v36, &v42);
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v13 = 43LL;
    goto LABEL_42;
  }
  CCompoundDisplacementHandler::DisplacementEvaluationSet::DisplacementEvaluationSet((CCompoundDisplacementHandler::DisplacementEvaluationSet *)&v38);
  v15 = CCompoundDisplacementHandler::_TestPosibleMove(
          this,
          &v42,
          (const struct Geometry::CRect *)a2,
          (struct CCompoundDisplacementHandler::DisplacementEvaluationSet *)&v38);
  v11 = v15;
  if ( v15 < 0 )
  {
    v16 = 45LL;
    goto LABEL_17;
  }
  if ( !(_QWORD)v40 || !*(_BYTE *)(v40 + 12) )
  {
    CCompoundDisplacementHandler::DisplacementEvaluationSet::~DisplacementEvaluationSet((CCompoundDisplacementHandler::DisplacementEvaluationSet *)&v38);
    goto LABEL_25;
  }
  v15 = CCompoundDisplacementHandler::_ApplyPendingMove(this, &v42, &v40);
  v11 = v15;
  if ( v15 >= 0 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll(v38 + 24);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll(*((_QWORD *)&v38 + 1) + 24LL);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll(v39 + 24);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>>>>::RemoveAll(*((_QWORD *)&v39 + 1) + 24LL);
    v11 = 0;
    goto LABEL_19;
  }
  v16 = 50LL;
LABEL_17:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
    (const char *)(unsigned int)v15);
LABEL_19:
  CCompoundDisplacementHandler::DisplacementEvaluationSet::~DisplacementEvaluationSet((CCompoundDisplacementHandler::DisplacementEvaluationSet *)&v38);
LABEL_44:
  CSet<_GUID>::~CSet<_GUID>((void **)&v36);
  return v11;
}
