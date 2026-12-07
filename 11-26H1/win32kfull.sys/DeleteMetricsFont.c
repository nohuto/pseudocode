/*
 * XREFs of DeleteMetricsFont
 * Callers:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     ClearDpiMetrics
 *     EnsureDpiServerInfoForDpiOld
 *     GetScaledLogFontForDpi
 * Callees:
 *     GreMarkDeletableFont
 */

__int64 __fastcall DeleteMetricsFont(struct HLFONT__ *a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    GreMarkDeletableFont(a1);
    return GreDeleteObject((__int64)a1);
  }
  return result;
}
