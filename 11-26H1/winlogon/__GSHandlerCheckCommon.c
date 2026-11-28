/*
 * XREFs of __GSHandlerCheckCommon @ 0x140056748
 * Callers:
 *     __GSHandlerCheck @ 0x140056724 (__GSHandlerCheck.c)
 *     __GSHandlerCheck_EH4 @ 0x1400AA210 (__GSHandlerCheck_EH4.c)
 *     __GSHandlerCheck_SEH @ 0x1400AA278 (__GSHandlerCheck_SEH.c)
 * Callees:
 *     _anonymous_namespace_::__GSGetV3FrameOffset @ 0x1400565D4 (_anonymous_namespace_--__GSGetV3FrameOffset.c)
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
