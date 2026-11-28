/*
 * XREFs of WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleAuthorizeReceive @ 0x1400E7878 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpAleQueryPeerTokenInformation @ 0x140152F24 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAleGetPrimarySidsFromPeerTokens(__int64 a1, _QWORD *a2, __int64 *a3)
{
  bool v3; // zf
  __int64 result; // rax
  __int64 *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 248) == 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !v3 )
  {
    WfpAleQueryPeerTokenInformation(a1, &v8, &v9);
    if ( v8 )
      *a2 = **(_QWORD **)(*(_QWORD *)(v8 + 224) + 8LL);
    result = v9;
    if ( v9 )
    {
      v7 = *(__int64 **)(*(_QWORD *)(v9 + 224) + 8LL);
      result = *v7;
      *a3 = *v7;
    }
  }
  return result;
}
