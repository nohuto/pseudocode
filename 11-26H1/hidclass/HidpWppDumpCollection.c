/*
 * XREFs of HidpWppDumpCollection @ 0x180017154
 * Callers:
 *     HidpWppDumpFdo @ 0x18001AEE8 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLDDqldLLiIIIIIIi @ 0x180017314 (WPP_RECORDER_AND_TRACE_SF_qLDDqldLLiIIIIIIi.c)
 */

_UNKNOWN **__fastcall HidpWppDumpCollection(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _QWORD *v4; // rcx
  char *v5; // rcx
  char *v6; // rcx
  char v7; // bl
  _UNKNOWN **result; // rax

  LODWORD(v3) = 0;
  v4 = *(_QWORD **)(a1 + 288);
  if ( !v4 || v4 == MmBadPointer || (v5 = (char *)v4[*(unsigned int *)(a2 + 4)]) == 0LL || v5 == MmBadPointer )
    v6 = 0LL;
  else
    v6 = v5 + 32;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
    || (v7 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
  {
    v7 = 0;
  }
  result = &WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( v6 )
      v3 = *((_QWORD *)v6 + 6);
    LOBYTE(a2) = v7;
    LOBYTE(v3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    return (_UNKNOWN **)WPP_RECORDER_AND_TRACE_SF_qLDDqldLLiIIIIIIi(
                          WPP_GLOBAL_Control->AttachedDevice,
                          a2,
                          v3,
                          *(_QWORD *)(a1 + 680));
  }
  return result;
}
