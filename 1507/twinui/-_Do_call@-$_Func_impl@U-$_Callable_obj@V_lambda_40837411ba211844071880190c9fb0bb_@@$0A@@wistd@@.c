/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1800A91F0
 * Callers:
 *     ??R?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ @ 0x1800B2EF0 (--R-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@QEBAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1800A84F0 (-ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ.c)
 */

void wistd::_Func_impl<wistd::_Callable_obj<_lambda_40837411ba211844071880190c9fb0bb_,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call()
{
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_ApplicabilityEngineHandle, &UpdateScaleContext_Start);
  ScaleFactorCache::ScheduleScaleFactorUpdate();
  if ( (Microsoft_Windows_ApplicabilityEngineEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_ApplicabilityEngineHandle, &UpdateScaleContext_Stop);
}
