/*
 * XREFs of __GSHandlerCheckCommon
 * Callers:
 *     __GSHandlerCheck
 *     __GSHandlerCheck_EH4
 *     __GSHandlerCheck_SEH
 * Callees:
 *     __security_check_cookie
 *     _anonymous_namespace_::__GSGetV3FrameOffset
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rcx

  v2 = (_BYTE *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL));
  if ( (*v2 & 7u) >= 3 )
  {
    return anonymous_namespace_::__GSGetV3FrameOffset(v2);
  }
  if ( (v2[3] & 0xF) != 0 )
  {
    return v2[3] & 0xF0;
  }
  return 0LL;
}
