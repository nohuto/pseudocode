/*
 * XREFs of ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CExplorerBrowser::_CancelCurrentView(CExplorerBrowser *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v2; // [rsp+40h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 37);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &GUID_b722bccb_4e68_101b_a2bc_00aa00404770, &v2) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v2 + 32LL))(v2, 0LL, 23LL);
    }
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
