/*
 * XREFs of ?_GetStateFromSite@CFSDropTarget@@AEAAXXZ @ 0x180426BF0
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFSDropTarget::_GetStateFromSite(CFSDropTarget *this)
{
  IUnknown *v2; // rcx
  int v3; // eax
  void *v4; // rbx
  int v5; // eax
  int (__fastcall ***v6)(void *, GUID *, __int64 *); // rbx
  void *v7; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IDropController,
         &GUID_b55e4d76_2743_4b4e_af8d_18817545de74,
         &ppvOut) >= 0 )
    *((_DWORD *)this + 22) = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut) == 0;
  v2 = (IUnknown *)*((_QWORD *)this + 1);
  v7 = 0LL;
  if ( IUnknown_QueryService(v2, &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &v7) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v7 + 160LL))(v7, (char *)this + 100);
    v4 = v7;
    *((_DWORD *)this + 24) = v3 == 0;
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v4 + 184LL))(v4, 0LL);
    v6 = (int (__fastcall ***)(void *, GUID *, __int64 *))v7;
    v8 = 0LL;
    *((_DWORD *)this + 23) = v5 == 0;
    if ( (**v6)(v6, &GUID_1f6e41e5_25b1_49ce_a00a_2da5a99ee4f5, &v8) >= 0
      && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 24LL))(v8, (char *)this + 120) < 0 )
    {
      *((_DWORD *)this + 30) = -1;
    }
    (**(void (__fastcall ***)(void *, GUID *, char *))v7)(
      v7,
      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
      (char *)this + 112);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
}
