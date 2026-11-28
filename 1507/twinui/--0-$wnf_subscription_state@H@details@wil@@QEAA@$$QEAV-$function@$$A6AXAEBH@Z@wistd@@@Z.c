/*
 * XREFs of ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x1800C0298
 * Callers:
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z @ 0x1800C0064 (--$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800C035C (-_Tidy@-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1800C0460 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_@@$0A@@wistd@@V-$.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<int>::wnf_subscription_state<int>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD *); // rbp
  __int64 v6; // rax

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_subscription_state<int>::`vftable';
  a1[14] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL);
      if ( (char *)v5 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
        v6 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_fb3dd0b5aea22192bf8d70a45faf2f43_,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               v4,
               a1 + 2);
      else
        v6 = v5(v4, a1 + 2);
      a1[14] = v6;
      wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
    }
    else
    {
      a1[14] = v4;
      *(_QWORD *)(a2 + 96) = 0LL;
    }
  }
  else
  {
    a1[14] = 0LL;
  }
  return a1;
}
