/*
 * XREFs of AleGetTickCount @ 0x1400AA3F0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetTickCount(int a1)
{
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( a1 == 1 )
    return KeQueryInterruptTimePrecise(&v2);
  else
    return MEMORY[0xFFFFF78000000008];
}
