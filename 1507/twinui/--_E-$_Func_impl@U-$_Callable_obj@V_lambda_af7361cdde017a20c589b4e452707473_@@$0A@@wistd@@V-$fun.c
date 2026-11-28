/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_af7361cdde017a20c589b4e452707473_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_VE_PIPE_CLOSED@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAPEAXI@Z @ 0x1800C03D0
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_7de8aa66cbcd57b5275686df45c342f0_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@EEAAX_N@Z @ 0x1800C0400 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_7de8aa66cbcd57b5275686df45c342f0_@@$0A@@wis.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_af7361cdde017a20c589b4e452707473_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::_Func_base<long,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
