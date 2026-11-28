/*
 * XREFs of ?_ExecuteAssoc@CShellExecute@@AEAAJPEAUIAssociationArray@@@Z @ 0x18006D914
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18002F460 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18006DA70 (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_ExecuteAssoc(
        IUnknown *punkSite,
        int (__fastcall ***a2)(struct IAssociationArray *, GUID *, __int64 *))
{
  int (__fastcall **v2)(struct IAssociationArray *, GUID *, __int64 *); // rax
  int inited; // esi
  BOOL v7[2]; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  v2 = *a2;
  punk = 0LL;
  v9 = 0LL;
  if ( (*v2)((struct IAssociationArray *)a2, &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf, &v9) >= 0 )
    (*(void (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v9 + 32LL))(v9, &punk);
  IUnknown_SetSite(punk, punkSite);
  inited = ((__int64 (__fastcall *)(int (__fastcall ***)(struct IAssociationArray *, GUID *, __int64 *), __int64, struct IUnknownVtbl *, GUID *, BOOL *))(*a2)[8])(
             a2,
             35651600LL,
             punkSite[12].lpVtbl,
             &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
             v7);
  if ( inited >= 0 )
  {
    inited = CShellExecute::_InitCommandExec(
               (CShellExecute *)punkSite,
               *(struct IExecuteCommand **)v7,
               (struct IAssociationArray *)a2);
    if ( inited >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)v7, punkSite);
      inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 72LL))(*(_QWORD *)v7);
      IUnknown_SetSite(*(IUnknown **)v7, 0LL);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 16LL))(*(_QWORD *)v7);
  }
  IUnknown_SetSite(punk, 0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  ATL::CComPtr<IAssociationList>::~CComPtr<IAssociationList>((CAssocList **)&punk);
  return (unsigned int)inited;
}
