/*
 * XREFs of ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x180045EB4
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x180044824 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800A1C40 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18004600C (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?Release@CDefViewSink@@UEAAKXZ @ 0x180046080 (-Release@CDefViewSink@@UEAAKXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800766EC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     McTemplateU0zppqq_EtwEventWriteTransfer @ 0x1801E1F08 (McTemplateU0zppqq_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_ReleaseCurrentCollection(CDefViewSink **this)
{
  CDefViewSink *v2; // rax
  CDefViewSink *v3; // rcx
  IUnknown **v4; // rdi
  CDefViewSink *v5; // rcx
  int v6; // ecx
  int v7; // r8d
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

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
    CDefViewSink::Release(v3);
  v4 = (IUnknown **)(this + 164);
  v5 = this[164];
  if ( v5 )
  {
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(CDefViewSink *, GUID *, __int64 *))v5)(
           v5,
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v8) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0zppqq_EtwEventWriteTransfer(
        v6,
        (unsigned int)&Shell32_AdviseCollection_Stop,
        v7,
        (unsigned int)*v4,
        (char)this[165],
        *((_DWORD *)this + 332),
        0);
    ((void (__fastcall *)(IUnknown *, _QWORD))(*v4)->lpVtbl[5].QueryInterface)(*v4, *((unsigned int *)this + 332));
    IUnknown_SetSite(*v4, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 164);
    CDefView::_FireCountDoneEnd((CDefView *)this);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
