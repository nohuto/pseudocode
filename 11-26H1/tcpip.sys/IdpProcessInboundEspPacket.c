/*
 * XREFs of IdpProcessInboundEspPacket
 * Callers:
 *     IdpProcessInboundPacket
 * Callees:
 *     IdpProcessStateLookup
 *     WfpErrorToNtStatus
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpProcessInboundEspPacket(__int64 a1, _LIST_ENTRY **a2, _QWORD *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx

  *a5 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 40LL) == 1 )
  {
    v6 = IdpProcessStateLookup(a2, a3, 1, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 0, 0);
    v5 = v6;
    if ( !v6 )
    {
      *a5 = 1;
      return v5;
    }
    v7 = WfpErrorToNtStatus(v6);
    v8 = 0LL;
    if ( v7 != -1070170109 )
    {
      v8 = v5;
    }
    v5 = v8;
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(a1, "IdpProcessInboundEspPacket", -1070170111);
  }
  if ( v5 )
  {
    WfpReportError(v5, "IdpProcessInboundEspPacket");
  }
  return v5;
}
