/*
 * XREFs of __GSHandlerCheckCommon
 * Callers:
 *     __GSHandlerCheck
 *     __GSHandlerCheck_SEH
 * Callees:
 *     ??$__GetV3FrameOffset@U_GsFailureOnError@__gshandler_internal@@@@YA_KPEBUUNWIND_INFO_V3@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, struct _DISPATCHER_CONTEXT *a2, __int64 a3)
{
  _BYTE *v3; // rcx

  v3 = (_BYTE *)(a2->ImageBase + a2->FunctionEntry->UnwindInfoAddress);
  if ( (*v3 & 7u) >= 3 )
  {
    return __GetV3FrameOffset<__gshandler_internal::_GsFailureOnError>(v3);
  }
  if ( (v3[3] & 0xF) != 0 )
  {
    return v3[3] & 0xF0;
  }
  return 0LL;
}
