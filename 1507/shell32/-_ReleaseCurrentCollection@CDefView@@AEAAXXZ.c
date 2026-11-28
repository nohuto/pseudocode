/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18007FA5C
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x180062370 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x180082008 (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_zppqq @ 0x180289AC0 (Template_zppqq.c)
 */

void __fastcall CDefView::_ReleaseCurrentCollection(CDefViewSink **this)
{
  CDefViewSink *v2; // rax
  CDefViewSink *v3; // rcx
  IUnknown **v4; // r14
  CDefViewSink *v5; // rdi
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  CDefView::_ClearCachedSelection((CDefView *)this);
  v2 = this[154];
  if ( v2 )
  {
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
  }
  v3 = this[154];
  this[154] = 0LL;
  if ( v3 )
    CDefViewSink::Release(v3);
  v4 = (IUnknown **)(this + 153);
  v5 = this[153];
  if ( v5 )
  {
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(CDefViewSink *, GUID *, __int64 *))v5)(
           v5,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zppqq(
        v6,
        (unsigned int)&Shell32_AdviseCollection_Stop,
        v7,
        (unsigned int)*v4,
        (char)this[154],
        *((_DWORD *)this + 310),
        0);
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *((unsigned int *)this + 310));
    IUnknown_SetSite(*v4, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 153);
    CDefView::_FireCountDoneEnd((CDefView *)this);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  }
}
