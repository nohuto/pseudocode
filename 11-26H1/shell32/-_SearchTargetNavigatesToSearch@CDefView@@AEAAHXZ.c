/*
 * XREFs of ?_SearchTargetNavigatesToSearch@CDefView@@AEAAHXZ @ 0x18022DFB8
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18013BC94 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_SearchTargetNavigatesToSearch(CDefView *this)
{
  unsigned int v2; // ebx
  IUnknown *v3; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  ppvOut = 0LL;
  v3 = (IUnknown *)*((_QWORD *)this + 18);
  if ( !v3 )
    v3 = (IUnknown *)*((_QWORD *)this + 80);
  if ( IUnknown_QueryService(v3, &IID_IShellSearchTargetServices, &GUID_dda3a58a_43da_4a43_a5f2_f7abf6e3c026, &ppvOut) >= 0 )
  {
    v5 = 0;
    v2 = 1;
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, 1LL, &v5) < 0
      || (v5 & 1) == 0 )
    {
      v2 = 0;
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return v2;
}
