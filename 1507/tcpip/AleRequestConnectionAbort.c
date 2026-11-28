/*
 * XREFs of AleRequestConnectionAbort @ 0x1C0142C00
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0142C94 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0148D70 (WfpAleCloseRemoteEndpointConnection.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 24) != 6 || (v2 = *(_DWORD *)(a1 + 32), (v2 & 0x10) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x800) != 0 )
    {
      v3 = WfpReportSysErrorAsNtStatus(a1, (int)"AleRequestConnectionAbort", -1073741823);
      v1 = v3;
      if ( v3 )
        WfpReportError(v3, (int)"AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1);
    }
  }
  else if ( (v2 & 0x800) == 0 && (v2 & 0x20) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    AleRequestTcpConnectionAbort(
      *(unsigned __int16 *)(a1 + 40),
      *(_QWORD *)(a1 + 432),
      *(unsigned __int16 *)(a1 + 42),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a1 + 28),
      *(_WORD *)(a1 + 44));
  }
  return v1;
}
