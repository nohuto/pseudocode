/*
 * XREFs of ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@@Z @ 0x1800C0488
 * Callers:
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800C0158 (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800C054C (-_Tidy@-$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAPEAV?$_Func_base@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@2@PEAX@Z @ 0x1800C0690 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_@@$0A@@wistd@@V-$.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD *); // rbp
  __int64 v6; // rax

  a1[1] = 0LL;
  *a1 = &wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  a1[14] = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL);
      if ( (char *)v5 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
        v6 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               v4,
               a1 + 2);
      else
        v6 = v5(v4, a1 + 2);
      a1[14] = v6;
      wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a2);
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
