/*
 * XREFs of __GSHandlerCheckCommon @ 0x1401C5904
 * Callers:
 *     __GSHandlerCheck @ 0x1401C58E0 (__GSHandlerCheck.c)
 * Callees:
 *     ??$__GetV3FrameOffset@U_GsFailureOnError@__gshandler_internal@@@@YA_KPEBUUNWIND_INFO_V3@@@Z @ 0x1401C5788 (--$__GetV3FrameOffset@U_GsFailureOnError@__gshandler_internal@@@@YA_KPEBUUNWIND_INFO_V3@@@Z.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rcx
  char v3; // al

  v2 = (_BYTE *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL));
  if ( (*v2 & 7u) >= 3 )
    return __GetV3FrameOffset<__gshandler_internal::_GsFailureOnError>(v2);
  v3 = v2[3];
  if ( (v3 & 0xF) != 0 )
    return v3 & 0xF0;
  else
    return 0LL;
}
