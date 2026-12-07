/*
 * XREFs of ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 * Callers:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z
 *     ??2@YAPEAX_K@Z
 * Callees:
 *     ??0bad_array_new_length@std@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __noreturn __scrt_throw_std_bad_array_new_length(void)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}
