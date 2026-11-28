/*
 * XREFs of WfpSizeTMultiply @ 0x140186364
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x14017C3C8 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x14017C62C (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     WfpAlepCopyCredentialData @ 0x14017DFE8 (WfpAlepCopyCredentialData.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpSizeTMultiply(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx

  if ( a1 <= 0xFFFFFFFFFFFFFFFFuLL / a2 )
  {
    v4 = 0LL;
    *a3 = a2 * a1;
  }
  else
  {
    v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSizeTMultiply", -1073741675);
    v4 = v3;
    if ( v3 )
      WfpReportError(v3, "WfpSizeTMultiply");
  }
  return v4;
}
