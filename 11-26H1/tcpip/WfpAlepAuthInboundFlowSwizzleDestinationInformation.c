/*
 * XREFs of WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1400FBEB4
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepAuthInboundFlowSwizzleDestinationInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 result; // rax

  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 6)) = *a4;
  if ( *a4 == 3 )
  {
    v5 = 160LL;
    if ( *(_WORD *)(a2 + 152) != 23 )
      v5 = 156LL;
    *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 6) + 8) = _byteswap_ulong(*(_DWORD *)(v5 + a2));
  }
  else if ( *a4 == 11 )
  {
    v6 = 160LL;
    if ( *(_WORD *)(a2 + 152) != 23 )
      v6 = 156LL;
    *(_QWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 6) + 8) = a2 + v6;
  }
  *(_DWORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 10)) = 2;
  result = 2LL * *(unsigned __int16 *)(a1 + 10);
  *(_WORD *)(a5 + 16LL * *(unsigned __int16 *)(a1 + 10) + 8) = __ROR2__(*(_WORD *)(a2 + 154), 8);
  return result;
}
