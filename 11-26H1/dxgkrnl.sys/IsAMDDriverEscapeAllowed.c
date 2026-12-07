/*
 * XREFs of ?IsAMDDriverEscapeAllowed@@YAHPEAX_K@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IsAMDDriverEscapeAllowed(_DWORD *a1, unsigned __int64 a2)
{
  unsigned int v3; // ecx

  if ( a2 < 0xC )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 683;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver private driver escape called with a buffer that is too small, failing the escape request.",
      683LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
  v3 = a1[2] & 0xFFFFFF00;
  if ( ((v3 - 16778752) & 0xFFFFFCFF) == 0 && v3 != 16779520 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 670;
    return 0LL;
  }
  return 1LL;
}
