/*
 * XREFs of WfpShimClassifyOutToIpFilterAction @ 0x140100CD0
 * Callers:
 *     NlShimFwLayerDirectClassify @ 0x1401727B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 != 4097 )
    return 0LL;
  result = 1LL;
  if ( (a1[7] & 1) != 0 )
    return 3LL;
  return result;
}
