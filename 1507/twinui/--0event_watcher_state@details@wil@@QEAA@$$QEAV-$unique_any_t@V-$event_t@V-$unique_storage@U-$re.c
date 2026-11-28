/*
 * XREFs of ??0event_watcher_state@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800D5388
 * Callers:
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AEAAJPEAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x1800D51EC (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_w.c)
 * Callees:
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1800B8F50 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_2d5ad880bdc1f774c52b67b695163f5d_@@$0A@@wistd@@V-$.c)
 *     ?_Tidy@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800D5464 (-_Tidy@-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAPEAV?$_Func_base@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@2@PEAX@Z @ 0x1800D54F0 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@V-$.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall wil::details::event_watcher_state::event_watcher_state(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rdi
  _QWORD *(__fastcall *v7)(__int64, _QWORD *); // rbp
  _QWORD *v8; // rax
  _QWORD *result; // rax

  a1[12] = 0LL;
  v4 = *(_QWORD *)(a3 + 96);
  if ( v4 )
  {
    if ( v4 == a3 )
    {
      v7 = *(_QWORD *(__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 8LL);
      if ( (char *)v7 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_40837411ba211844071880190c9fb0bb_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
      {
        v8 = (_QWORD *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_40837411ba211844071880190c9fb0bb_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
                         *(_QWORD *)(a3 + 96),
                         a1);
      }
      else if ( v7 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_2d5ad880bdc1f774c52b67b695163f5d_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move )
      {
        v8 = wistd::_Func_impl<wistd::_Callable_obj<_lambda_2d5ad880bdc1f774c52b67b695163f5d_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Move(
               *(_QWORD *)(a3 + 96),
               a1);
      }
      else
      {
        v8 = v7(*(_QWORD *)(a3 + 96), a1);
      }
      a1[12] = v8;
      wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(a3);
    }
    else
    {
      a1[12] = v4;
      *(_QWORD *)(a3 + 96) = 0LL;
    }
  }
  else
  {
    a1[12] = 0LL;
  }
  a1[13] = *a2;
  result = a1;
  *a2 = 0LL;
  a1[14] = 0LL;
  return result;
}
