/*
 * XREFs of WfpAleGetPrimarySidsFromPeerTokens
 * Callers:
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeReceive
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     WfpAleQueryPeerTokenInformation
 */

__int64 __fastcall WfpAleGetPrimarySidsFromPeerTokens(KSPIN_LOCK *a1, _QWORD *a2, __int64 *a3)
{
  bool v3; // zf
  __int64 result; // rax
  __int64 *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v3 = a1[31] == 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !v3 )
  {
    WfpAleQueryPeerTokenInformation(a1, &v8, &v9);
    if ( v8 )
    {
      *a2 = **(_QWORD **)(*(_QWORD *)(v8 + 224) + 8LL);
    }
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
