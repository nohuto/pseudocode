/*
 * XREFs of __GSHandlerCheckCommon @ 0x1802AB41C
 * Callers:
 *     __GSHandlerCheck @ 0x1802AB3F8 (__GSHandlerCheck.c)
 *     __GSHandlerCheck_EH4 @ 0x1805CB904 (__GSHandlerCheck_EH4.c)
 *     __GSHandlerCheck_SEH @ 0x1805CB96C (__GSHandlerCheck_SEH.c)
 * Callees:
 *     _anonymous_namespace_::__GSGetV3FrameOffset @ 0x1802AB2A8 (_anonymous_namespace_--__GSGetV3FrameOffset.c)
 */

__int64 __fastcall _GSHandlerCheckCommon(__int64 a1, __int64 a2)
{
  _BYTE *v2; // rcx

  v2 = (_BYTE *)(*(_QWORD *)(a2 + 8) + *(unsigned int *)(*(_QWORD *)(a2 + 16) + 8LL));
  if ( (*v2 & 7u) >= 3 )
    return anonymous_namespace_::__GSGetV3FrameOffset(v2);
  if ( (v2[3] & 0xF) != 0 )
    return v2[3] & 0xF0;
  return 0LL;
}
