/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@@details@2@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@KU_Nil@2@U62@U62@U62@U62@@wistd@@UEAAX$$QEAPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@$$QEAK@Z @ 0x1804E4940
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z @ 0x1804E4538 (-InvokeEnsureFlyout@@YAXVAgileGitPtr@@@Z.c)
 */

_DWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_dfe2d1b3a47ee17981ae4b838ed5dae7_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        _DWORD **a2,
        int *a3)
{
  _DWORD *result; // rax
  bool v4; // dl
  int v5; // r9d
  const struct AgileGitPtr *v6; // rax
  char v7; // [rsp+38h] [rbp+10h] BYREF

  result = *a2;
  v4 = 0;
  v5 = *a3;
  if ( *a3 )
  {
    result += 2;
    while ( 1 )
    {
      --v5;
      if ( v4 )
        break;
      v4 = *result != 0;
      result += 4;
      if ( !v5 )
      {
        if ( !v4 )
          return result;
        break;
      }
    }
    v6 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v7, (const struct AgileGitPtr *)(a1 + 8));
    return (_DWORD *)InvokeEnsureFlyout(v6);
  }
  return result;
}
