/*
 * XREFs of GetScrollbarTypeString
 * Callers:
 *     _SBGetParms
 *     GetWndSBParmsCrossProcess
 *     NtUserSBGetParms
 *     xxxSBTrackInit
 *     xxxSetScrollBar
 *     xxxShowScrollBar
 * Callees:
 *     <none>
 */

const char *__fastcall GetScrollbarTypeString(int a1)
{
  int v1; // ecx
  int v3; // ecx

  if ( !a1 )
  {
    return "SB_HORZ";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return "SB_VERT";
  }
  v3 = v1 - 1;
  if ( !v3 )
  {
    return "SB_CTL";
  }
  if ( v3 == 1 )
  {
    return "SB_BOTH";
  }
  return "UNKNOWN";
}
