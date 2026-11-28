/*
 * XREFs of ?_TestPosibleMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAVDisplacementEvaluationSet@1@@Z @ 0x1805CCF8C
 * Callers:
 *     ?DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CB910 (-DisplaceItemsFromRect@CCompoundDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805CB4E8 (--4-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUCRect@Geometry@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805CCDFC (-_TestIfPossibleToMoveObstructionInDirection@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEBUC.c)
 */

__int64 __fastcall CCompoundDisplacementHandler::_TestPosibleMove(
        CCompoundDisplacementHandler *this,
        struct _GUID *a2,
        const struct Geometry::CRect *a3,
        struct CCompoundDisplacementHandler::DisplacementEvaluationSet *a4)
{
  __int64 v4; // rdi
  struct _GUID *v8; // r15
  int v9; // eax
  unsigned int v10; // ebx
  char *v12; // rdi
  char *v13; // r14
  __int64 *v14; // rbx
  int v15; // eax
  unsigned int v16; // r15d
  __int64 v17; // rdx
  __int64 *v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // r8
  signed int v21; // eax
  __int128 v23; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v4 = *((_QWORD *)this + 2);
  v23 = 0LL;
  v8 = a2;
  v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, __int128 *))(*(_QWORD *)v4 + 112LL))(v4, a2, &v23);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1E3,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v12 = (char *)a4 + 8;
  v13 = (char *)a4 + 16;
  v14 = (__int64 *)((char *)a4 + 24);
  *(_BYTE *)(*(_QWORD *)a4 + 12LL) = 0;
  *(_BYTE *)(*((_QWORD *)a4 + 1) + 12LL) = 0;
  *(_BYTE *)(*((_QWORD *)a4 + 2) + 12LL) = 0;
  *(_BYTE *)(*((_QWORD *)a4 + 3) + 12LL) = 0;
  *(_DWORD *)(*(_QWORD *)a4 + 16LL) = *((_DWORD *)a3 + 2) - v23;
  *(_DWORD *)(*((_QWORD *)a4 + 1) + 16LL) = DWORD2(v23) - *(_DWORD *)a3;
  *(_DWORD *)(*((_QWORD *)a4 + 2) + 16LL) = *((_DWORD *)a3 + 3) - DWORD1(v23);
  *(_DWORD *)(*((_QWORD *)a4 + 3) + 16LL) = HIDWORD(v23) - *((_DWORD *)a3 + 1);
  if ( (int)v23 >= *(_DWORD *)a3 )
  {
    v15 = CCompoundDisplacementHandler::_TestIfPossibleToMoveObstructionInDirection(
            this,
            v8,
            (__int64 *)&v23,
            (__int64 *)a4);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 500LL;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v17,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\compounddisplacementhandler.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
    v8 = a2;
  }
  if ( SDWORD2(v23) <= *((_DWORD *)a3 + 2) )
  {
    v15 = CCompoundDisplacementHandler::_TestIfPossibleToMoveObstructionInDirection(
            this,
            v8,
            (__int64 *)&v23,
            (__int64 *)a4 + 1);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 505LL;
      goto LABEL_6;
    }
  }
  if ( SDWORD1(v23) >= *((_DWORD *)a3 + 1) )
  {
    v15 = CCompoundDisplacementHandler::_TestIfPossibleToMoveObstructionInDirection(
            this,
            a2,
            (__int64 *)&v23,
            (__int64 *)a4 + 2);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 510LL;
      goto LABEL_6;
    }
  }
  if ( SHIDWORD(v23) <= *((_DWORD *)a3 + 3) )
  {
    v15 = CCompoundDisplacementHandler::_TestIfPossibleToMoveObstructionInDirection(
            this,
            a2,
            (__int64 *)&v23,
            (__int64 *)a4 + 3);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 515LL;
      goto LABEL_6;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)a4 + 12LL) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v12 + 12LL) )
    {
      v18 = (__int64 *)((char *)a4 + 32);
      if ( (int)(abs32(*(_DWORD *)(*(_QWORD *)a4 + 16LL)) - abs32(*(_DWORD *)(*(_QWORD *)v12 + 16LL))) > 0 )
        v19 = (__int64 *)((char *)a4 + 8);
      else
        v19 = (__int64 *)a4;
      goto LABEL_38;
    }
    v19 = (__int64 *)a4;
LABEL_37:
    v18 = (__int64 *)((char *)a4 + 32);
LABEL_38:
    Microsoft::WRL::ComPtr<IDispatchNotification>::operator=(v18, v19);
    return 0LL;
  }
  if ( *(_BYTE *)(*(_QWORD *)v12 + 12LL) )
  {
    v19 = (__int64 *)((char *)a4 + 8);
    goto LABEL_37;
  }
  if ( *(_BYTE *)(*(_QWORD *)v13 + 12LL) )
  {
    v20 = *v14;
    if ( !*(_BYTE *)(*v14 + 12) )
    {
      v19 = (__int64 *)((char *)a4 + 16);
      goto LABEL_37;
    }
    v21 = abs32(*(_DWORD *)(*(_QWORD *)v13 + 16LL)) - abs32(*(_DWORD *)(v20 + 16));
    if ( v21 )
    {
      v18 = (__int64 *)((char *)a4 + 32);
      if ( v21 >= 0 )
        v19 = (__int64 *)((char *)a4 + 24);
      else
        v19 = (__int64 *)((char *)a4 + 16);
      goto LABEL_38;
    }
    if ( *(int *)(v20 + 60) < 0 )
      v14 = (__int64 *)((char *)a4 + 16);
LABEL_36:
    v19 = v14;
    goto LABEL_37;
  }
  if ( *(_BYTE *)(*v14 + 12) )
    goto LABEL_36;
  return 0LL;
}
