/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ
 *     ?Release@CDefViewSink@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zppqq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_ReleaseCurrentCollection(CDefViewSink **this)
{
  CDefViewSink *v2; // rax
  CDefViewSink *v3; // rcx
  IUnknown **v4; // rdi
  CDefViewSink *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF

  CDefView::_ClearCachedSelection((CDefView *)this);
  v2 = this[165];
  if ( v2 )
  {
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
  }
  v3 = this[165];
  this[165] = 0LL;
  if ( v3 )
  {
    CDefViewSink::Release(v3);
  }
  v4 = (IUnknown **)(this + 164);
  v5 = this[164];
  if ( v5 )
  {
    v10 = 0LL;
    if ( (**(int (__fastcall ***)(CDefViewSink *, GUID *, __int64 *))v5)(
           v5,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 0LL);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v9 = 0;
      v8 = *((_DWORD *)this + 332);
      McTemplateU0zppqq_EtwEventWriteTransfer(v6, &Shell32_AdviseCollection_Stop, v7, *v4, this[165], v8, v9);
    }
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *((unsigned int *)this + 332));
    IUnknown_SetSite(*v4, 0LL);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 164);
    CDefView::_FireCountDoneEnd((CDefView *)this);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
