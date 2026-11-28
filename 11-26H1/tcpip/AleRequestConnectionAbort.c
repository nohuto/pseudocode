/*
 * XREFs of AleRequestConnectionAbort @ 0x1401584D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140158580 (WfpAleCloseRemoteEndpointConnection.c)
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleRequestConnectionAbort(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 48) & 0x800) != 0 )
    {
      v3 = WfpReportSysErrorAsNtStatus(a1, (int)"AleRequestConnectionAbort", -1073741823);
      v1 = v3;
      if ( v3 )
        WfpReportError(v3, "AleRequestConnectionAbort");
    }
    else
    {
      WfpAleCloseRemoteEndpointConnection(a1);
    }
  }
  else if ( (*(_DWORD *)(a1 + 48) & 0x800) == 0 && (*(_DWORD *)(a1 + 48) & 0x20) != 0 )
  {
    AleRequestTcpConnectionAbort(
      *(unsigned __int16 *)(a1 + 60),
      *(_QWORD *)(a1 + 472),
      *(unsigned __int16 *)(a1 + 62),
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 44),
      *(_WORD *)(a1 + 64));
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x800u);
  }
  return v1;
}
