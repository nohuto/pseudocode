/*
 * XREFs of WfpAleHandleQueryAbort @ 0x14017638C
 * Callers:
 *     WfpAleUpdateEndpointSaIds @ 0x140119034 (WfpAleUpdateEndpointSaIds.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1401365C4 (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall WfpAleHandleQueryAbort(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx

  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v2 = 0LL;
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40000000u);
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40000000u);
    v1 = AleRequestTcpConnectionAbort(
           *(_WORD *)(a1 + 60),
           *(_QWORD *)(a1 + 472),
           *(_WORD *)(a1 + 62),
           *(_DWORD **)(a1 + 32),
           *(_DWORD *)(a1 + 44),
           *(_WORD *)(a1 + 64));
    v2 = v1;
    if ( v1 )
      WfpReportError(v1, "WfpAleHandleQueryAbort");
  }
  return v2;
}
