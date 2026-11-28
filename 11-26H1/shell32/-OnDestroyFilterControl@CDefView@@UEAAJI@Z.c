/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180340120
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_890c6f278feaa651120ffbd7da642c9d_::operator() @ 0x18033242C (_lambda_890c6f278feaa651120ffbd7da642c9d_--operator().c)
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x18033FD60 (-OnCancelAsyncFilters@CDefView@@UEAAJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnDestroyFilterControl(CDefView *this)
{
  IUnknown *v2; // rcx
  __int64 v3; // rcx
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v4; // rax
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  HINSTANCE v9; // [rsp+38h] [rbp-20h] BYREF

  CDefView::OnCancelAsyncFilters(this);
  v2 = (IUnknown *)*((_QWORD *)this + 105);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 105);
  }
  v3 = *((_QWORD *)this + 94);
  *((_QWORD *)this + 94) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v8 = (void *)*((_QWORD *)this + 58);
  *((_BYTE *)this + 953) = 0;
  LOBYTE(v9) = 0;
  v4 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
         (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)v7,
         &v8,
         &v9);
  lambda_890c6f278feaa651120ffbd7da642c9d_::operator()((__int64)v4);
  if ( !(_BYTE)v9 )
  {
    v5 = *((_QWORD *)this + 129);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 88LL))(v5, 1LL);
  }
  return 0LL;
}
