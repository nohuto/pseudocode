/*
 * XREFs of ??$?0V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@QEAA@V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@Z @ 0x18027D5C4
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z @ 0x18027D4B8 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winr.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>::AsyncOperationCompletedHandler<bool>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rax

  v4 = operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v6 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)v5 + 2) = v6;
    *(_OWORD *)(v5 + 6) = *(_OWORD *)(a2 + 8);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v5 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_12ef4a55c56a96ec7ad58335194b061f_>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  if ( *(_QWORD *)a2 )
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)a2);
  return a1;
}
