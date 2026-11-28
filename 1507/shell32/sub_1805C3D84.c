/*
 * XREFs of sub_1805C3D84 @ 0x1805C3D84
 * Callers:
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@Z @ 0x1805C3610 (--$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_1805C3D84(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 4LL) - *a2;
  if ( !v4 )
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 12LL) - a2[1];
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64 *))(***(_QWORD ***)(a1 + 8) + 120LL))(
           **(_QWORD **)(a1 + 8),
           a2,
           &v11);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 245LL;
      goto LABEL_10;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64))(**(_QWORD **)(a1 + 24) + 88LL))(
           *(_QWORD *)(a1 + 24),
           a2,
           v11);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 246LL;
      goto LABEL_10;
    }
LABEL_11:
    v7 = 0;
    goto LABEL_12;
  }
  v5 = *(__int64 **)(a1 + 16);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v5);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64 *))(***(_QWORD ***)(a1 + 8) + 120LL))(
         **(_QWORD **)(a1 + 8),
         a2,
         v5);
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_11;
  v8 = 241LL;
LABEL_10:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
    (const char *)(unsigned int)v6);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return v7;
}
