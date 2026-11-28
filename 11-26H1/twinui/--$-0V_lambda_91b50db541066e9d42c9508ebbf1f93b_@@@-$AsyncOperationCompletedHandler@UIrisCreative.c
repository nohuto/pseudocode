/*
 * XREFs of ??$?0V_lambda_91b50db541066e9d42c9508ebbf1f93b_@@@?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@V_lambda_91b50db541066e9d42c9508ebbf1f93b_@@@Z @ 0x180321ABC
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@AEBU2341@@Z @ 0x180323D24 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x180208434 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rax
  char *v6; // [rsp+28h] [rbp-20h]

  v6 = (char *)operator new(0x28uLL);
  *((_DWORD *)v6 + 2) = 1;
  v4 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)v6 + 2) = v4;
  *(_OWORD *)(v6 + 24) = *(_OWORD *)(a2 + 8);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v6 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisCreative>,_lambda_91b50db541066e9d42c9508ebbf1f93b_>::`vftable';
  *a1 = v6;
  if ( *(_QWORD *)a2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)a2);
  return a1;
}
