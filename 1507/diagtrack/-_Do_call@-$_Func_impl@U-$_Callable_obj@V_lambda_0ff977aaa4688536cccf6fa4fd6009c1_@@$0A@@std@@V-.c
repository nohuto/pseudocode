/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0ff977aaa4688536cccf6fa4fd6009c1_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18008D0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008BC0C (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 */

char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_0ff977aaa4688536cccf6fa4fd6009c1_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  int v4; // eax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v6);
  v4 = Microsoft::Diagnostics::CETWConsumer::ProcessSingleETLFile(*(_QWORD **)(a1 + 8), (__int64)FullFilePath);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x40D,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      (const char *)(unsigned int)v4);
  return 1;
}
