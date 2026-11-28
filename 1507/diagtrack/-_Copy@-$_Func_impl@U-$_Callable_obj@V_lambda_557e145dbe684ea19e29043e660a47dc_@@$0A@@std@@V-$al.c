/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_557e145dbe684ea19e29043e660a47dc_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAV?$_Func_base@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@2@PEAX@Z @ 0x180032620
 * Callers:
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031004 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

void ***__fastcall std::_Func_impl<std::_Callable_obj<_lambda_557e145dbe684ea19e29043e660a47dc_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        void ***a2)
{
  void **v2; // rax

  if ( !a2 )
  {
    a2 = (void ***)operator new(0x10uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  v2 = &std::_Func_impl<std::_Callable_obj<_lambda_557e145dbe684ea19e29043e660a47dc_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( !a2 )
    v2 = (void **)MEMORY[0];
  *a2 = v2;
  return a2;
}
