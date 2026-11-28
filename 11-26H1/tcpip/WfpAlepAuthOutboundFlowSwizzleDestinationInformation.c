/*
 * XREFs of WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x140081808
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v5; // r8
  __int64 v7; // r8

  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 14)) = *a4;
  if ( *a4 == 3 )
  {
    v5 = 80LL;
    if ( *(_WORD *)(a2 + 72) != 23 )
      v5 = 76LL;
    *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 14) + 8) = _byteswap_ulong(*(_DWORD *)(v5 + a2));
  }
  else if ( *a4 == 11 )
  {
    v7 = 80LL;
    if ( *(_WORD *)(a2 + 72) != 23 )
      v7 = 76LL;
    *(_QWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 14) + 8) = a2 + v7;
  }
  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 16)) = 2;
  *(_WORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 16) + 8) = __ROR2__(*(_WORD *)(a2 + 74), 8);
  return 0LL;
}
