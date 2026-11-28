/*
 * XREFs of ??0DisplacementEvaluationSet@CCompoundDisplacementHandler@@QEAA@XZ @ 0x1805CB2B0
 * Callers:
 *     ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CB910 (-DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1805769F4 (--4-$ComPtr@V-$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Mi.c)
 *     ??$CreateRefCountedObj@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@XZ @ 0x1805CAF3C (--$CreateRefCountedObj@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@YA-AV-$ComPtr@V-$.c)
 */

CCompoundDisplacementHandler::DisplacementEvaluationSet *__fastcall CCompoundDisplacementHandler::DisplacementEvaluationSet::DisplacementEvaluationSet(
        CCompoundDisplacementHandler::DisplacementEvaluationSet *this)
{
  __int64 *v1; // r14
  __int64 *v2; // r15
  __int64 *v3; // r12
  char *v5; // rax
  __int64 v6; // rsi
  char *v7; // rax
  __int64 v8; // rsi
  char *v9; // rax
  __int64 v10; // rsi
  char *v11; // rax
  __int64 v12; // rsi
  __int64 v14; // [rsp+50h] [rbp+30h] BYREF

  *(_QWORD *)this = 0LL;
  v1 = (__int64 *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  v2 = (__int64 *)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v3 = (__int64 *)((char *)this + 24);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v5 = (char *)CreateRefCountedObj<CCompoundDisplacementHandler::DisplacementEvaluation>(&v14);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(
    (__int64 *)this,
    v5);
  v6 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (char *)CreateRefCountedObj<CCompoundDisplacementHandler::DisplacementEvaluation>(&v14);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(v1, v7);
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (char *)CreateRefCountedObj<CCompoundDisplacementHandler::DisplacementEvaluation>(&v14);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(v2, v9);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = (char *)CreateRefCountedObj<CCompoundDisplacementHandler::DisplacementEvaluation>(&v14);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(v3, v11);
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  *(_DWORD *)(*(_QWORD *)this + 8LL) = 3;
  *(_DWORD *)(*v1 + 8) = 2;
  *(_DWORD *)(*v2 + 8) = 1;
  *(_DWORD *)(*v3 + 8) = 0;
  return this;
}
