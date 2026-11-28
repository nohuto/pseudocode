/*
 * XREFs of ?MigrateItems@CGroupsLayoutResolver@@UEAAJPEAUIItemLayoutResolver@@AEBULayoutMigrationOptions@@@Z @ 0x1805C4630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolver@@CAJPEAUICellArrayManager@@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@Z @ 0x1805C3610 (--$EnumerateGroupsInLayoutOrder@V_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_@@@CGroupsLayoutResolv.c)
 */

__int64 __fastcall CGroupsLayoutResolver::MigrateItems(
        CGroupsLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        const struct LayoutMigrationOptions *a3)
{
  _DWORD *v6; // rdi
  __int64 *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-30h]
  _OWORD v15[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v17; // [rsp+B0h] [rbp+40h] BYREF
  struct IItemLayoutResolver *v18; // [rsp+B8h] [rbp+48h] BYREF

  if ( *(_DWORD *)a3 == 2 )
  {
    v6 = (_DWORD *)(*(__int64 (__fastcall **)(struct IItemLayoutResolver *, _BYTE *))(*(_QWORD *)a2 + 248LL))(a2, v11);
    if ( *v6 == *(_DWORD *)(*(__int64 (__fastcall **)(CGroupsLayoutResolver *, _BYTE *))(*(_QWORD *)this + 248LL))(
                             this,
                             v12) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        230LL,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
        (const char *)0x8000FFFFLL);
    v17 = 0LL;
    *((_QWORD *)&v13 + 1) = &v18;
    v18 = a2;
    v7 = (__int64 *)*((_QWORD *)a2 + 5);
    *(_QWORD *)&v14 = &v17;
    *(_QWORD *)&v13 = a3;
    *((_QWORD *)&v14 + 1) = this;
    v15[0] = v13;
    v15[1] = v14;
    CGroupsLayoutResolver::EnumerateGroupsInLayoutOrder<_lambda_0c36c9b3a1ec1fbd8fb2e19a5e5790be_>(v7, (__int64)v15);
    if ( !v17
      || (v8 = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *, char *, __int64))(*(_QWORD *)this + 88LL))(
                 this,
                 (char *)a3 + 4,
                 v17),
          v9 = v8,
          v8 >= 0) )
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
      return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v17);
  }
  else
  {
    v9 = -2147467259;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x102,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)0x80004005LL);
  }
  return v9;
}
