/*
 * XREFs of ?GetLayoutBoundsWithoutItem@CCellArrayManager@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805D1400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z @ 0x1805D23A4 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z.c)
 */

__int64 __fastcall CCellArrayManager::GetLayoutBoundsWithoutItem(
        CCellArrayManager *this,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  CCellArrayManager *v10; // rcx
  struct tagRECT *v11; // rax
  struct ICellArray *v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v14; // [rsp+40h] [rbp+8h] BYREF
  struct ICellArray *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 6);
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, struct ICellArray **))(*(_QWORD *)v3 + 24LL))(v3, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 157LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\cellarraymanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v6 = (*(__int64 (__fastcall **)(struct ICellArray *, const struct _GUID *))(*(_QWORD *)v15 + 72LL))(v15, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 158LL;
    goto LABEL_3;
  }
  v6 = CCellArrayManager::_ShrinkInfiniteDimensionEdges(v10, v15, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 161LL;
    goto LABEL_3;
  }
  v11 = (struct tagRECT *)(*(__int64 (__fastcall **)(struct ICellArray *))(*(_QWORD *)v15 + 40LL))(v15);
  v12 = v15;
  *a3 = *v11;
  (*(void (__fastcall **)(struct ICellArray *))(*(_QWORD *)v12 + 16LL))(v12);
  return 0LL;
}
