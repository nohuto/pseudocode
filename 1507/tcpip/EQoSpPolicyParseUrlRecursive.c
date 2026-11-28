/*
 * XREFs of EQoSpPolicyParseUrlRecursive @ 0x1C01ECF98
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C01ED7F0 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C015396C (WPP_SF_lS.c)
 */

__int64 __fastcall EQoSpPolicyParseUrlRecursive(__int64 a1, _DWORD *a2, __int64 a3)
{
  if ( (_DWORD)a3 == 4 )
  {
    if ( *a2 )
      *(_WORD *)(a1 + 96) |= 0x20u;
    return 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_lS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x3Eu, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    }
    return 3221225485LL;
  }
}
