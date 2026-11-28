/*
 * XREFs of ?_Xbad_function_call@std@@YAXXZ @ 0x18013B6A0
 * Callers:
 *     ?_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@@Z @ 0x1804FB34C (-_ActivateModalExperience@ModalWindowExperienceManager@@CAJAEBUEventRegistrationToken@@AEBV-$fun.c)
 *     _lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_::operator() @ 0x18056BD28 (_lambda_06e2f4f7e6e36bbef7dae7a7ccae5445_--operator().c)
 * Callees:
 *     ??0bad_function_call@std@@QEAA@PEBD@Z @ 0x18013B550 (--0bad_function_call@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18013B9DC (_CxxThrowException_0.c)
 */

void __noreturn std::_Xbad_function_call(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject, 0LL);
  throw (std::bad_function_call *)pExceptionObject;
}
