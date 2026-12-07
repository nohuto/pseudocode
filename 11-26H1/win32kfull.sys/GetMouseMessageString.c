/*
 * XREFs of GetMouseMessageString
 * Callers:
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     ?xxxTrackBox@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 *     ?xxxTrackThumb@@YAXPEAUtagWND@@I_K_JPEAUtagSBCALC@@@Z
 * Callees:
 *     <none>
 */

const char *__fastcall GetMouseMessageString(int a1)
{
  int v1; // ecx
  int v2; // ecx

  v1 = a1 - 512;
  if ( !v1 )
  {
    return "WM_MOUSEMOVE";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return "WM_LBUTTONDOWN";
  }
  if ( v2 == 1 )
  {
    return "WM_LBUTTONUP";
  }
  return "UNKNOWN";
}
